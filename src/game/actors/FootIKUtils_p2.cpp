// FootIKUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FootIKUtils.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FootIKUtils.cpp.
#include "types/FootIKUtils.h"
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
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
namespace {
// Struct_1407dd840_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dd840_candidate {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (low) (field of bhkCharacterController)
    unsigned char _pad_21C[0x4];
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
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
struct Obj;
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void BGSFootIkRaycastInterfaceDB_GetCastResults(void* a, void* b, char* c);  // 14054abe0
extern "C" void* DAT_1431df418;

// sub_1407dd840  name: FootIKUtils::SetPositionUsingCastResults  // src: LE_MAP (?SetPositionUsingCastResults@FootIKUtils@@YAXAAVActor@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void FootIKUtils::SetPositionUsingCastResults(const float* pos) {
    SKD_FN(1407dd840);
    TESObjectREFR* self_1407dd840 = (TESObjectREFR*)this;
    Obj* self = (Obj*)self_1407dd840;
    TESObjectREFR* selfBytes = (TESObjectREFR*)self;  // src: GUESS (medium)
    float posCopy[3];  // src: GUESS (high)
    posCopy[0] = pos[0];
    posCopy[1] = pos[1];
    posCopy[2] = pos[2];
    Struct_1407dd840_candidate* candidate = (Struct_1407dd840_candidate*)((char* (*)(char*))Actor_GetCharController)((char*)selfBytes);  // src: GUESS (low)
    // Bit 17 of the candidate's flags at +0x218 gates the z-override path.
    if (!candidate || ((candidate->flags >> 17) & 1) == 0) {
        unsigned char useObjZ = 0;  // src: GUESS (medium)
        BGSFootIkRaycastInterfaceDB_GetCastResults(BGSFootIkRaycastInterfaceDB_pInstance, selfBytes, (char*)&useObjZ);
        if (useObjZ)
            posCopy[2] = selfBytes->data.location.z;
    }
    TESObjectREFR_SetLocationOnReference((TESObjectREFR*)self, posCopy);
}
