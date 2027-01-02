// name: hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil(void))
// hkpSuspendInactiveAgentsUtil dtor: reset vtables, unregister listener at +0x20, return hkBaseObject vtable.
#include "types/hkpWorld.h"
#include "types/hkpWorldDeletionListener.h"
#include "types/hkpIslandActivationListener.h"
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "global_names.h"  // global names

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
    (*(void **)&static_cast<hkpIslandActivationListener&>(*(p))) = hkpSuspendInactiveAgentsUtil_vftable_10;
    (*(void **)&static_cast<hkpWorldDeletionListener&>(*(p))) = hkpSuspendInactiveAgentsUtil_vftable_18;
    hkpWorld* listenWorld = p->world;
    if (listenWorld) {
        hkpWorld_removeWorldDeletionListener(listenWorld, &static_cast<hkpWorldDeletionListener&>(*(p)));
        p->world = 0;
    }
    (*(void **)&static_cast<hkpWorldDeletionListener&>(*(p))) = hkpWorldDeletionListener_vftable;
    (*(void **)&static_cast<hkpIslandActivationListener&>(*(p))) = hkpIslandActivationListener_vftable;
    (*(void**)p) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
