// CombatState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatState.cpp.
#include "types/CombatState.h"
#include "mem_tag_field_ref_release.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_1406c6e80.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatController.h"
#include "types/Struct_140855c70.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/DetectionState.h"
#include "types/Struct_140856ac0.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/Struct_14055f110.h"
#include "types/TESBoundObject.h"

namespace {
// Struct_RefGuard_refBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_refBlock {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140855990_S0_d_v: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140855990_S0_d_v {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34[0x8];           // 34
    unsigned char unk3C[0x8];           // 3C
    unsigned char unk44[0x8];           // 44
};
static_assert(sizeof(Struct_140855990_S0_d_v) == 0x4C, "Struct_140855990_S0_d_v layout");
}

namespace {
// Struct_140855990_S2_d_v: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140855990_S2_d_v {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned char unk14[0x8];           // 14
    unsigned char unk1C[0x8];           // 1C
};
static_assert(sizeof(Struct_140855990_S2_d_v) == 0x24, "Struct_140855990_S2_d_v layout");
}

namespace {
// Struct_140855990_Obj_self: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140855990_Obj_self {
    unsigned char _pad_0[0x34];
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x34];
    float unk70;  // 70
    unsigned char _pad_74[0x40];
    float unkB4;                        // B4
    unsigned int unkB8;                 // B8
};
static_assert(sizeof(Struct_140855990_Obj_self) == 0xBC, "Struct_140855990_Obj_self layout");
}

namespace {
// Struct_140855990_S0_d: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_140855990_S0_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x1];
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34[0x8];           // 34
    unsigned char unk3C[0x8];           // 3C
    unsigned char unk44[0x8];           // 44
};
static_assert(sizeof(Struct_140855990_S0_d) == 0x4C, "Struct_140855990_S0_d layout");
}

namespace {
// Struct_140855990_S1_d: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140855990_S1_d {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x6];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_140855990_S1_d) == 0x14, "Struct_140855990_S1_d layout");
}

namespace {
// Struct_140855990_S2_d: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140855990_S2_d {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x3];
    unsigned char unk0C[0x8];           // 0C
    unsigned char unk14[0x8];           // 14
    unsigned char unk1C[0x8];           // 1C
};
static_assert(sizeof(Struct_140855990_S2_d) == 0x28, "Struct_140855990_S2_d layout");
}

struct Opaque_140855990_parent;
struct Opaque_140855990_self;
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void ReleaseRefCountedEntries_57e10(void*);  // 140857e10
extern "C" void sub_140857eb0(void*);
extern "C" float BSRandom_Float(float, float);  // 1401d6e40
extern "C" extern float DAT_14331c458[3];
extern "C" extern float DAT_1420a51e0;
extern "C" extern float DAT_1420a51c8;
extern "C" extern float DAT_14324430c;
extern "C" extern float DAT_1420a4d18;
extern "C" extern float DAT_1420a4d00;
namespace {
struct A {
    char d[0x10];
    __forceinline A() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    char d[8];
    __forceinline B() { BSTArrayBase_ctor(this); }
};
struct Pk1 : A {
    B b;
    __forceinline Pk1() {}
    __forceinline ~Pk1() { ReleaseRefCountedEntries_57e10(this); }
};
struct Pk2 : A {
    B b;
    __forceinline Pk2() {}
    __forceinline ~Pk2() { sub_140857eb0(this); }
};
struct S0 {
    char d[0x50];
    __forceinline S0() {
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk00 = 0x42c80000;
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk04 = 0x10000;
        *(unsigned short*)&((Struct_140855990_S0_d*)d)->unk08 = 0;
        *(unsigned char*)&((Struct_140855990_S0_d*)d)->unk0A = 1;
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk0C = 0;
        *(float*)&((Struct_140855990_S0_d*)d)->unk10 = NiPoint3_ZERO[0];
        *(float*)&((Struct_140855990_S0_d*)d)->unk14 = NiPoint3_ZERO[1];
        *(float*)&((Struct_140855990_S0_d*)d)->unk18 = NiPoint3_ZERO[2];
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk1C = 0xff7fffff;
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk20 = 0xff7fffff;
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk24 = 0xff7fffff;
        *(unsigned*)&((Struct_140855990_S0_d*)d)->unk28 = 0xff7fffff;
        *(unsigned long long*)&((Struct_140855990_S0_d_v*)d)->unk2C[0] = 0;
        *(unsigned long long*)&((Struct_140855990_S0_d_v*)d)->unk34[0] = 0;
        *(unsigned long long*)&((Struct_140855990_S0_d_v*)d)->unk3C[0] = 0;
        *(unsigned long long*)&((Struct_140855990_S0_d_v*)d)->unk44[0] = 0;
    }
};
struct S1 {
    char d[0x18];
    __forceinline S1() {
        *(unsigned*)&((Struct_140855990_S1_d*)d)->unk00 = 0xff7fffff;
        *(unsigned short*)&((Struct_140855990_S1_d*)d)->unk04 = 0;
        *(unsigned*)&((Struct_140855990_S1_d*)d)->unk0C = 0xbf800000;
        *(unsigned*)&((Struct_140855990_S1_d*)d)->unk10 = 0xbf800000;
    }
};
struct S2 {
    char d[0x28];
    // stores its first argument as a back-pointer at offset 0
    __forceinline S2(void* parent /* src: GUESS (low) */) {
        *(void**)&((Struct_140855990_S2_d*)d)->unk00 = parent;
        *(unsigned char*)&((Struct_140855990_S2_d*)d)->unk08 = 1;
        *(unsigned long long*)&((Struct_140855990_S2_d_v*)d)->unk0C[0] = 0;
        *(unsigned long long*)&((Struct_140855990_S2_d_v*)d)->unk14[0] = 0;
        *(unsigned long long*)&((Struct_140855990_S2_d_v*)d)->unk1C[0] = 0;
    }
};
struct Obj {
    S0 s0;
    Pk1 p1;
    S1 s1;
    Pk2 p2;
    S2 s2;
    __forceinline Obj(void* parent /* src: GUESS (low) */) : s2(parent) {
        Struct_140855990_Obj_self* self = (Struct_140855990_Obj_self*)this;
        *(float*)&self->unk70 = BSRandom_Float(fCombatConfidenceModifierMin, fCombatConfidenceModifierMax);
        *(float*)&self->unkB4 = AITimer_fTimer;
        *(unsigned*)&self->unkB8 = 0x3dcccccd;
        float field38 = BSRandom_Float(fCombatDialogueTauntMinElapsedTime, fCombatDialogueTauntMaxElapsedTime);  // src: GUESS (low)
        *(float*)&self->unk34 = AITimer_fTimer;
        *(float*)&self->unk38 = field38;
    }
};
}
// sub_140855b10 -- destructor body: free the BSTArray at +0x80 (count at +0x90), then tail into the
// base-part destructor at +0x50.
namespace {
// Struct_140855b10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855b10_self {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x30];          // 50  src: SHAPE (embedded object: address only)
    long long unk80;                    // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140855b10_self) == 0x98, "Struct_140855b10_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* buffer /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* count /* src: GUESS (low) */);  // 140ce0ca0
namespace {
// Struct_140855b90_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855b90_target {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140855b90_target) == 0xC0, "Struct_140855b90_target layout");
}
namespace {
// Struct_140855b90_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140855b90_child {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140855b90_child) == 0xD8, "Struct_140855b90_child layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatState_Update(void* self);  // 140855c70
// 140855c70
namespace {
struct RefGuard {
    char* refBlock;  // src: GUESS (low)
    ~RefGuard() {
        if (refBlock) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_refBlock*)refBlock)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_refBlock*)refBlock)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140855c70_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140855c70_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_140855c70_DAT_143254a78) == 0x30, "Struct_140855c70_DAT_143254a78 layout");
}
namespace {
// Struct_140855c70_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140855c70_mgr {
    unsigned char _pad_0[0x38];
    float unk38;  // 38
};
static_assert(sizeof(Struct_140855c70_mgr) == 0x3C, "Struct_140855c70_mgr layout");
}
namespace {
struct ScrapArray {
    void* vtbl;
    char** data;
    void* allocator;
    unsigned int size;
};
}
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a3790;
extern "C" float DAT_1420a37a8;
extern "C" float DAT_1420a37c0;
extern "C" float DAT_1420a5180;
extern "C" float DAT_1420a5198;
extern "C" void* DAT_1432543f0;
extern "C" char* DAT_143254a78;
extern "C" bool sub_140561310(char* a1);
extern "C" bool Actor_IsTalking(char* a1);  // 1406754b0
extern "C" unsigned char Actor_IsIgnoringCombat(char* p1);  // 1406c98c0
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
extern "C" bool Actor_IsCasting(char* self, long long key);  // 1406d6780
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* param_1, long long param_2, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" void sub_140856ac0(Struct_140855c70* a1);
extern "C" void CombatState_UpdateThreatRatio(Struct_140855c70* a1);  // 140856b90
extern "C" char BSTArray_CopyRefCountedElements(char* a1, char* a2);  // 1408578c0
extern "C" float CombatThreatMap_FindAnticipatedThreats(char* a1, char* a2, float a3, void* a4);  // 140864840
extern "C" unsigned char CombatUtilities_IsStaggeredOrRecoiling(char* a1);  // 14086aa30
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
// 140ce11f0
namespace {
struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard_140855c70 {
    char* p;
    __forceinline RefGuard_140855c70() : p(nullptr) {}
    __forceinline ~RefGuard_140855c70() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct ScrapPtrArray : ScrapArray {
    __forceinline ScrapPtrArray() {
        vtbl = nullptr;
        data = nullptr;
        allocator = nullptr;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&size);
    }
    __forceinline ~ScrapPtrArray() {
        char** d = data;
        if (d) {
            unsigned int n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    char* item = *d;
                    if (item) {
                        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)item)->_refCount, -1) == 1) {
                            ((NiRefObject*)item)->DeleteThis();
                        }
                    }
                    ++d;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
}
namespace {
// Struct_1408564d0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408564d0_self_2 {
    unsigned char _pad_0[0x9];
    char unk09;  // 09
};
static_assert(sizeof(Struct_1408564d0_self_2) == 0xA, "Struct_1408564d0_self_2 layout");
}
namespace {
// Struct_1408564d0_ownerState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408564d0_ownerState {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x13];
    char unk43;  // 43
    unsigned char _pad_44[0x84];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408564d0_ownerState) == 0xE0, "Struct_1408564d0_ownerState layout");
}
namespace {
// Struct_1408564d0_self_unk98: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408564d0_self::unk98; class not known)
struct Struct_1408564d0_self_unk98 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1408564d0_self_unk98) == 0x30, "Struct_1408564d0_self_unk98 layout");
}
namespace {
// Struct_1408564d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408564d0_self {
    unsigned char _pad_0[0x5];
    char unk05;                         // 05
    unsigned char unk06[0x1];           // 06
    unsigned char unk07[0x1];           // 07
    unsigned short unk08;               // 08
    char targetObstructed;              // 0A  // src: FO4_PDB (confidence: medium) (CombatState::bTargetObstructed)
    unsigned char _pad_B[0x1];
    unsigned int unk0C;                  // 0C
    float unk10;                         // 10
    float unk14;                         // 14
    float unk18;                         // 18
    float unk1C;                         // 1C
    unsigned char unk20[0x78];           // 20
    Struct_1408564d0_self_unk98* unk98;  // 98
};
static_assert(sizeof(Struct_1408564d0_self) == 0xA0, "Struct_1408564d0_self layout");
}
extern "C" void CombatController_SetInactive(char* self, char set /* src: GUESS (medium) */);  // 140562740
extern "C" void CombatGroup_GetTargetDetectionData(void* owner /* src: GUESS (low) */, Actor* target /* src: GUESS (low) */, int* hitCount /* src: GUESS (low) */, void* outBlock /* src: GUESS (low) */, char* flags /* src: GUESS (low) */, char* outFlag /* src: GUESS (low) */);  // 14081a690
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417f4248;
namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct RefGuard_1408564d0 {
    char* ref;
    char* ptr;

    __forceinline RefGuard_1408564d0(const HandleEntry& e /* src: GUESS (high) */) {
        ref = 0;
        if (e.handle) {
            unsigned h = e.handle;  // src: GUESS (low)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, &ref);
            ptr = ref;
        } else {
            ptr = e.ptr;
        }
    }

    __forceinline ~RefGuard_1408564d0() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (medium)
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1);  // src: GUESS (medium)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
// Scans a 0x20-stride record array at this+0x80 (count at this+0x90), erasing records whose
// (DAT_14324430c - rec.f18) > 10 and returning 1 if any record's sub_1402a0ef0 value is below a3^2 (or 16384 when a3 == -1).
// Opaque_140856970_pos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140856970_pos;
namespace {
// Struct_140856970_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140856970_rec {
    unsigned char _pad_0[0x18];
    float unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140856970_rec) == 0x20, "Struct_140856970_rec layout");
}
namespace {
// Struct_140856970_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140856970_self {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140856970_self) == 0x98, "Struct_140856970_self layout");
}
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* p, const void* q);  // 1402a0ef0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_140856b90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140856b90_node {
    unsigned char _pad_0[0xD0];
    float unkD0;  // D0
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140856b90_node) == 0xD8, "Struct_140856b90_node layout");
}
extern "C" __m128 CombatGroup_GetMemberCombatStrength(void* a, void* b);  // 14081f830
extern "C" void CombatGroup_UpdateCombatStrength(void* a);  // 14081f4d0
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
        }
    }
};
struct Pair {
    unsigned a;
    char* b;
};
}
namespace {
// Struct_140856ce0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140856ce0_target {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC4];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_140856ce0_target) == 0xCC, "Struct_140856ce0_target layout");
}
namespace {
}
namespace {
// Struct_140856ce0_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140856ce0_subObj {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char _pad_30[0x98];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140856ce0_subObj) == 0xD8, "Struct_140856ce0_subObj layout");
}
extern "C" float TESAIForm_GetConfidenceLevel_dea40(float);  // 1401dea40
// 1401dea40
namespace {
struct RefRelease {
    char* p;
    RefRelease(char* q) : p(q) {}
    ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
struct Handle {
    int k;
    unsigned* p;
};
}
struct Actor;
namespace {
// Struct_140857030_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857030_unk98 {
    unsigned char _pad_0[0x2C];
    int targetHandle;  // 2C  // src: FO4_PDB (confidence: medium) (CombatController::hTarget)
};
static_assert(sizeof(Struct_140857030_unk98) == 0x30, "Struct_140857030_unk98 layout");
}
namespace {
// Struct_140857030_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857030_self {
    unsigned char _pad_0[0x9];
    char unk09;  // 09
};
static_assert(sizeof(Struct_140857030_self) == 0xA, "Struct_140857030_self layout");
}
struct BGSSaveGameBuffer;
extern "C" void BGSWorldLocation_SaveGame(void* a1, BGSSaveGameBuffer* a2);  // 1402a1070
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer*, long long, int);  // 140639a80
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimeStamp_SaveGame(void* a1, BGSSaveGameBuffer* a2);  // 140736f90
// 140736f90
namespace {

struct Array80Elem {
    char pad[0x18];
    float f18;
    float pad1c;
};

struct Array50Target {
    char pad[0x10];
    unsigned int formID;
};

template <typename T>
struct BSTArray {
    T* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

__forceinline void SaveData(BGSSaveGameBuffer* buf, const void* src, unsigned size, unsigned align) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(BGSSaveGameBuffer_SaveDataEndian)(
        buf, src, size, align, 0);
}

__forceinline void SaveFormID(BGSSaveGameBuffer* buf, unsigned int id) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, unsigned int, unsigned int)>(BGSSaveGameBuffer_SaveFormID_39a80)(
        buf, id, 0);
}

template <typename T>
__forceinline uint32_t GetArraySize(const BSTArray<T>* arr) {
    return arr ? arr->size : 0;
}

}
namespace {
// Struct_140857470_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857470_self_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x1];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk05[0x1];           // 05  src: SHAPE (embedded object: address only)
    unsigned char unk06[0x1];           // 06  src: SHAPE (embedded object: address only)
    unsigned char unk07[0x1];           // 07  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x1];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk09[0x1];           // 09  src: SHAPE (embedded object: address only)
    unsigned char unk0A[0x2];           // 0A  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0xC];           // 10  src: SHAPE (embedded object: address only)
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned char _pad_30[0x4];
    float unk34;  // 34
    unsigned char _pad_38[0x4];
    float unk3C;  // 3C
    unsigned char _pad_40[0x4];
    float unk44;  // 44
    unsigned char _pad_48[0x4];
    unsigned char unk4C[0x1C];          // 4C  src: SHAPE (embedded object: address only)
    float unk68;                        // 68
    unsigned char unk6C[0x1];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk6D[0x3];           // 6D  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x4];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x4];           // 74  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x4];           // A0  src: SHAPE (embedded object: address only)
    float unkA4;                        // A4
    unsigned char _pad_A8[0x4];
    float unkAC;  // AC
    unsigned char _pad_B0[0x4];
    float unkB4;  // B4
};
static_assert(sizeof(Struct_140857470_self_2) == 0xB8, "Struct_140857470_self_2 layout");
}
namespace {
// Struct_140857470_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857470_p {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140857470_p) == 0x20, "Struct_140857470_p layout");
}
namespace {
// Struct_140857470_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857470_self {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
    unsigned char _pad_58[0x8];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140857470_self) == 0x68, "Struct_140857470_self layout");
}
namespace {
// Struct_140857470_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857470_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140857470_DAT_143254a78) == 0x30, "Struct_140857470_DAT_143254a78 layout");
}
namespace {
// Struct_140857470_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140857470_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140857470_vftable) == 0x10, "Struct_140857470_vftable layout");
}
namespace {
// Struct_140857470_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857470_arr1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140857470_arr1) == 0x14, "Struct_140857470_arr1 layout");
}
extern "C" TESForm* BGSWorldLocation_LoadGame(CombatPath* a1, BGSLoadGameBuffer* a2);  // 1402a10c0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n, unsigned stride);  // 140637e70
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimeStamp_LoadGame(float* a1, BGSLoadGameBuffer* a2);  // 140736ff0
extern "C" void sub_140857fd0(void* arr, unsigned int start, unsigned int count);
extern "C" unsigned char BSTSmartPointerArray_Resize_58090(char* a1, unsigned int a2);  // 140858090
extern "C" void* CombatThreatMap_GetThreat(void* mgr, unsigned int key);  // 140864770
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
namespace {

struct RefObj {
    Struct_140857470_vftable* vftable;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

__forceinline void ReadBytes(char* s, void* dst, unsigned count, unsigned elemSz) {
    BGSLoadGameBuffer_LoadDataEndian(s, dst, count, elemSz);
}

}
struct TESObjectREFR;
namespace {
struct Struct_140856190_manager;
}
namespace {
// Struct_140856190_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140856190_unk98 {
    unsigned char _pad_0[0x18];
    Struct_140856190_manager* unk18;  // 18
};
static_assert(sizeof(Struct_140856190_unk98) == 0x20, "Struct_140856190_unk98 layout");
}
// Opaque_1405644c0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405644c0_map;
// Opaque_140856190_targetKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140856190_targetKey;
namespace {
// Struct_140856190_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140856190_dst {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140856190_dst) == 0x10, "Struct_140856190_dst layout");
}
namespace {
// Struct_140856190_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140856190_manager {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140856190_manager) == 0x38, "Struct_140856190_manager layout");
}
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" char BSTHashMap_Insert_644c0(void* a1, void* a2, void* a3);  // 1405644c0
extern "C" void* DAT_1420b9ea8;
namespace {
struct Entry {
    void* key;
    uint32_t offset;
    uint32_t pad;
    Entry* next;
};

struct AllocOut {
    void* key;
    uint32_t offset;
    uint32_t pad;
};
}
namespace {
// Struct_1408562e0_self_unk98: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408562e0_self::unk98; class not known)
struct Struct_1408562e0_self_unk98 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1408562e0_self_unk98) == 0x20, "Struct_1408562e0_self_unk98 layout");
}
namespace {
// Struct_1408562e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408562e0_self {
    unsigned char _pad_0[0x98];
    Struct_1408562e0_self_unk98* unk98;  // 98
};
static_assert(sizeof(Struct_1408562e0_self) == 0xA0, "Struct_1408562e0_self layout");
}
namespace {
// Struct_1408562e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408562e0_entry {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408562e0_entry) == 0x18, "Struct_1408562e0_entry layout");
}
namespace {
// Struct_1408562e0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408562e0_table {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1408562e0_table) == 0x38, "Struct_1408562e0_table layout");
}
extern "C" char DAT_1420b9d48[];
extern "C" char DAT_1420b9e80[];
extern "C" float DAT_1420a3fe8;
namespace {
struct Struct_140856750_q;
}
namespace {
// Struct_140856750_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140856750_p {
    unsigned char _pad_0[0x18];
    Struct_140856750_q* unk18;  // 18
};
static_assert(sizeof(Struct_140856750_p) == 0x20, "Struct_140856750_p layout");
}
namespace {
// Struct_140856750_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140856750_q {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140856750_q) == 0x48, "Struct_140856750_q layout");
}
namespace {
// Struct_140856750_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140856750_a1 {
    unsigned char _pad_0[0x7];
    char unk07;  // 07
    unsigned char _pad_8[0x2];
    char unk0A;  // 0A
    unsigned char _pad_B[0x11];
    float unk1C;  // 1C
    unsigned char _pad_20[0x78];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140856750_a1) == 0xA0, "Struct_140856750_a1 layout");
}
extern "C" float DAT_1420a1648;
extern "C" uint32_t DAT_143255840;
namespace {
// Struct_1408568a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408568a0_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408568a0_self) == 0x98, "Struct_1408568a0_self layout");
}
namespace {
// Struct_1408568a0_srcRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408568a0_srcRecord {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1408568a0_srcRecord) == 0x18, "Struct_1408568a0_srcRecord layout");
}
namespace {
// Struct_1408568a0_newRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408568a0_newRec {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408568a0_newRec) == 0x20, "Struct_1408568a0_newRec layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
// Struct_140856ac0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140856ac0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140856ac0_unk20) == 0x10, "Struct_140856ac0_unk20 layout");
}
namespace {
// Struct_140856ac0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140856ac0_refObj {
    unsigned char _pad_0[0x20];
    Struct_140856ac0_unk20* unk20;      // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140856ac0_refObj) == 0x30, "Struct_140856ac0_refObj layout");
}
extern "C" float Actor_CalculateCombatStrength(Actor* self, float x);  // 1406c9130
extern "C" float sub_14068c020(Actor* self);
namespace {
struct HandlePair_140856ac0 {
    unsigned a;
    unsigned pad;
    char* b;
};
}

// sub_140855990  name: CombatState::CombatState  // src: LE_MAP (??0CombatState@@QAE@PAVCombatController@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140855990 -- constructor of a settings-like record: scalar defaults, two {A,B} sub-object pairs,
// two float values computed via sub_1401d6e40.
void* CombatState::Construct_140855990(void* parent__p) {
    SKD_FN(140855990);
    Opaque_140855990_self* self = (Opaque_140855990_self*)this;
    Opaque_140855990_parent* parent /* src: GUESS (low) */ = (Opaque_140855990_parent*)parent__p;
    __assume(self);
    new (self) Obj(parent);
    return self;
}

// sub_140855b10  name: CombatState::~CombatState  // src: FO4_PDB (??1CombatState@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.5)
// sub_140855b10 -- destructor body: free the BSTArray at +0x80 (count at +0x90), then tail into the
// base-part destructor at +0x50.
void CombatState::Destruct_140855b10() {
    SKD_FN(140855b10);
    Struct_140855b10_self* self = (Struct_140855b10_self*)this;
    if (self->unk80 != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->unk80);
        self->unk90 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unk90);
    ((void (*)(void* array /* src: GUESS (low) */))BSTArrayHeapAllocator_dtor)(&self->unk80);
    ((void (*)(void* base /* src: GUESS (low) */))ReleaseRefCountedEntries_57e10)(&self->unk50);
}

// sub_140855b90  name: CombatState::DoInitialUpdate  // src: FO4_PDB (?DoInitialUpdate@CombatState@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 9.7 above the next one)
// sub_140855b90: resolve child object via v2 (+0x98), call helper, set two flag bytes from a virtual float query, release ref.
__int64 CombatState::DoInitialUpdate() {
    SKD_FN(140855b90);
    Struct_1406c6e80* self /* src: GUESS (medium) */ = (Struct_1406c6e80*)this;
    Struct_140855b90_child* child = (Struct_140855b90_child*)self->unk98;  // src: GUESS (medium)
    Struct_140855b90_target* target;  // src: GUESS (medium)
    int handleId;  // src: GUESS (medium)
    char* resolved = 0;  // src: GUESS (medium)
    RefGuard guard;  // src: GUESS (low)
    guard.refBlock = 0;
    if (child->unkC8) {
        target = (Struct_140855b90_target*)child->unkD0;
        handleId = 0;
    } else {
        handleId = child->unk28;
        target = 0;
    }
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &resolved);
        guard.refBlock = resolved;
        target = (Struct_140855b90_target*)resolved;
    }
    CombatState_Update(self);
    float queryValue = ((ActorValueOwner*)&target->unkB8)->GetActorValue(1);  // src: GUESS (medium) [retyped target -> ActorValueOwner: GUESS (confidence: medium), read off the code]
    unsigned result = (unsigned)(int)queryValue;  // src: GUESS (medium)
    self->unk6C = result;
    self->unk6D = result;
    self->unkA0 = 0;
    return result;
}

// sub_140855c70  name: CombatState::Update  // src: LE_MAP (?Update@CombatState@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140855c70: periodic AI/actor timer updates, threat/detection array sync, and dialogue/idle trigger check
void CombatState::Update() {
    SKD_FN(140855c70);
    Struct_140855c70* self /* src: GUESS (high) (Actor-shaped object, offsets not in headers) */ = (Struct_140855c70*)this;
    float now = (*(float*)&AITimer_fTimer);  // src: GUESS (medium) (current game time)
    if (now - self->unkA4 > self->combatStrengthUpdateTime) {
        sub_140856ac0(self);
        float nextDelay = fCombatStrengthUpdateTime;  // src: GUESS (medium) (reset interval)
        self->unkA4 = (*(float*)&AITimer_fTimer);
        self->combatStrengthUpdateTime = nextDelay;
        now = (*(float*)&AITimer_fTimer);
    }

    if (now - self->unkAC > self->combatThreatRatioUpdateTime) {
        CombatState_UpdateThreatRatio(self);
        float nextDelay = fCombatThreatRatioUpdateTime;  // src: GUESS (medium) (reset interval)
        self->unkAC = (*(float*)&AITimer_fTimer);
        self->combatThreatRatioUpdateTime = nextDelay;
        now = (*(float*)&AITimer_fTimer);
    }

    float lastUpdate = self->unkB4;  // src: GUESS (medium) (last sync timestamp)
    if (now - lastUpdate > fCombatThreatUpdateTimeMin) {
        Struct_140855c70_mgr* mgr = (Struct_140855c70_mgr*)((Struct_140855c70_DAT_143254a78*)pCombatManager)->unk28;  // src: GUESS (medium) (manager singleton)
        if (mgr->unk38 > lastUpdate || (now - lastUpdate) > self->combatThreatUpdateTimeMax) {
            CombatController* owner = (CombatController*)self->unk98;  // src: GUESS (medium) (owning actor ref) [retyped owner -> CombatController: GUESS (confidence: medium), read off the code]
            char* target;  // src: GUESS (medium) (resolved target ref)
            unsigned int h;  // src: GUESS (medium) (target handle)
            if (owner->cacheCount != 0) {
                target = (char*)owner->cachedAttacker;
                h = 0;
            } else {
                h = owner->attackerHandle;
                target = nullptr;
            }

            HandlePair handlePair1;  // src: GUESS (medium) (handle plus raw pointer)
            handlePair1.handle = h;
            handlePair1.ptr = target;

            RefGuard_140855c70 refGuard1;  // src: GUESS (medium) (scoped refcount release)
            char* resolvedRef1 = nullptr;  // src: GUESS (medium) (handle resolution output)
            if (h != 0) {
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair1.handle, &resolvedRef1);
                refGuard1.p = resolvedRef1;
                target = resolvedRef1;
            }
            volatile char* keepAlive1 = target;  // src: GUESS (low) (keeps target live)
            (void)keepAlive1;

            {
                ScrapPtrArray threatArray;  // src: GUESS (medium) (detection list)
                char* mgr2 = ((Struct_140855c70_DAT_143254a78*)pCombatManager)->unk28;  // src: GUESS (medium) (manager singleton)
                self->unk4C = CombatThreatMap_FindAnticipatedThreats(mgr2, target, fCombatThreatAnticipateTime, &threatArray);

                unsigned int newCount = threatArray.size;  // src: GUESS (medium) (new list size)
                unsigned int curCount = self->unk60;  // src: GUESS (medium) (current list size)
                if (newCount <= curCount) {
                    unsigned int newIdx = 0;  // src: GUESS (low) (new list index)
                    if (newCount != 0) {
                        char** newData = threatArray.data;  // src: GUESS (medium) (new list items)
                        while (true) {
                            unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (low) (match index, -1 = none)
                            unsigned int curIdx = 0;  // src: GUESS (low) (current list index)
                            if (curCount == 0) {
                                self->unk68 = (*(float*)&AITimer_fTimer);
                                break;
                            }
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    break;
                                foundIdx = curIdx;
                                if (((char**)(*(char**)&self->unk50))[curIdx] != newData[newIdx])
                                    foundIdx = 0xFFFFFFFF;
                                ++curIdx;
                            } while (curIdx < curCount);

                            if (foundIdx == 0xFFFFFFFF) {
                                self->unk68 = (*(float*)&AITimer_fTimer);
                                break;
                            }
                            if (++newIdx >= newCount)
                                break;
                        }
                    }
                } else {
                    self->unk68 = (*(float*)&AITimer_fTimer);
                }

                BSTArray_CopyRefCountedElements((char*)&threatArray, (char*)&self->unk50);
                float nextB8 = fCombatThreatUpdateTimeMax;  // src: GUESS (medium) (next sync interval)
                self->unkB4 = (*(float*)&AITimer_fTimer);
                self->combatThreatUpdateTimeMax = nextB8;
            }
            now = (*(float*)&AITimer_fTimer);
        }
    }

    if (now - self->unk34 > self->unk38) {
        CombatController* owner = (CombatController*)self->unk98;  // src: GUESS (medium) (owning actor ref)
        char* target;  // src: GUESS (medium) (resolved target ref)
        unsigned int h;  // src: GUESS (medium) (target handle)
        if (owner->cacheCount != 0) {
            target = (char*)owner->cachedAttacker;
            h = 0;
        } else {
            h = owner->attackerHandle;
            target = nullptr;
        }

        HandlePair handlePair2;  // src: GUESS (medium) (handle plus raw pointer)
        handlePair2.handle = h;
        handlePair2.ptr = target;

        RefGuard_140855c70 refGuard2;  // src: GUESS (medium) (scoped refcount release)
        char* resolvedRef2 = nullptr;  // src: GUESS (medium) (handle resolution output)
        if (h != 0) {
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair2.handle, &resolvedRef2);
            refGuard2.p = resolvedRef2;
            target = resolvedRef2;
            owner = (CombatController*)self->unk98;
        }
        volatile char* keepAlive2 = target;  // src: GUESS (low) (keeps target live)
        (void)keepAlive2;

        // Any of these checks true means a trigger is active: restart the idle timer with a random delay.
        if (sub_140561310((char*)owner) ||
            self->unk04 != 0 ||
            Actor_IsTalking(target) ||
            CombatUtilities_IsStaggeredOrRecoiling(target) ||
            Actor_IsAttacking_cb920(target) ||
            Actor_IsCasting(target, 0) ||
            Actor_IsIgnoringCombat(target)) {
            float delay = BSRandom_Float(kFloat_0p25, kFloat_1_copy10);  // src: GUESS (medium) (random delay)
            self->unk34 = (*(float*)&AITimer_fTimer);
            self->unk38 = delay;
        } else {
            CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, (long long)*(char**)&self->unk98, 3, 0x24, 0);
        }
    }
}

// sub_1408564d0  name: CombatState::TargetChanged  // src: LE_MAP (?TargetChanged@CombatState@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408564d0: updates crime/package target state and location from resolved handle refs
void CombatState::TargetChanged() {
    SKD_FN(1408564d0);
    Struct_1408564d0_self* self /* src: GUESS (low) */ = (Struct_1408564d0_self*)this;
    // reset the state block before resolving the target
    *(uint16_t*)&self->unk05 = 0;
    char* flagsPtr = (char*)&self->unk07;  // src: GUESS (low)
    *flagsPtr = 0;
    self->unk08 = 0;
    self->targetObstructed = 1;
    self->unk10 = (*(float*)&NiPoint3_ZERO);
    self->unk14 = g_HighProcessData_ctor_float;
    self->unk18 = g_HighProcessData_ctor_float_2;
    self->unk1C = kFloat_NegMax;
    self->unk0C = 0;

    Struct_1408564d0_ownerState* ownerState = (Struct_1408564d0_ownerState*)self->unk98;  // src: GUESS (medium)
    HandleEntry e1;  // src: GUESS (medium)
    if (ownerState->unkC8) {
        e1.ptr = (char*)ownerState->unkD8;
        e1.handle = 0;
    } else {
        e1.handle = ownerState->unk2C;
        e1.ptr = 0;
    }

    RefGuard_1408564d0 g1(e1);  // src: GUESS (medium)
    Actor* targetRef = (Actor*)(g1.ptr);  // src: GUESS (medium)
    if (targetRef) {
        Struct_1408564d0_ownerState* ownerState2 = (Struct_1408564d0_ownerState*)self->unk98;  // src: GUESS (medium)
        HandleEntry e2;  // src: GUESS (medium)
        if (ownerState2->unkC8) {
            e2.ptr = (char*)ownerState2->unkD0;
            e2.handle = 0;
        } else {
            e2.handle = ownerState2->unk28;
            e2.ptr = 0;
        }

        RefGuard_1408564d0 g2(e2);  // src: GUESS (medium)
        Actor* targetBase = (Actor*)(g2.ptr);  // src: GUESS (low)
        DetectionState* stateEntry = targetBase->RequestDetectionState(targetRef, 3);  // src: GUESS (medium)
        if (stateEntry) {
            unsigned ownerHandle = self->unk98->unk2C;  // src: GUESS (medium)
            unsigned resolvedHandle;  // src: GUESS (low)
            unsigned* handleOut = ((Actor*)targetRef)->GetActorHandle(&resolvedHandle);  // src: GUESS (low)
            if (*handleOut == ownerHandle) {
                int hitCount = 0;  // src: GUESS (low)
                CombatGroup_GetTargetDetectionData(*(void**)self->unk98, targetRef, &hitCount, &self->unk20, flagsPtr, (char*)&self->unk06);
                self->unk05 = hitCount > 0;
                self->targetObstructed = (char)stateEntry->has360LOS == 0;
                self->unk08 = 0;
                self->unk0C = 0;
                if (*flagsPtr) {
                    *(char*)&self->unk08 = stateEntry->hasLOS;
                    char stateFlag = stateEntry->has360LOS;  // src: GUESS (low)
                    ((Struct_1408564d0_self_2*)self)->unk09 = stateFlag;
                    self->unk0C = stateEntry->losValue;
                    if (stateFlag) {
                        self->unk1C = (*(float*)&AITimer_fTimer);
                        self->unk10 = stateEntry->lastSeenLocation.x;
                        self->unk14 = stateEntry->lastSeenLocation.y;
                        self->unk18 = stateEntry->lastSeenLocation.z;
                    }
                    CombatController* actorOwner = (CombatController*)self->unk98;  // src: GUESS (medium)
                    if (actorOwner->inactive) {
                        CombatController_SetInactive((char*)actorOwner, 0);
                    }
                }
            }
        }
    }
}

// sub_140856970  name: CombatState::IsLocationUnreachable  // src: LE_MAP (?IsLocationUnreachable@CombatState@@QAE_NABVBGSWorldLocation@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scans a 0x20-stride record array at this+0x80 (count at this+0x90), erasing records whose
// (DAT_14324430c - rec.f18) > 10 and returning 1 if any record's sub_1402a0ef0 value is below a3^2 (or 16384 when a3 == -1).
char CombatState::IsLocationUnreachable(void* pos__p, float radius /* src: GUESS (medium) */) {
    SKD_FN(140856970);
    Struct_140856970_self* self /* src: GUESS (medium) */ = (Struct_140856970_self*)this;
    Opaque_140856970_pos* pos /* src: GUESS (low) */ = (Opaque_140856970_pos*)pos__p;
    float sightRadiusSq;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (high)
    unsigned int index;  // src: GUESS (high)
    char* records;  // src: GUESS (high)
    Struct_140856970_rec* rec;  // src: GUESS (high)
    int moveCount;  // src: GUESS (medium)
    if (radius == -1.0f)
        sightRadiusSq = 16384.0f;
    else
        sightRadiusSq = radius * radius;
    count = self->unk90;
    index = 0;
    if (!count)
        return 0;
    while (1) {
        records = (char*)self->unk80;
        rec = (Struct_140856970_rec*)(records + ((unsigned __int64)index << 5));
        if (((*(float*)&AITimer_fTimer) - rec->unk18) > 10.0f) {
            moveCount = 1;
            if (count - index == 1)
                moveCount = count - index - 1;
            BSTArrayBase_MoveItems(&self->unk90, records, index, count - moveCount, moveCount, 0x20);
            --self->unk90;
            --index;
            goto LABEL_10;
        }
        if (BGSWorldLocation_GetDistanceSquared(rec, pos) < sightRadiusSq)
            return 1;
    LABEL_10:
        count = self->unk90;
        if (++index >= count)
            return 0;
    }
}

// sub_140856b90  name: CombatState::UpdateThreatRatio  // src: LE_MAP (?UpdateThreatRatio@CombatState@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140856b90: updates a1->float0 from a1->98 chain (distance/speed ratio), then releases a refcounted handle.
void CombatState::UpdateThreatRatio() {
    SKD_FN(140856b90);
    Struct_140855c70* self /* src: GUESS (medium) */ = (Struct_140855c70*)this;
    RefRel guard = {0};  // src: GUESS (medium) -- releases the ref taken from the handle
    Struct_140856ac0* process = (Struct_140856ac0*)*(char**)&self->unk98;  // src: GUESS (low)
    Actor* target;  // src: GUESS (medium)
    unsigned handleBits;  // src: GUESS (low)
    Actor* resolved = 0;  // src: GUESS (medium) (actor resolved from the handle)
    Pair pair;  // src: GUESS (low)
    if (process->unkC8) {
        target = (Actor*)process->unkD0;
        handleBits = 0;
    } else {
        handleBits = process->unk28;
        target = 0;
    }
    pair.a = handleBits;
    pair.b = (char*)target;
    Actor* refTarget = 0;  // src: GUESS (medium)
    if (handleBits) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair.a, &resolved);
        refTarget = resolved;
        target = resolved;
    }
    guard.p = (char*)refTarget;
    if (!self->unk04 || !target->IsPathing()) {
        *(unsigned*)self = 0x42C80000u;
        if ((*(float*)&AITimer_fTimer) - self->unk28 < 120.0f &&
            static_cast<ActorValueOwner&>(*target).GetActorValue(0) != 3.0f) {
            Struct_140856b90_node* node = (Struct_140856b90_node*)*(char**)(*(char**)&self->unk98);  // src: GUESS (low)
            float distance = _mm_cvtss_f32(CombatGroup_GetMemberCombatStrength(node, target));  // src: GUESS (medium)
            CombatGroup_UpdateCombatStrength(node);
            float speed = node->unkD0;  // src: GUESS (medium)
            if (distance >= 0.0f && speed > 0.0f)
                *(float*)self = distance / speed;
        }
    }
}

// sub_140856ce0  name: CombatState::CheckShouldFlee  // src: LE_MAP (?CheckShouldFlee@CombatState@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140856ce0: query a1's sub-object via sub_1402676c0 / vfunc 0x2f0 and compare a float threshold; releases the acquired ref on exit.
unsigned int CombatState::CheckShouldFlee() {
    SKD_FN(140856ce0);
    CombatState* self /* src: GUESS (medium) */ = this;
    Struct_140856ce0_subObj* subObj = (Struct_140856ce0_subObj*)self->combatController;  // src: GUESS (low) sub-object at +0x98
    if (!subObj->unk2C)
        return (unsigned int)(bool)(false);
    char* ref = nullptr;  // src: GUESS (medium) ref released on exit
    Struct_140856ce0_target* target;  // src: GUESS (medium) object to query
    int handleKind;  // src: GUESS (low) selects the handle form
    if (subObj->unkC8) {
        target = (Struct_140856ce0_target*)subObj->unkD0;
        handleKind = 0;
    } else {
        handleKind = subObj->unk28;
        target = nullptr;
    }
    Handle handle;  // src: GUESS (medium) BSPointerHandle-like key
    handle.k = handleKind;
    handle.p = &target->unk00;
    char* acquired = nullptr;  // src: GUESS (medium) out-param of sub_1402676c0
    if (handleKind) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &acquired);
        ref = acquired;
        target = (Struct_140856ce0_target*)acquired;
    }
    RefRelease guard(ref);  // src: GUESS (low)
    bool passes;  // src: GUESS (medium) final comparison result
    if ((target->unkC8 & 0x1e00000) == 0xe00000 ||
        ((TESObjectREFR*)target)->IsChild()) {
        passes = true;
    } else {
        float threshold = (float)(unsigned char)self->currentConfidence;  // src: GUESS (low)
        if ((unsigned char)self->currentConfidence & 0xfb)
            threshold = threshold + self->threatRatio;
        passes = TESAIForm_GetConfidenceLevel_dea40(threshold) > self->unk00;
    }
    return (unsigned int)(bool)(passes);
}

// sub_140857030  name: CombatState::UpdateDetection  // src: LE_MAP (?UpdateDetection@CombatState@@QAEXPAVActor@@PAVDetectionState@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140857030: compares a key from sub_140687400 against this->+0x98 field; if equal, refreshes state record from a3 and optionally calls sub_140562740.
char CombatState::UpdateDetection(Actor* target /* src: GUESS (medium) */, DetectionState* record /* src: GUESS (medium) */) {
    SKD_FN(140857030);
    Struct_1406c6e80* self /* src: GUESS (medium) */ = (Struct_1406c6e80*)this;
    unsigned keyOut;  // src: GUESS (medium) out-param of sub_140687400
    int expectedKey = ((Struct_140857030_unk98*)self->unk98)->targetHandle;  // src: GUESS (medium) key stored in the +0x98 object
    unsigned* found = ((Actor*)target)->GetActorHandle(&keyOut);  // src: GUESS (medium) lookup result pointer
    uintptr_t ret = (uintptr_t)found;  // src: GUESS (low) return value holder
    if ((int)*found == expectedKey) {
        keyOut = 0;
        ((bool (*)(void* p, Actor* a2, void* out, void* p4, void* p5, void* p6))CombatGroup_GetTargetDetectionData)(*(void**)(self->unk98), target, &keyOut, &self->unk20[0], &self->unk07, &self->unk06);
        self->unk05 = (int)keyOut > 0;
        self->unk08 = 0;
        ret = ((char)record->has360LOS == 0);
        self->unk0C = 0;
        self->unk0A = ret;
        if (self->unk07 != 0) {
            *(char*)&self->unk08 = record->hasLOS;
            char flag = record->has360LOS;  // src: GUESS (low) flag byte from record
            ((Struct_140857030_self*)self)->unk09 = flag;
            ret = (unsigned char)(char)record->losValue;
            self->unk0C = ret;
            if (flag) {
                self->unk1C = (*(float*)&AITimer_fTimer);
                self->unk10 = *(int*)&record->lastSeenLocation.x;
                self->unk14 = *(int*)&record->lastSeenLocation.y;
                ret = *(unsigned int*)&record->lastSeenLocation.z;
                self->unk18 = ret;
            }
            Actor* owner = (Actor*)self->unk98;  // src: GUESS (medium) object whose flag gates the refresh call
            if (((char*)&owner->data.objectReference)[3])
                ((void (*)(void* self, char v))CombatController_SetInactive)(owner, 0);
        }
    }
    return ret;
}

// sub_140857130  name: CombatState::SaveGame  // src: LE_MAP (?SaveGame@CombatState@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140857130: saves object fields and two BSTArray sequences into BGSSaveGameBuffer
void CombatState::SaveGame(BGSSaveGameBuffer* a2) {
    SKD_FN(140857130);
    SaveData(a2, ((char*)this) + 0x05, 1, 1);
    SaveData(a2, ((char*)this) + 0x06, 1, 1);
    SaveData(a2, ((char*)this) + 0x07, 1, 1);
    SaveData(a2, ((char*)this) + 0x08, 1, 1);
    SaveData(a2, ((char*)this) + 0x09, 1, 1);
    SaveData(a2, ((char*)this) + 0x0A, 1, 1);
    SaveData(a2, ((char*)this) + 0x0C, 4, 4);
    SaveData(a2, ((char*)this) + 0x10, 0xC, 4);
    SaveData(a2, ((char*)this) + 0x4C, 4, 4);
    SaveData(a2, ((char*)this) + 0x6C, 1, 1);
    SaveData(a2, ((char*)this) + 0x6D, 1, 1);
    SaveData(a2, ((char*)this) + 0x70, 4, 4);
    SaveData(a2, ((char*)this) + 0x74, 4, 4);
    SaveData(a2, ((char*)this) + 0x78, 4, 4);
    SaveData(a2, ((char*)this) + 0x00, 4, 4);
    SaveData(a2, ((char*)this) + 0x04, 1, 1);

    AITimeStamp_SaveGame(((char*)this) + 0x1C, a2);
    AITimeStamp_SaveGame(((char*)this) + 0x20, a2);
    AITimeStamp_SaveGame(((char*)this) + 0x24, a2);
    AITimeStamp_SaveGame(((char*)this) + 0x28, a2);

    AITimer_SaveGame(((char*)this) + 0x2C, a2);
    AITimer_SaveGame(((char*)this) + 0x34, a2);
    AITimer_SaveGame(((char*)this) + 0x3C, a2);
    AITimer_SaveGame(((char*)this) + 0x44, a2);

    auto* arr80 = reinterpret_cast<BSTArray<Array80Elem>*>(((char*)this) + 0x80);
    uint32_t count80 = GetArraySize(arr80);
    a2->SaveVariableSizedValue(count80, nullptr, nullptr);
    for (uint32_t i = 0; i < count80; ++i) {
        Array80Elem* elem = &arr80->data[i];
        BGSWorldLocation_SaveGame(elem, a2);
        AITimeStamp_SaveGame(&elem->f18, a2);
    }

    auto* arr50 = reinterpret_cast<BSTArray<Array50Target*>*>(((char*)this) + 0x50);
    uint32_t count50 = GetArraySize(arr50);
    a2->SaveVariableSizedValue(count50, nullptr, nullptr);
    for (uint32_t i = 0; i < count50; ++i) {
        SaveFormID(a2, arr50->data[i]->formID);
    }

    SaveData(a2, ((char*)this) + 0xA0, 1, 1);
    AITimer_SaveGame(((char*)this) + 0xAC, a2);
    AITimer_SaveGame(((char*)this) + 0xA4, a2);
    AITimer_SaveGame(((char*)this) + 0xB4, a2);
    AITimeStamp_SaveGame(((char*)this) + 0x68, a2);
}

// sub_140857470  name: CombatState::LoadGame  // src: LE_MAP (?LoadGame@CombatState@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140857470: deserializes object fields and two BSTArrays from a stream
void CombatState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140857470);
    Struct_140857470_self* self /* src: GUESS (medium) */ = (Struct_140857470_self*)this;
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk05, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk06, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk07, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk08, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk09, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk0A, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk0C, 4, 4);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk10, 0xC, 4);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk4C, 4, 4);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk6C, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk6D, 1, 1);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk70, 4, 4);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk74, 4, 4);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk78, 4, 4);
    ReadBytes((char*)stream, self, 4, 4);
    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unk04, 1, 1);

    AITimeStamp_LoadGame(&((Struct_140857470_self_2*)self)->unk1C, stream);
    AITimeStamp_LoadGame(&((Struct_140857470_self_2*)self)->unk20, stream);
    AITimeStamp_LoadGame(&((Struct_140857470_self_2*)self)->unk24, stream);
    AITimeStamp_LoadGame(&((Struct_140857470_self_2*)self)->unk28, stream);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unk2C, stream);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unk34, stream);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unk3C, stream);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unk44, stream);

    // First array (at +0x80): resize to the count read from the stream, then fill new elements.
    unsigned int count1 = stream->ReadVarCount();  // src: GUESS (medium)
    Struct_140857470_arr1* arr1 = (Struct_140857470_arr1*)((Struct_140857470_self_2*)self)->unk80;  // src: GUESS (medium)
    unsigned int zero = 0;  // src: GUESS (low)

    if (count1 != 0) {
        unsigned int curSize = arr1->unk10;  // src: GUESS (medium)
        if (count1 != curSize) {
            unsigned int cap = arr1->unk08;  // src: GUESS (medium)
            if (count1 > cap) {
                bool ok;  // src: GUESS (medium)
                if (cap == 0) {
                    ok = BSTArrayHeapAllocator_Allocate((void**)arr1, count1, 0x20);
                } else {
                    ok = BSTArrayHeapAllocator_Reallocate((void**)arr1, count1, curSize, 0, 0, 0x20);
                }
                if (ok) {
                    unsigned int oldSz = arr1->unk10;  // src: GUESS (medium)
                    sub_140857fd0(arr1, oldSz, count1 - oldSz);
                    arr1->unk10 = count1;
                }
            } else {
                if (count1 >= curSize) {
                    unsigned int diff = count1 - curSize;  // src: GUESS (medium)
                    Struct_140857470_p* p = (Struct_140857470_p*)(*(char**)arr1 + ((size_t)curSize << 5));  // src: GUESS (medium)
                    if (diff != 0) {
                        do {
                            // Default-initialise the newly added 32-byte elements.
                            p->unk00 = (*(float*)&NiPoint3_ZERO);
                            p->unk04 = g_HighProcessData_ctor_float;
                            p->unk08 = g_HighProcessData_ctor_float_2;
                            p->unk10 = 0;
                            p->unk18 = 0;
                            ++p;
                            --diff;
                        } while (diff != 0);
                    }
                }
                arr1->unk10 = count1;
            }
        } else {
            arr1->unk10 = count1;
        }
    } else {
        arr1->unk10 = count1;
    }

    if (count1 != 0) {
        size_t off = 0;  // src: GUESS (medium)
        size_t rem = count1;  // src: GUESS (medium)
        do {
            CombatPath* elem = (CombatPath*)(*(char**)arr1 + off);  // src: GUESS (medium)
            BGSWorldLocation_LoadGame(elem, stream);
            AITimeStamp_LoadGame((float*)&elem->lastState, stream);
            off += 0x20;
            --rem;
        } while (rem != 0);
    }

    // Second array (ref pointers at +0x50): resolve each key to a form and swap refcounts.
    unsigned int count2 = stream->ReadVarCount();  // src: GUESS (medium)
    BSTSmartPointerArray_Resize_58090((char*)&self->unk50, count2);
    if (count2 != 0) {
        size_t off = 0;  // src: GUESS (medium)
        size_t rem = count2;  // src: GUESS (medium)
        do {
            RefObj** base = (RefObj**)self->unk50;  // src: GUESS (medium)
            int key = 0;  // src: GUESS (medium)
            stream->ReadTag3(&key);
            RefObj* found = (RefObj*)CombatThreatMap_GetThreat(((Struct_140857470_DAT_143254a78*)pCombatManager)->unk28, key);  // src: GUESS (medium)
            RefObj** slot = (RefObj**)((char*)base + off);  // src: GUESS (medium)
            RefObj* old = *slot;  // src: GUESS (medium)
            if (old != found) {
                if (found) {
                    _InterlockedIncrement(&found->refCount);
                }
                *slot = found;
                if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
            off += 8;
            --rem;
        } while (rem != 0);
    }

    // Compact the second array: drop null entries, shifting the tail down.
    unsigned int loopLimit = self->unk60;  // src: GUESS (medium)
    if (loopLimit != 0) {
        unsigned int idx = zero;  // src: GUESS (medium)
        do {
            RefObj* item = ((RefObj**)self->unk50)[idx];  // src: GUESS (medium)
            if (!item) {
                unsigned int curSz = self->unk60;  // src: GUESS (medium)
                unsigned int tail = curSz - idx - 1;  // src: GUESS (medium)
                unsigned int nRemove = 1;  // src: GUESS (medium)
                if (tail < 1) {
                    nRemove = tail;
                }
                if (item && _InterlockedExchangeAdd(&item->refCount, -1) == 1) {
                    ((NiRefObject*)item)->DeleteThis();
                }
                ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->unk60, (char*)self->unk50, idx, self->unk60 - nRemove, nRemove, 8);
                --self->unk60;
                --idx;
                --loopLimit;
            }
            ++idx;
        } while (idx < loopLimit);
    }

    SmartPtr ehGuard;
    (void)ehGuard;

    ReadBytes((char*)stream, ((Struct_140857470_self_2*)self)->unkA0, 1, 1);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unkAC, stream);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unkA4, stream);
    AITimer_LoadGame(&((Struct_140857470_self_2*)self)->unkB4, stream);
    AITimeStamp_LoadGame(&((Struct_140857470_self_2*)self)->unk68, stream);
}

// sub_140856190  name: CombatState::RegisterTrackedReference  // src: GUESS (confidence: low) (filters refs by form type 0x1D, hashes a static key into a table, stores ref with -FLT_MAX init)
// sub_140856190: registers a form of type 0x1D into the manager's scatter table slot for off_1420B9EA8
void CombatState::RegisterTrackedReference(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140856190);
    Struct_1406c6e80* self /* src: GUESS (medium) */ = (Struct_1406c6e80*)this;
    // self+0x98 holds a handle whose owner must pass the check before registering
    if (!CombatController_IsFleeing(self->unk98))
        return;
    TESBoundObject* baseForm = ref->data.objectReference;  // src: GUESS (medium)
    // only forms of type 0x1D (formType byte at 0x1A) are registered
    if (baseForm->formType != 0x1D)
        return;
    if (!((uintptr_t (*)(char*))TESObjectREFR_GetTeleport)((char*)ref))
        return;

    Struct_140856190_manager* manager = ((Struct_140856190_unk98*)self->unk98)->unk18;  // src: GUESS (medium)
    Opaque_140856190_targetKey* targetKey = (Opaque_140856190_targetKey*)&g_CombatBlackboardKey_BSTTuple_TESObjectREFR_Ptr_AITimeStamp;  // src: GUESS (medium) (address of the static key)
    float initVal = AITimer_fTimer;  // src: GUESS (medium) (-FLT_MAX initial value)
    unsigned hash;  // src: GUESS (medium) (hash of targetKey, filled by sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)targetKey);

    uint32_t slotOffset;  // src: GUESS (medium) (table offset of the key's slot)
    Entry* buckets = (Entry*)manager->unk28;  // src: GUESS (medium)
    if (buckets) {
        uint32_t mask = manager->unk0C - 1;  // src: GUESS (low)
        Entry* cur = &buckets[hash & mask];  // src: GUESS (medium)
        if (cur->next != nullptr) {
            Entry* sentinel = (Entry*)manager->unk18;  // src: GUESS (low)
            while (cur->key != targetKey) {
                cur = cur->next;
                if (cur == sentinel)
                    goto allocate_slot;
            }
            slotOffset = cur->offset;
            goto store_result;
        }
    }

allocate_slot: {
    AllocOut allocOut;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(&manager->unk30, &allocOut, 0x10);
    char* base = (char*)manager->unk30;  // src: GUESS (medium)
    slotOffset = allocOut.offset;
    unsigned idx = slotOffset;  // src: GUESS (low)
    allocOut.key = targetKey;
    *(uint32_t*)(base + slotOffset + 0x8) = 0xFF7FFFFF;
    ((char (*)(void*, unsigned long long*, unsigned*, unsigned*))BSTHashMap_Insert_644c0)(
        &manager->unk08, (unsigned long long*)&allocOut, &idx, &hash);
}

store_result:
    Struct_140856190_dst* dst = (Struct_140856190_dst*)((char*)manager->unk30 + slotOffset);  // src: GUESS (medium)
    dst->unk08 = initVal;
    dst->unk00 = ref;
}

// sub_1408562e0  name: CombatState::InitializeCachedFloatSlots  // src: GUESS (confidence: low) (two keyed BSTHashMap lookup-or-insert passes; writes default float and a float pair into slots)
// Two keyed table lookup/insert passes writing float slots into a shared data block (sub_1408562e0).
long long CombatState::InitializeCachedFloatSlots() {
    SKD_FN(1408562e0);
    Struct_1408562e0_self* self /* src: GUESS (medium) */ = (Struct_1408562e0_self*)this;
    float defaultValue = AITimer_fTimer;  // src: GUESS (low) (value stored into slot)
    Struct_1408562e0_table* table = (Struct_1408562e0_table*)self->unk98->unk18;  // src: GUESS (medium) (keyed table at self+0x98)
    unsigned hash;  // src: GUESS (medium) (hash output of CRC32 call)
    struct {
        void* slotPtr;
        unsigned slotOffset;
    } slotOut;  // src: GUESS (medium) (out-params of sub_14055f110)
    unsigned valueOffset;  // src: GUESS (medium) (offset of slot written by first pass)
    void* keyStorage;  // src: GUESS (medium) (key pointer passed to insert)
    char* bucketHead;  // src: GUESS (low)
    Struct_1408562e0_entry* entry;  // src: GUESS (low)
    unsigned offsetA;  // src: GUESS (low)
    float valueA;  // src: GUESS (low)
    float valueB;  // src: GUESS (low)
    Struct_1408562e0_table* table2;  // src: GUESS (medium) (second lookup on same table)
    char* bucketHead2;  // src: GUESS (low)
    Struct_1408562e0_entry* entry2;  // src: GUESS (low)
    unsigned offsetB;  // src: GUESS (low)
    long long result;  // src: GUESS (medium) (block base returned)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)&g_CombatBlackboardKey_AITimeStamp[0]);
    bucketHead = (char*)table->unk28;
    if (bucketHead && (entry = (Struct_1408562e0_entry*)(bucketHead + 0x18ULL * (hash & (unsigned)(table->unk0C - 1))), *(char**)&entry->unk10)) {
        while (entry->unk00 != (void*)&g_CombatBlackboardKey_AITimeStamp[0]) {
            entry = (Struct_1408562e0_entry*)entry->unk10;
            if ((char*)entry == (char*)table->unk18)
                goto L5;
        }
        offsetA = entry->unk08;
    } else {
    L5:
        ByteBuffer_ReserveAdvance(&table->unk30, &slotOut.slotPtr, 4);
        offsetA = slotOut.slotOffset;
        valueOffset = offsetA;
        keyStorage = &g_CombatBlackboardKey_AITimeStamp[0];
        *(unsigned*)((char*)table->unk30 + offsetA) = 0xFF7FFFFFu;
        BSTHashMap_Insert_644c0(&table->unk08, &keyStorage, &valueOffset);
    }
    *(float*)((char*)table->unk30 + offsetA) = defaultValue;

    valueA = AITimer_fTimer;
    valueB = fCombatAcquireWeaponDisarmedAcquireTime;
    table2 = (Struct_1408562e0_table*)self->unk98->unk18;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)&g_CombatBlackboardKey_AITimer[0]);
    bucketHead2 = (char*)table2->unk28;
    if (bucketHead2 && (entry2 = (Struct_1408562e0_entry*)(bucketHead2 + 0x18ULL * (hash & (unsigned)(table2->unk0C - 1))), *(char**)&entry2->unk10)) {
        while (entry2->unk00 != (void*)&g_CombatBlackboardKey_AITimer[0]) {
            entry2 = (Struct_1408562e0_entry*)entry2->unk10;
            if ((char*)entry2 == (char*)table2->unk18)
                goto L10;
        }
        offsetB = entry2->unk08;
    } else {
    L10:
        ByteBuffer_ReserveAdvance(&table2->unk30, &slotOut.slotPtr, 8);
        offsetB = slotOut.slotOffset;
        valueOffset = offsetB;
        keyStorage = &g_CombatBlackboardKey_AITimer[0];
        *(unsigned long long*)((char*)table2->unk30 + offsetB) = 0ULL;
        BSTHashMap_Insert_644c0(&table2->unk08, &keyStorage, &valueOffset);
    }
    result = (long long)table2->unk30;
    *(float*)(result + offsetB) = valueA;
    *(float*)(result + offsetB + 4) = valueB;
    return result;
}

// sub_140856750  name: CombatState::IsCastBlocked  // src: GUESS (confidence: low) (Two callers are CheckStartCast gates; tests a recent-time window, state flags, and a nested-object b)
// sub_140856750: checks elapsed time threshold, state flags, or nested object bitmask
bool CombatState::IsCastBlocked() {
    SKD_FN(140856750);
    Struct_140856750_a1* a1 = (Struct_140856750_a1*)this;
    if (AITimer_fTimer - a1->unk1C < fCombatTargetEngagedLastSeenTime)
        return true;

    if (a1->unk07 != 0 && a1->unk0A == 0)
        return true;

    Struct_140856750_p* p = (Struct_140856750_p*)a1->unk98;
    Struct_140856750_q* q = p->unk18;
    return (g_CombatMagicCaster_IsCastBlocked_int & q->unk40) > 0;
}

// sub_1408568a0  name: CombatState::AppendRecord  // src: GUESS (confidence: low) (appends a 0x20-byte record to BSTArray at self+0x80 via ReserveSlot)
// sub_1408568a0: append 0x20-byte record {float x3, qword ptr, float} to BSTArray at a1+0x80 (cap +0x88, size +0x90)
long long CombatState::AppendRecord(void* srcRecord__p) {
    SKD_FN(1408568a0);
    Struct_1408568a0_self* self /* src: GUESS (low) */ = (Struct_1408568a0_self*)this;
    Struct_1408568a0_srcRecord* srcRecord /* src: GUESS (medium) */ = (Struct_1408568a0_srcRecord*)srcRecord__p;
    try {
        float tailValue = AITimer_fTimer;  // src: GUESS (low) constant loaded from global, stored at record +0x18
        float posX = srcRecord->unk00;  // src: GUESS (medium) first float of input record
        float posY = srcRecord->unk04;  // src: GUESS (medium) second float of input record
        float posZ = srcRecord->unk08;  // src: GUESS (medium) third float of input record
        long long ptrValue = srcRecord->unk10;  // src: GUESS (medium) qword copied to record +0x10
        char* arrayAddr = (char*)&self->unk80;  // src: GUESS (medium) address of BSTArray field
        void* allocFunctor[3];  // src: GUESS (medium) allocator functor, vtable + array address
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = &self->unk80;
        unsigned recIndex = BSTArrayBase_AddUninitialized(&self->unk90, allocFunctor,  // src: GUESS (low)
                                                          self->unk88, 0x20);  // src: GUESS (medium) grow/append, returns index or -1
        long long ret = recIndex;  // src: GUESS (medium) return value: record pointer or index
        if (recIndex != 0xFFFFFFFFu) {  // -1 means append failed
            Struct_1408568a0_newRec* newRec = (Struct_1408568a0_newRec*)(*(char**)arrayAddr + 0x20LL * recIndex);  // src: GUESS (medium) new 0x20-byte element
            newRec->unk00 = posX;
            newRec->unk04 = posY;
            newRec->unk08 = posZ;
            newRec->unk10 = ptrValue;
            newRec->unk18 = tailValue;
            ret = (long long)newRec;
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140856ac0  name: CombatState::UpdateCombatStrength  // src: LE_MAP (?UpdateCombatStrength@CombatState@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 6.5 above the next one)
void CombatState::UpdateCombatStrength() {
    SKD_FN(140856ac0);
    Struct_140855c70* self /* src: GUESS (high) */ = (Struct_140855c70*)this;
    Struct_140856ac0* subobj = (Struct_140856ac0*)self->unk98;  // src: GUESS (medium)
    Struct_140856ac0_refObj* refObj = 0;  // src: GUESS (medium)
    char* target;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (subobj->unkC8) {
        target = (char*)subobj->unkD0;
        handle = 0;
    } else {
        handle = subobj->unk28;
        target = 0;
    }
    HandlePair_140856ac0 handlePair;  // src: GUESS (medium)
    handlePair.a = handle;
    handlePair.b = target;
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x10];
    using slf_v8_t0 = char*;
    slf_v8_t0& handleOut = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = char*;
    slf_v8_t1& resultRef = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    handleOut = 0;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.a, &handleOut);
        refObj = (Struct_140856ac0_refObj*)handleOut;
        target = handleOut;
        resultRef = handleOut;
    } else {
        resultRef = target;
    }
    float cachedA = sub_14068c020((Actor*)target);  // src: GUESS (low)
    self->unk78 = cachedA;
    float cachedB = Actor_CalculateCombatStrength((Actor*)target, cachedA);  // src: GUESS (low)
    (self->unk74) = cachedB;
    if (refObj) {
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->unk28, -1);  // src: GUESS (medium)
        if (((oldRefCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)&refObj->unk20)->DeleteThis();
    }
}
