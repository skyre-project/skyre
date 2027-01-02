// name: hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>  // src: HAVOK_SDK (called from a matched function 0.845, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(hkpWorld *))
// sub_140b5c5c0 -- get-or-create a 0x78-byte Havok collision-callback record in the
// per-thread pool (key 0x3e9); on create, init vtables and register with owner; bump refcount-ish
// u16 at +0x1c.
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldExtension.h"
#include "types/hkpConstraintListener.h"
#include "types/hkMemoryRouter.h"
#include "types/ahkpWorld.h"
#include "types/hkpCollisionCallbackUtil.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_1419f4ff8[];
extern "C" char vtbl_1419f5028[];
extern "C" char* hkpWorld_findWorldExtension(void* owner, int key);  // 140b597b0
extern "C" void hkpWorldExtension_ctor(void* obj, int key);  // 140b80ed0
extern "C" void hkpEndOfStepCallbackUtil_ctor(void* sub);  // 140b810b0
extern "C" void hkpWorld_addWorldPostIntegrateListener_59680(void* owner, hkpCollisionCallbackUtil* obj);  // 140b59680
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770

extern "C" void sub_140b5c5c0(ahkpWorld* owner) {
    hkpWorldExtension* found = (hkpWorldExtension*)hkpWorld_findWorldExtension(owner, 0x3E9);
    if (found == nullptr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** alloc = (void**)tls->heap;
        hkpCollisionCallbackUtil* o = (hkpCollisionCallbackUtil*)((hkMemoryAllocator*)alloc)->blockAlloc(0x78u);
        o->memSizeAndFlags = 0x78;
        hkpWorldExtension_ctor(o, 0x3E9);
        *(void**)o = vtbl_1419f4ff8;
        (*(void **)&static_cast<hkpConstraintListener&>(*(o))) = vtbl_1419f5028;
        hkpEndOfStepCallbackUtil_ctor(&o->endOfStepCallbackUtil);
        hkpWorld_addWorldPostIntegrateListener_59680(owner, o);
        hkReferencedObject_RemoveReference(o);
        o->attachmentCount = o->attachmentCount + 1;
        return;
    }
    found->attachmentCount = found->attachmentCount + 1;
}
