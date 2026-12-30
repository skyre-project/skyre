// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include "types/CombatUtilities.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/Actor.h"
#include "field_vcall_fixed_strings_ref.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <stddef.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
namespace {
// Struct_1408669a0_lhsRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408669a0_lhsRes {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (low) (field of NiPoint3)
};
}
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
extern "C" float Actor_GetCachedScaledBoundExtent(Actor*);  // 1406859f0

// sub_1408669a0  name: CombatUtilities::GetAttackerTargetExtents  // src: LE_MAP (?GetAttackerTargetExtents@CombatUtilities@@SAMPAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatUtilities::GetAttackerTargetExtents(TESObjectREFR* self_1408669a0, Actor* rhs /* src: GUESS (medium) */) {
    SKD_FN(1408669a0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_1408669a0;
    unsigned char scratch[32];  // out-buffer passed to the vcall (src: GUESS (low))
    float sum;  // src: GUESS (medium)
    Actor* lhsTyped = 0;  // src: GUESS (low)
    // type byte at +0x1A == '>' selects the typed path
    if (self != 0 && self->formType == '>') lhsTyped = self;
    if (lhsTyped != 0) {
        sum = Actor_GetCachedScaledBoundExtent(self);  // src: GUESS (low)
    } else {
        // vtable slot 0x74 (byte offset +0x3A0), unnamed in Actor_vtbl
        Struct_1408669a0_lhsRes* lhsRes = (Struct_1408669a0_lhsRes*)self->GetBoundMax((void*)scratch);  // src: GUESS (low)
        sum = self->GetScale() * lhsRes->y;  // src: GUESS (low)
    }
    if (rhs != 0) {
        Actor* rhsTyped = (Actor*)((rhs->formType == '>') ? ((char*)rhs) : 0);  // src: GUESS (low)
        float rhsVal;  // src: GUESS (medium)
        if (rhsTyped == 0) {
            Struct_1408669a0_lhsRes* rhsRes = (Struct_1408669a0_lhsRes*)rhs->GetBoundMax((void*)scratch);  // src: GUESS (low)
            rhsVal = rhs->GetScale() * rhsRes->y;  // src: GUESS (low)
        } else {
            rhsVal = Actor_GetCachedScaledBoundExtent(rhs);
        }
        sum = sum + rhsVal;
    }
    return sum;  // src: GUESS (low)
}
