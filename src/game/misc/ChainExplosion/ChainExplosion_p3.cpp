// ChainExplosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChainExplosion.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ChainExplosion.cpp.
#include "types/NiRefObject.h"
#include "types/Explosion.h"
#include <windows.h>
#include <intrin.h>
#include "types/ChainExplosion.h"
#include "global_names.h"  // global names

namespace {
// Struct_14064b510_handleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064b510_handleRef {
    unsigned char _pad_0[0x1E8];
    unsigned char impactEventSource[0x8];  // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14064b510_handleRef) == 0x1F0, "Struct_14064b510_handleRef layout");
}
extern "C" char DAT_14190e2c8[];
extern "C" char DAT_14190e7f8[];
extern "C" char DAT_14190e810[];
extern "C" char DAT_14190e828[];
extern "C" char DAT_14190e8c8[];
extern "C" char DAT_14190e2b0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(unsigned* h, char** out);  // 1405d03f0
extern "C" void BSTEventSource_BeamProjectileImpactEvent_UnregisterSink(void* a, void* b);  // 14064ced0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// sub_14064b510  name: ChainExplosion::~ChainExplosion  // src: LE_MAP (??1ChainExplosion@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ChainExplosion ctor (sub_14064b510): sets vtables, acquires handle via sub_1405d03f0, releases it via RAII guard, resets holders, tail-calls base.
void* ChainExplosion::Destruct() {
    SKD_FN(14064b510);
    (*(void**)this) = ChainExplosion_vftable;
    (*(void**)((char*)(this) + 0x20)) = ChainExplosion_vftable_BSHandleRefObject;
    (*(void**)((char*)(this) + 0x30)) = ChainExplosion_vftable_BSTEventSink;
    (*(void**)((char*)(this) + 0x38)) = ChainExplosion_vftable_IAnimationGraphManagerHolder;
    (*(void**)((char*)(this) + 0x148)) = ChainExplosion_vftable_BSTEventSink_2;
    Struct_14064b510_handleRef* handleRef = 0;  // src: GUESS (low) -- out-param of sub_1405d03f0
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&this->projectileHandle, (char**)&handleRef);  // ResolveHandleRef
    {
        // RAII guard releases the handle's refcount on scope exit
        HandleRef guard;  // src: GUESS (low)
        guard.p = (char*)handleRef;
        if (handleRef)
            ::BSTEventSource_BeamProjectileImpactEvent_UnregisterSink(&handleRef->impactEventSource, &(*(void**)((char*)(this) + 0x148)));  // ListenerSet::Remove
    }
    if (this->pastTargets.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->pastTargets);  // BSTArrayBase::FreeBuffer
        this->pastTargets.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->pastTargets.size);
    }
    BSTArrayHeapAllocator_dtor(&this->pastTargets);
    (*(void**)((char*)(this) + 0x148)) = BSTEventSink_BeamProjectileImpactEvent_vftable;
    return this->ReleaseMembers();
}
