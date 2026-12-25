// name: hkCapsuleTriangleAgent3::commitPotential  // src: GUESS (confidence: medium) (the commitPotential slot of the agent3 table sub_140c2f2e0 registers for shape types 5 and 3)
// sub_140c2f280: a contact point that was only potential gets its id: the first free slot of the agent's three takes it.
// Returns the slot, or 3 when none was free.
#include <stdint.h>

namespace {
const uint16_t kNoContactPoint = 0xFFFF;  // src: GUESS (high) (an invalid hkContactPointId)
const int kMaxPoints = 3;  // src: GUESS (high)
}

extern "C" long long sub_140c2f280(void* entry /* src: GUESS (medium) */, uint16_t* contactPointIds /* src: GUESS (high) */, uint16_t newId /* src: GUESS (high) */) {
    for (long long i = 0; i < kMaxPoints; ++i) {
        if (contactPointIds[i] == kNoContactPoint) {
            contactPointIds[i] = newId;
            return i;
        }
    }
    return kMaxPoints;
}
