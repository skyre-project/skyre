// name: hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil(void))
// hkpSuspendInactiveAgentsUtil dtor: reset vtables, unregister listener at +0x20, return hkBaseObject vtable.
#include "types/hkpWorld.h"
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a5840_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a5840_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1410a5840_p) == 0x20, "Struct_1410a5840_p layout");
}
extern "C" char DAT_141a8b060[];
extern "C" char DAT_141a8b080[];
extern "C" char DAT_141a8b0a0[];
extern "C" char DAT_1419f5f40[];
extern "C" char DAT_141866678[];
extern "C" char DAT_141820b98[];
extern "C" void hkpWorld_removeWorldDeletionListener(void*, void*);  // 140b59560

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1410a5840(hkpSuspendInactiveAgentsUtil* p) {
    (*(void**)p) = hkpSuspendInactiveAgentsUtil_vftable;
    ((Struct_1410a5840_p*)p)->unk10 = hkpSuspendInactiveAgentsUtil_vftable_10;
    ((Struct_1410a5840_p*)p)->unk18 = hkpSuspendInactiveAgentsUtil_vftable_18;
    hkpWorld* listenWorld = p->world;
    if (listenWorld) {
        hkpWorld_removeWorldDeletionListener(listenWorld, &((Struct_1410a5840_p*)p)->unk18);
        p->world = 0;
    }
    ((Struct_1410a5840_p*)p)->unk18 = hkpWorldDeletionListener_vftable;
    ((Struct_1410a5840_p*)p)->unk10 = hkpIslandActivationListener_vftable;
    (*(void**)p) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
