// name: RagdollSystemUtils::HasRagdollFunctor::operator()  // src: LE_MAP (matched by hand, confidence: medium: body, callers; RagdollSystemUtils::HasRagdollFunctor::operator(): calls HasRagdoll on a graph and stops at the first with one)
// sub_140555f30 -- visitor step: if the slot holds an object, query virtual slot 1 once (while the sticky byte is clear) and
// latch the byte; returns true while the byte is still clear.
#include "types/BSIRagdollDriver.h"

namespace {
// Struct_140555f30_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555f30_objSlot {
    void* ragdollDriver;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555f30_objSlot) == 0x8, "Struct_140555f30_objSlot layout");
}

namespace {
// Struct_140555f30_stickyFlag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140555f30_stickyFlag {
    char stickyByte;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140555f30_stickyFlag) == 0x8, "Struct_140555f30_stickyFlag layout");
}
extern "C" int sub_140555f30(Struct_140555f30_stickyFlag* stickyFlag /* src: GUESS (medium) latched "already queried" byte */, Struct_140555f30_objSlot* objSlot /* src: GUESS (medium) slot holding the object pointer */) {
    char stickyByte = stickyFlag->stickyByte;  // src: GUESS (high) latched "already queried" byte
    long long* obj = (long long*)objSlot->ragdollDriver;  // src: GUESS (medium) object held in the slot
    if (obj != 0) {
        if (stickyByte == 0) {
            stickyByte = ((BSIRagdollDriver*)obj)->HasRagdoll();  // vtable slot 1 (offset 0x08) queried once
            if (stickyByte == 0) {
                stickyFlag->stickyByte = 0;
                return true;
            }
        }
        stickyByte = 1;
        stickyFlag->stickyByte = 1;
    }
    return stickyByte == 0;  // src: GUESS (low)
}
