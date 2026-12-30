// name: hkpSuspendInactiveAgentsUtil::hkpSuspendInactiveAgentsUtil  // src: HAVOK_SDK (between matched neighbours of the same object 0.677, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSuspendInactiveAgentsUtil::hkpSuspendInactiveAgentsUtil(hkpWorld *,hkpSuspendInactiveAgentsUtil::OperationMode,hkpSuspendInactiveAgentsUtil::InitContactsMode))
#include "types/ahkpWorld.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_1410a57b0_t: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1410a57b0_t {
    unsigned char _pad_0[0x8];
    int memSizeAndRefCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    int unk28;                          // 28
    int unk2C;                          // 2C
};
}
extern "C" char vtbl_141a8b060[];
extern "C" char vtbl_141a8b080[];
extern "C" char vtbl_141a8b0a0[];
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkpWorld_addWorldDeletionListener(ahkpWorld*, void*);  // 140b59500
extern "C" void hkpWorld_addIslandActivationListener(ahkpWorld*, void*);  // 140b58fc0
extern "C" void* sub_1410a57b0(void** t, ahkpWorld* a, int b, int c) {
    ((Struct_1410a57b0_t*)t)->memSizeAndRefCount = 0x1ffff;
    t[0] = vtbl_141a8b060;
    t[4] = a;
    t[2] = vtbl_141a8b080;
    ((Struct_1410a57b0_t*)t)->unk28 = b;
    t[3] = vtbl_141a8b0a0;
    ((Struct_1410a57b0_t*)t)->unk2C = c;
    hkReferencedObject_AddReference(t);
    hkpWorld_addWorldDeletionListener(a, t + 3);
    hkpWorld_addIslandActivationListener(a, t + 2);
    return t;
}
