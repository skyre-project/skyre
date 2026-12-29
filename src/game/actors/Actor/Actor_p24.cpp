// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 24: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/Actor.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <stddef.h>
#include "types/ActorMover.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void*);  // 140547760
extern "C" char AnimationSystemUtils_GetClipInfoFromEvent_47910(void*, void*, unsigned, void*);  // 140547910
extern "C" float AnimationSystemUtils_GetAnimationEndTime(void*);  // 140548290
extern "C" extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(void*, float, float*, void*);  // 140547cf0
extern "C" extern char vtbl_1417efb40[];
extern "C" extern char vtbl_1417e1408[];
namespace {
template <unsigned Stride, void (*Dtor)(void*)>
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        char* elem = data;  // src: GUESS (low)
        if (elem) {
            unsigned count = size;  // src: GUESS (low)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    Dtor(elem);
                    elem += Stride;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
extern "C" void* Actor_GetCurrentActorMover(void*);  // 1406a5540
extern "C" void ActorMover_SetLookAtTarget_90970(ActorMover*, float, float, float, float);  // 140790970

// sub_1406a6b70  name: Actor::SetLookAtTarget  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 73, here 73)
void Actor::SetLookAtTarget(float a, float b, float c, float d) {
    SKD_FN(1406a6b70);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ActorMover* obj = (ActorMover*)Actor_GetCurrentActorMover(self);  // src: GUESS (medium) resolved object returned by sub_1406a5540
    ActorMover_SetLookAtTarget_90970(obj, a, b, c, d);
}
