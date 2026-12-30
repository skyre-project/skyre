// name: RagdollSystemUtils::AddRagdollToWorldFunctor::operator  // src: GUESS (confidence: medium) (Per-graph visitor calling the driver's AddRagdollToWorld; sits between the Remove and SetPhysicsWorld functors)
// sub_140555fd0 -- *flag = (obj set) ? (previous flag set || obj->vfn[2]() true) : unchanged; always returns 1.
#include "types/BSIRagdollDriver.h"

namespace {
// Struct_140555fd0_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555fd0_objSlot {
    void* ragdollDriver;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555fd0_objSlot) == 0x8, "Struct_140555fd0_objSlot layout");
}

extern "C" long long sub_140555fd0(char* flag /* src: GUESS (medium) */, Struct_140555fd0_objSlot* objSlot /* src: GUESS (medium) */) {
    BSIRagdollDriver* obj = (BSIRagdollDriver*)objSlot->ragdollDriver;  // src: GUESS (medium)
    if (obj != 0) {
        if (*flag == 0) {
            // vfn[2] query; a false result clears the flag
            char queryResult = obj->AddRagdollToWorld();  // src: GUESS (medium)
            if (queryResult == 0) {
                *flag = 0;
                return 1;
            }
        }
        *flag = 1;
    }
    return 1;
}
