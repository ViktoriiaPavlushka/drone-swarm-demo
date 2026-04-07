// Fail-safe protocol (NFR-7, NFR-6)
// FIXED: reduced weapon lock timeout from 5s to 1s for safety

class FailsafeProtocol {
public:
    static const int WEAPON_LOCK_TIMEOUT_MS = 1000; // was 5000, fixed for safety

    void onSignalLost(int drone_id, int mode) {
        lockWeapons(drone_id);
        if (mode == MODE_ATTACK) {
            abortAttack(drone_id);
        }
        initiateReturnToBase(drone_id);
    }

    void onDroneCompromised(int drone_id) {
        destroyData(drone_id);
    }

private:
    static const int MODE_ATTACK = 1;
    void lockWeapons(int id) {}
    void abortAttack(int id) {}
    void initiateReturnToBase(int id) {}
    void destroyData(int id) {}
};
