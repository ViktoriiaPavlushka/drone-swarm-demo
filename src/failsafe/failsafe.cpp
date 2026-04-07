// Fail-safe protocol (NFR-7, NFR-6)
// On signal loss >20 min in Attack mode:
//   1. Lock weapons immediately
//   2. Activate return-to-base
//   3. If drone compromised - destroy data (NFR-6)

class FailsafeProtocol {
public:
    void onSignalLost(int drone_id, int mode) {
        lockWeapons(drone_id);
        if (mode == MODE_ATTACK) {
            abortAttack(drone_id);
        }
        initiateReturnToBase(drone_id);
    }

    void onDroneCompromised(int drone_id) {
        destroyData(drone_id);  // NFR-6: emergency data sanitization
    }

private:
    static const int MODE_ATTACK = 1;
    void lockWeapons(int id) {}
    void abortAttack(int id) {}
    void initiateReturnToBase(int id) {}
    void destroyData(int id) {}
};
