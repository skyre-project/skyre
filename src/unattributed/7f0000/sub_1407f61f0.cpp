// name: TESObjectLIGH::RefreshCachedDynamicObject  // src: GUESS (confidence: low) (float gate, then swaps ref-counted object from GenDynamic into self+0x20 with refcount release)
// Refreshes the cached ref-counted pointer at +0x20 from sub_140274390 when the float gate passes.
#include "types/NiPointLight.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiLight;
struct TESObjectLIGH;
struct TESObjectREFR;

// Opaque_1407f61f0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f61f0_owner;

namespace {
// Struct_1407f61f0_self_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407f61f0_self::unk28; class not known)
struct Struct_1407f61f0_self_unk28 {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_1407f61f0_self_unk28) == 0xA0, "Struct_1407f61f0_self_unk28 layout");
}

namespace {
// Struct_1407f61f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f61f0_self {
    unsigned char _pad_0[0x10];
    void* parentNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* light;                         // 20  src: GUESS (medium)
    Struct_1407f61f0_self_unk28* lightOwner;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f61f0_self) == 0x30, "Struct_1407f61f0_self layout");
}

extern "C" char DAT_143275608[];
extern "C" char DAT_1420b6a48[];

extern "C" NiLight* TESObjectLIGH_GenDynamic(TESObjectLIGH* self, TESObjectREFR* ref, NiAVObject* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390

extern "C" void sub_1407f61f0(Struct_1407f61f0_self* self /* src: GUESS (medium) object whose +0x20 slot caches the pointer */) {
    if (*(float*)appTimer_2 < *(float*)fHitEffectThresholdMod_Combat) {
        long long* source = (long long*)self->parentNode;  // src: GUESS (low) pointer at +0x10 passed as call arg
        if (source) {
            Opaque_1407f61f0_owner* owner = (Opaque_1407f61f0_owner*)self->lightOwner->unk98;  // src: GUESS (low) chain +0x28 -> +0x98
            if (owner) {
                NiPointLight* newPtr = (NiPointLight*)TESObjectLIGH_GenDynamic((TESObjectLIGH*)owner, 0, (NiAVObject*)source, 1, 0, 0);  // src: GUESS (medium) new ref-counted object
                volatile long* oldPtr = (volatile long*)self->light;  // src: GUESS (medium) previously cached object
                if ((void*)oldPtr != (void*)newPtr) {
                    if (newPtr)
                        _InterlockedIncrement((volatile long*)&newPtr->_refCount);
                    self->light = newPtr;
                    if (oldPtr) {
                        // Release the old object; destroy it when the count drops to zero.
                        if (_InterlockedExchangeAdd(oldPtr + 2, -1) == 1) {
                            void** vtbl = *(void***)oldPtr;  // src: GUESS (medium) vtable pointer
                            ((void (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
                        }
                    }
                }
            }
        }
    }
}
