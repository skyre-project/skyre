// name: hkCapsuleTriangleAgent3::removePoint  // src: GUESS (confidence: medium) (the removePoint slot of the agent3 table sub_140c2f2e0 registers for shape types 5 and 3)
// sub_140c2f250: a contact point is gone: the slot of the agent's three that holds its id becomes free. Returns the slot,
// or 3 when no slot had it.
#include <stdint.h>

namespace {
const uint16_t kNoContactPoint = 0xFFFF;  // src: GUESS (high) (an invalid hkContactPointId)
const int kMaxPoints = 3;  // src: GUESS (high) (a capsule touches a triangle in at most three points)
}

extern "C" long long sub_140c2f250(void* entry /* src: GUESS (medium) */, uint16_t* contactPointIds /* src: GUESS (high) */, uint16_t idToRemove /* src: GUESS (high) */) {
    for (long long i = 0; i < kMaxPoints; ++i) {
        if (contactPointIds[i] == idToRemove) {
            contactPointIds[i] = kNoContactPoint;
            return i;
        }
    }
    return kMaxPoints;
}
