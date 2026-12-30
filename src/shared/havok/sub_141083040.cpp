// name: Havok_ReleaseOwnedWorld  // src: GUESS (confidence: low) (guarded teardown of owner+0x10 and its child, handle table at +0x430 released before and after destr)
// sub_141083040: guarded cleanup of a1->+0x10 object and its +0x10 child (+0x430 handles).
#include "types/Struct_140b4b0c0.h"

namespace {
// Struct_141083040_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083040_child {
    unsigned char _pad_0[0x430];
    void* handles;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_141083040_child) == 0x438, "Struct_141083040_child layout");
}

namespace {
// Struct_141083040_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083040_owner {
    unsigned char _pad_0[0x10];
    void* entity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141083040_owner) == 0x18, "Struct_141083040_owner layout");
}
extern "C" void hkpEntity_deactivate(void* self /* src: GUESS (low) */);  // 140b4b0c0
extern "C" void bhkWorld_LockForWrite(void* handles /* src: GUESS (low) */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* handles /* src: GUESS (low) */);  // 14104fd00

namespace {
struct CleanupGuard {
    char* p;
    unsigned st;
    char pad[8];
};
}

extern "C" void sub_141083040(Struct_141083040_owner* owner /* src: GUESS (medium) */) {
    try {
        Struct_140b4b0c0* inner = (Struct_140b4b0c0*)owner->entity;  // src: GUESS (medium) object at +0x10 of owner
        if (inner) {
            CleanupGuard guard;  // src: GUESS (medium) RAII cleanup for the child
            Struct_141083040_child* child = (Struct_141083040_child*)inner->world;  // src: GUESS (medium) child at +0x10 of inner
            guard.p = (char*)child;
            guard.st = 1;
            if (child) {
                char* handles = (char*)child->handles;  // src: GUESS (medium) handle table at +0x430
                if (handles)
                    bhkWorld_LockForWrite(handles);
            }
            hkpEntity_deactivate(inner);
            if (child) {
                char* handles2 = (char*)child->handles;  // src: GUESS (medium) reloaded after cleanup
                if (handles2)
                    bhkWorld_UnlockForWrite(handles2);
            }
        }
    } catch (...) {
        throw;
    }
}
