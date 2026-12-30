// name: hkpEntity::activateAsCriticalOperation  // src: HAVOK_SDK (declared in hkpEntity.h; activates at once or queues operation 0x22 when the world is locked)
// sub_140b4b1a0: if a1->+0x10 is null or its +0xF8 dword is zero, tail-call sub_140b4aff0(a1); else pass {0x22, a1} to sub_140b5c280.
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"

namespace {
// Struct_140b4b1a0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4b1a0_buf {
    unsigned char _pad_0[0x8];
    char* rigidBody;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4b1a0_buf) == 0x10, "Struct_140b4b1a0_buf layout");
}
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280

extern "C" void sub_140b4b1a0(hkpRigidBody* body /* src: GUESS (high) */) {
    hkpWorld* v2 = body->world;
    if (!v2 || v2->criticalOperationsLockCount == 0) {
        body->Activate();
        return;
    }
    char buf[16];
    buf[0] = 0x22;
    ((Struct_140b4b1a0_buf*)buf)->rigidBody = (char*)body;
    ((void (*)(char*, char*))hkpWorld_queueOperation)((char*)v2, buf);
}
