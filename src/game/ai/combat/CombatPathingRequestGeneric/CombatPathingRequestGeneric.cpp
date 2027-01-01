// CombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequestGeneric.h
#include "combat_type_hashes.h"
#include "types/CombatPathingRequestInstances.h"
#include "types/CombatNavmeshSearch.h"
#include "types/CombatPathingGoalPolicySearch.h"
#include "types/CombatPathingGoalPolicySearchWander.h"
#include "types/CombatPathingGoalPolicyFlank.h"
#include "types/NiRefObject.h"
#include "types/BSTArrayAllocatorFunctor.h"
#include "types/CombatPathingRequestGeneric.h"
#include <intrin.h>
#include "types/CombatPathingRequest.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408c0b10_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c0b10_this {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
}

namespace {
// Struct_14085edb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085edb0_this {
    unsigned char _pad_0[0x118];
    unsigned char goalPolicy[0x30];         // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float searchPolicy;                       // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085edb0_this) == 0x14C, "Struct_14085edb0_this layout");
}

namespace {
// Struct_140890d50_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890d50_dst {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
};
static_assert(sizeof(Struct_140890d50_dst) == 0x130, "Struct_140890d50_dst layout");
}

namespace {
// Struct_140890ec0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890ec0_this {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x18];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140890ec0_this) == 0x140, "Struct_140890ec0_this layout");
}

namespace {
// Struct_140894510_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894510_this {
    unsigned char _pad_0[0x118];
    unsigned int goalPolicy;  // 118  src: GUESS (low)
    unsigned char _pad_11C[0xC];
    unsigned int goalParam;  // 128  src: GUESS (low)
    unsigned char _pad_12C[0x4];
    unsigned int goalExtra;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x4];
    unsigned char searchPolicy[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140894510_this) == 0x140, "Struct_140894510_this layout");
}

namespace {
// Struct_1408945e0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408945e0_dst {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
};
static_assert(sizeof(Struct_1408945e0_dst) == 0x134, "Struct_1408945e0_dst layout");
}

namespace {
// Struct_1408a5120_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a5120_this {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
};
static_assert(sizeof(Struct_1408a5120_this) == 0x120, "Struct_1408a5120_this layout");
}

namespace {
// Struct_1408c0150_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c0150_dst {
    unsigned char _pad_0[0x118];
    long long goalPolicy;                   // 118  src: GUESS (medium)
    int unk120;                         // 120
    int unk124;                         // 124
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x4];
    float searchPolicy;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1408c0150_dst) == 0x138, "Struct_1408c0150_dst layout");
}

namespace {
// Struct_1408cd510_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cd510_dst {
    unsigned char _pad_0[0x118];
    unsigned char goalData[0x40];       // 118  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::GoalData)
    float searchPolicy;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cd510_dst) == 0x15C, "Struct_1408cd510_dst layout");
}

namespace {
// Struct_1408d5c50_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d5c50_dst {
    unsigned char _pad_0[0x118];
    void* goalPolicy;                       // 118  src: GUESS (medium)
    unsigned char searchPolicy[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d5c50_dst) == 0x128, "Struct_1408d5c50_dst layout");
}

namespace {
// Struct_1408951c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408951c0_dst {
    unsigned char _pad_0[0x118];
    unsigned char goalPolicy[0x30];         // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk148;                       // 148
    unsigned char searchPolicy[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408951c0_dst) == 0x158, "Struct_1408951c0_dst layout");
}

namespace {
// Struct_140890d50_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140890d50_newPtr {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140890d50_newPtr) == 0xC, "Struct_140890d50_newPtr layout");
}

namespace {
// Struct_1408d5c50_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5c50_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d5c50_oldRef) == 0xC, "Struct_1408d5c50_oldRef layout");
}

// Opaque_1408d5b90_result16: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d5b90_result16;

namespace {
// Struct_1408d5b90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5b90_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408d5b90_obj) == 0x8, "Struct_1408d5b90_obj layout");
}

// Opaque_140890cb0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140890cb0_block;

// Opaque_140890cb0_goal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140890cb0_goal;

// Opaque_140895120_handleB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140895120_handleB;

// Opaque_1408a48d0_recordB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a48d0_recordB;

// Opaque_1408c00a0_recB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c00a0_recB;

// Opaque_1408c0970_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c0970_first;

// Opaque_1408c0970_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c0970_second;

// Opaque_1408ccc60_result2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ccc60_result2;

// Opaque_1408cd470_result38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cd470_result38;

namespace {
// Struct_14088c5d0_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c5d0_vt {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_14088c5d0_vt) == 0x40, "Struct_14088c5d0_vt layout");
}

namespace {
// Struct_14088c5d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088c5d0_entry {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_14088c5d0_entry) == 0x10, "Struct_14088c5d0_entry layout");
}

namespace {
// Struct_1408a48d0_recordA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a48d0_recordA {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1408a48d0_recordA) == 0x18, "Struct_1408a48d0_recordA layout");
}

namespace {
// Struct_1408c00a0_recA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c00a0_recA {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408c00a0_recA) == 0x18, "Struct_1408c00a0_recA layout");
}
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" bool CombatPathingRequest_SetupSearch();  // 1408e4e40
extern "C" unsigned CombatPathingGoalPolicyFindTargetLocation_GetClassType(void);  // 1408610a0
extern "C" char* sub_140860ba0(BSTArrayAllocatorFunctor* self, char* src__p);
struct VObj;
struct Struct_14089b3c0;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" long long CombatPathingSearchPolicyStandard_LoadGame(void* self, BGSLoadGameBuffer* buffer);  // 1408e45b0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" int CombatPathingGoalPolicyRetreat_GetClassType();  // 140889a80
extern "C" void CombatPathingGoalPolicyRetreat_LoadGame(void* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 1408ee740
extern "C" void CombatPathingGoalPolicyRetreat_SaveGame(void* sub, BGSSaveGameBuffer* dst);  // 1408ee6e0
extern "C" unsigned CombatPathingGoalPolicyFindAttackLocation_GetClassType(void);  // 1408928e0
extern "C" void CombatNavmeshSearch_GetGoalPolicy(void* a, void* b);  // 14088f1d0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*Put5)(void*, const void*, unsigned, unsigned, unsigned);
extern "C" void sub_14088f140(void* p, BGSLoadGameBuffer* q);
extern "C" void CombatPathingGoalPolicyFindAttackLocation_dtor(void* p);  // 140891cd0
extern "C" unsigned CombatPathingGoalPolicyFlankDistant_GetClassType(void);  // 14089d930
extern "C" void sub_14089b620(long long, long long);
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n);  // 140637e70
typedef void (*BlockFn4)(char* s, void* dst, unsigned n, unsigned r9);
extern "C" unsigned int CombatPathingGoalPolicyFlank_GetClassType();  // 14089d8a0
extern "C" unsigned int CombatPathingSearchPolicyFlank_GetClassType();  // 14089d9c0
extern "C" void CombatPathingGoalPolicyFlank_assign(void* a, void* b);  // 14089c9f0
extern "C" long long CombatPathingSearchPolicyFlank_assign(void* dstp, void* srcp);  // 14089b4b0
extern "C" void CombatPathingGoalPolicyFindTargetLocation_LoadGame(void* self, void* stream);  // 14085d210
extern "C" void* CombatPathingSearchPolicyFlank_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 14089b400
extern "C" void CombatPathingSearchPolicyFlank_dtor(void* p);  // 14089c980
extern "C" unsigned CombatPathingGoalPolicyFlee_GetClassType(void);  // 1408a7dd0
extern "C" unsigned CombatPathingGoalPolicyFindHideCover_StaticInit(void);  // 1408a7d40
namespace {
struct U16 {
    char b[16];
};
}
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
extern "C" unsigned CombatPathingGoalPolicyExitWater_GetClassType(void);  // 1408c2230
extern "C" unsigned CombatPathingGoalPolicyReturnToCombatArea_GetClassType(void);  // 1408c22c0
extern "C" void* CombatPathingGoalPolicyReturnToCombatArea_assign(void* dst, void* src);  // 1408c1950
extern "C" void sub_1408bd120(void* a, BGSLoadGameBuffer* b);
extern "C" unsigned CombatPathingGoalPolicySearchWander_GetClassType(void);  // 1408cfb00
extern "C" char* CombatPathingGoalPolicySearchWander_assign(void* dst, void* src);  // 1408ce940
extern "C" void CombatPathingGoalPolicySearchWander_dtor(void*);  // 1408ce880
extern "C" unsigned CombatPathingGoalPolicySearch_GetClassType(void);  // 1408cfa70
extern "C" long long CombatPathingGoalPolicySearch_assign(void* dst, void* src);  // 1408c9bc0
extern "C" void CombatPathingGoalPolicySearch_SaveGame(void* self, BGSSaveGameBuffer* buf);  // 1408c9a50
extern "C" void CombatPathingGoalPolicySearch_LoadGame(void* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 1408c9b10
extern "C" void CombatPathingGoalPolicySearch_dtor(void* self);  // 1408ce7d0
extern "C" unsigned CombatPathingGoalPolicyFindCover_GetClassType(void);  // 1408d71e0
namespace {
struct RcObj {  // src: GUESS (low)
    void** vt;
    volatile long rc;
};

}

// sub_14085edb0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085edb0: returns bool from sub_1408e4e40; conditionally binds a1+0x118 via vtbl+0x30 result and copies a1+0x148 (16B) into vtbl+0x38 result.
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyFindTargetLocation(void** obj /* src: GUESS (medium) */) {
    SKD_FN(14085edb0);
    CombatPathingRequestForFindTargetLocation* request = static_cast<CombatPathingRequestForFindTargetLocation*>(this);
    bool ready = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (ready) {
        Struct_14088c5d0_vt* vt = (Struct_14088c5d0_vt*)*obj;  // src: GUESS (medium)
        unsigned flagA = CombatPathingGoalPolicyFindTargetLocation_GetClassType();  // src: GUESS (low)
        BSTArrayAllocatorFunctor* bound = (BSTArrayAllocatorFunctor*)(((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vt)->GetGoalPolicy)(obj, flagA));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (bound)
            bound->sub_140860ba0((char*)&request->goalPolicy);
        vt = (Struct_14088c5d0_vt*)*obj;
        unsigned flagB = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        float* vec = (float*)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vt)->GetSearchPolicy)(obj, flagB);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (vec)
            _mm_storeu_ps(vec, _mm_loadu_ps((const float*)&request->searchPolicy.request));
    }
    return (unsigned int)(bool)(ready);
}

// sub_14085ee50  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085ee50: calls sub_1408e4ee0, then sub_140860ba0 on the +0x118 subobjects; copies 16 bytes at +0x148 from a1 to a2 and returns the sub_140860ba0 result.
long long CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFindTargetLocation(CombatPathingRequestGeneric* dst /* src: GUESS (medium) */) {
    SKD_FN(14085ee50);
    CombatPathingRequestForFindTargetLocation* request = static_cast<CombatPathingRequestForFindTargetLocation*>(this);
    this->CombatPathingRequest::CopyTo(dst);
    long long result = (long long)sub_140860ba0((BSTArrayAllocatorFunctor*)((Struct_14085edb0_this*)dst)->goalPolicy, (char*)&request->goalPolicy);  // src: GUESS (medium) callee's return value
    __m128 block = _mm_loadu_ps((const float*)&request->searchPolicy.request);  // src: GUESS (low) 16-byte block at +0x148
    _mm_storeu_ps(&((Struct_14085edb0_this*)dst)->searchPolicy, block);
    return result;
}

// sub_14085eeb0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085eeb0: calls sub_1408e50d0(this), sub_140854fa0(a2, this->+0x138), then tail-jumps sub_1408e44b0(this+0x148, a2).
void CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFindTargetLocation(void* stream /* src: GUESS (medium) */) {
    SKD_FN(14085eeb0);
    CombatPathingRequestForFindTargetLocation* request = static_cast<CombatPathingRequestForFindTargetLocation*>(this);
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)stream);
    CombatObject_Save(stream, (VObj*)request->goalPolicy.targetLocationSearch);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&request->searchPolicy, (BGSSaveGameBuffer*)stream);
}

// sub_14085eef0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085eef0: swap refcounted ptr at this+0x138 from sub_140855090(a2), then tail-call sub_1408e45b0(this+0x148, a2)
long long CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFindTargetLocation(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14085eef0);
    CombatPathingRequestForFindTargetLocation* request = static_cast<CombatPathingRequestForFindTargetLocation*>(this);
    this->CombatPathingRequest::LoadGame(stream);
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)request->goalPolicy.targetLocationSearch;  // src: GUESS (medium)
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((&newObj->_refCount));  // take a reference on the new object
        request->goalPolicy.targetLocationSearch = newObj;
        if (oldObj && _InterlockedExchangeAdd(&oldObj->_refCount, -1) == 1)  // drop the old reference, release on last
            oldObj->DeleteThis();
    }
    return CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, stream);
}

// sub_14085ef60  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14085ef60);
    CombatPathingRequestForFindTargetLocation* request = static_cast<CombatPathingRequestForFindTargetLocation*>(this);
    NiRefObject* refObj = (NiRefObject*)request->goalPolicy.targetLocationSearch;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd(&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    this->CombatPathingRequest::Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x158);
    return this;
}

// sub_140888710  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (order: between 140888690 and 1408887d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// sub_140888710: init helper; calls sub_1408e4de0(p), then if (flags & 1) sub_1415a743c(p, 0x138); returns p.
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140888710);
    this->CombatPathingRequest::Destruct();  // src: GUESS (low)
    // bit 0 selects the second call, which is passed the object size 0x138
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x138);
    return this;  // src: GUESS (low)
}

// sub_140888cc0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_140888cc0: call sub_1408e4ee0(a1,a2), then copy fields +0x118..+0x138 from a1 to a2.
__int64 CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyRetreat(CombatPathingRequestGeneric* dstObj /* src: GUESS (medium) */) {
    SKD_FN(140888cc0);
    CombatPathingRequestForRetreat* request = static_cast<CombatPathingRequestForRetreat*>(this);
    CombatPathingRequestForRetreat* dstBase = static_cast<CombatPathingRequestForRetreat*>(dstObj);  // src: GUESS (medium)
    this->CombatPathingRequest::CopyTo(dstObj);
    *(uint32_t*)&dstBase->goalPolicy.location.x = (*(uint32_t*)&request->goalPolicy.location.x);
    *(uint32_t*)&dstBase->goalPolicy.location.y = (*(uint32_t*)&request->goalPolicy.location.y);
    *(uint32_t*)&dstBase->goalPolicy.location.z = (*(uint32_t*)&request->goalPolicy.location.z);
    unsigned int copiedValue = (*(uint32_t*)&request->goalPolicy.minDistance);  // src: GUESS (low)
    *(uint32_t*)&dstBase->goalPolicy.minDistance = copiedValue;
    _mm_storeu_ps((float*)&dstBase->searchPolicy, _mm_loadu_ps((const float*)&request->searchPolicy));
    return copiedValue;
}

// sub_14088b5f0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
unsigned CombatPathingRequestGeneric::GetType_CombatPathingGoalPolicyRetreat() {
    SKD_FN(14088b5f0);
    return CombatPathingRequestRetreatType();
}

// sub_14088bec0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
void CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyRetreat(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(14088bec0);
    CombatPathingRequestForRetreat* request = static_cast<CombatPathingRequestForRetreat*>(this);
    this->CombatPathingRequest::LoadGame(ctx);
    CombatPathingGoalPolicyRetreat_LoadGame(&request->goalPolicy, ctx);
    CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, ctx);
}

// sub_14088c290  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// Forwards to three member-init routines on the object at this+0x118/+0x128; tail-calls the last.
long long CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyRetreat(BGSSaveGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(14088c290);
    CombatPathingRequestForRetreat* request = static_cast<CombatPathingRequestForRetreat*>(this);
    this->CombatPathingRequest::SaveGame(ctx);
    CombatPathingGoalPolicyRetreat_SaveGame(&request->goalPolicy, ctx);
    return ((long long (*)(void* sub, long long a2))CombatPathingSearchPolicyStandard_SaveGame)(&request->searchPolicy, (long long)ctx);
}

// sub_14088c5d0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyRetreat(void** requestObj /* src: GUESS (low) */) {
    SKD_FN(14088c5d0);
    CombatPathingRequestForRetreat* request = static_cast<CombatPathingRequestForRetreat*>(this);
    bool ok = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (ok) {
        Struct_14088c5d0_vt* vt = (Struct_14088c5d0_vt*)*requestObj;
        unsigned typeId = CombatPathingGoalPolicyRetreat_GetClassType();  // src: GUESS (low)  // known: CombatPathingGoalPolicyRetreat::GetPolicyId
        // vtable slot 0x30: looks up an entry for typeId
        Struct_14088c5d0_entry* entry = (Struct_14088c5d0_entry*)(((void* (*)(void*, unsigned int))vt->unk30))(requestObj, typeId);  // src: GUESS (low)
        if (entry) {
            entry->unk00 = (*(uint32_t*)&request->goalPolicy.location.x);
            entry->unk04 = (*(uint32_t*)&request->goalPolicy.location.y);
            entry->unk08 = (*(uint32_t*)&request->goalPolicy.location.z);
            entry->unk0C = (*(uint32_t*)&request->goalPolicy.minDistance);
        }
        vt = (Struct_14088c5d0_vt*)*requestObj;
        unsigned typeId2 = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)  // known: CombatPathingSearchPolicyStandard_GetTypeId
        // vtable slot 0x38: looks up a second entry for typeId2
        char* dst = (char*)(((void* (*)(void*, unsigned int))vt->unk38))(requestObj, typeId2);  // src: GUESS (low)
        if (dst) {
            _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)&request->searchPolicy.request));
        }
    }
    return (unsigned int)(bool)(ok);
}

// sub_140890cb0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyFindAttackLocation(void** owner /* src: GUESS (low) */) {
    SKD_FN(140890cb0);
    CombatPathingRequestForFindAttackLocation* request = static_cast<CombatPathingRequestForFindAttackLocation*>(this);
    bool gateOpen = CombatPathingRequest_SetupSearch();  // gate: only dispatch when it passes (src: GUESS (low))
    if (gateOpen) {
        Struct_14088c5d0_vt* ownerVtbl = (Struct_14088c5d0_vt*)*owner;  // src: GUESS (low)
        unsigned goalArg = CombatPathingGoalPolicyFindAttackLocation_GetClassType();  // src: GUESS (low)
        Opaque_140890cb0_goal* goal = (Opaque_140890cb0_goal*)(((void* (*)(void*, unsigned int))ownerVtbl->unk30))(owner, goalArg);  // src: GUESS (low)
        if (goal)
            CombatNavmeshSearch_GetGoalPolicy(goal, &request->goalPolicy);  // src: GUESS (low)
        Struct_14088c5d0_vt* ownerVtbl2 = (Struct_14088c5d0_vt*)*owner;  // src: GUESS (low)
        unsigned resultArg = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        Opaque_140890cb0_block* block = (Opaque_140890cb0_block*)(((void* (*)(void*, unsigned int))ownerVtbl2->unk38))(owner, resultArg);  // src: GUESS (low)
        if (block)
            _mm_storeu_ps((float*)block, _mm_loadu_ps((const float*)&request->searchPolicy.request));
    }
    return (unsigned int)(bool)(gateOpen);
}

// sub_140890d50  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
__int64 CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFindAttackLocation(char* dst /* src: GUESS (high) */) {
    SKD_FN(140890d50);
    CombatPathingRequestForFindAttackLocation* request = static_cast<CombatPathingRequestForFindAttackLocation*>(this);
    this->CombatPathingRequest::CopyTo((CombatPathingRequest*)dst);
    // Refcounted pointer at +0x118: retain the new one, release the old one.
    NiRefObject* oldPtr = (NiRefObject*)*(volatile signed __int32**)&((Struct_140890d50_dst*)dst)->unk118;  // src: GUESS (medium)
    volatile Struct_140890d50_newPtr* newPtr = (Struct_140890d50_newPtr*)request->goalPolicy.aimController;  // src: GUESS (medium)
    if ((volatile signed __int32*)oldPtr != &newPtr->unk00) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        *(volatile signed __int32**)&((Struct_140890d50_dst*)dst)->unk118 = &newPtr->unk00;
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    ((Struct_140890d50_dst*)dst)->unk120 = (*(uint32_t*)&request->goalPolicy.goalLocation.x);
    ((Struct_140890d50_dst*)dst)->unk124 = (*(uint32_t*)&request->goalPolicy.goalLocation.y);
    ((Struct_140890d50_dst*)dst)->unk128 = (*(uint32_t*)&request->goalPolicy.goalLocation.z);
    unsigned int field12C = *(uint32_t*)&request->goalPolicy.goalRadius;  // src: GUESS (low)
    ((Struct_140890d50_dst*)dst)->unk12C = field12C;
    // 16-byte block at +0x160 copied with unaligned SSE moves.
    _mm_storeu_si128((__m128i*)(dst + 0x160), _mm_loadu_si128((const __m128i*)&request->searchPolicy));
    return field12C;  // src: GUESS (low)
}

// sub_140890e00  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_140890e00: serializes this object's fields to the stream via helper calls, then tail-calls sub_1408e44b0.
long long CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFindAttackLocation(void* stream /* src: GUESS (medium) */) {
    SKD_FN(140890e00);
    CombatPathingRequestForFindAttackLocation* request = static_cast<CombatPathingRequestForFindAttackLocation*>(this);
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)stream);
    CombatObject_Save(stream, (VObj*)request->goalPolicy.aimController);
    // write a 12-byte block, then a 4-byte block
    ((Put5)BGSSaveGameBuffer_SaveDataEndian)(stream, &request->goalPolicy.goalLocation, 12, 4, 0);
    ((Put5)BGSSaveGameBuffer_SaveDataEndian)(stream, &request->goalPolicy.goalRadius, 4, 4, 0);
    return ((long long (*)(void* self, void* stream))CombatPathingSearchPolicyStandard_SaveGame)(&request->searchPolicy, stream);
}

// sub_140890e80  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_140890e80: calls sub_1408e51e0, then sub_14088f140 on this+0x118, then tail-calls sub_1408e45b0 on this+0x160.
void CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFindAttackLocation(BGSLoadGameBuffer* buffer /* src: GUESS (low) */) {
    SKD_FN(140890e80);
    CombatPathingRequestForFindAttackLocation* request = static_cast<CombatPathingRequestForFindAttackLocation*>(this);
    this->CombatPathingRequest::LoadGame(buffer);
    sub_14088f140(&request->goalPolicy, buffer);
    CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, buffer);
}

// sub_140890ec0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140890ec0);
    CombatPathingRequestForFindAttackLocation* request = static_cast<CombatPathingRequestForFindAttackLocation*>(this);
    CombatPathingGoalPolicyFindAttackLocation_dtor(((Struct_140890ec0_this*)this)->unk138);  // src: GUESS (low)
    NiRefObject* refcounted = (NiRefObject*)request->goalPolicy.aimController;  // src: GUESS (medium) refcounted member at +0x118
    if (refcounted && _InterlockedExchangeAdd(&refcounted->_refCount, -1) == 1)
        refcounted->DeleteThis();
    this->CombatPathingRequest::Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)  // bit 0 requests freeing this
        operator_delete_sized(this, 0x170);
    return this;  // src: GUESS (low)
}

// sub_140894510  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140894510: if sub_1408e4e40() gates, copy a1 config dwords +0x118..+0x130 and 16 bytes +0x138 into two vfunc-allocated records on a2.
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyFlankDistant(void** factory /* src: GUESS (medium) */) {
    SKD_FN(140894510);
    CombatPathingRequestForFlankDistant* request = static_cast<CombatPathingRequestForFlankDistant*>(this);
    bool gated = CombatPathingRequest_SetupSearch();  // src: GUESS (high)
    if (gated) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)*factory;  // src: GUESS (high)
        // sub_14089d930 is GetCombatPathingGoalPolicyFlankDistant; its result selects the first record type
        unsigned goalPolicyType = CombatPathingGoalPolicyFlankDistant_GetClassType();  // src: GUESS (medium)
        unsigned* rec0 = (unsigned*)((void* (*)(void*, unsigned))vtbl->unk30)(factory, goalPolicyType);  // src: GUESS (medium)
        if (rec0) {
            rec0[0] = (*(uint32_t*)&request->goalPolicy.startLocation.x);
            rec0[1] = (*(uint32_t*)&request->goalPolicy.startLocation.y);
            rec0[2] = (*(uint32_t*)&request->goalPolicy.startLocation.z);
            rec0[3] = (*(uint32_t*)&request->goalPolicy.goalLocation.x);
            rec0[4] = (*(uint32_t*)&request->goalPolicy.goalLocation.y);
            rec0[5] = (*(uint32_t*)&request->goalPolicy.goalLocation.z);
            rec0[6] = ((Struct_140894510_this*)this)->goalExtra;
        }
        vtbl = (Struct_14088c5d0_vt*)*factory;  // src: GUESS (high)
        // sub_140861130 is CombatPathingSearchPolicyStandard_GetTypeId; its result selects the second record type
        unsigned searchPolicyType = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (medium)
        __m128i* rec1 = (__m128i*)((void* (*)(void*, unsigned))vtbl->unk38)(factory, searchPolicyType);  // src: GUESS (medium)
        if (rec1)
            _mm_storeu_si128(rec1, _mm_loadu_si128((const __m128i*)&request->searchPolicy));
    }
    return (unsigned int)(bool)(gated);
}

// sub_1408945e0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
namespace {
// the 16-byte block at +0x138 is four floats, copied as one struct
struct Value16_1408945e0 {
    float x;
    float y;
    float z;
    float w;
};
}

// sub_1408945e0: calls sub_1408e4ee0(a1,a2), then copies fields +0x118..+0x13C from a1 to a2; returns the +0x130 dword.
// body: MUDCRAB (unmapped/support/Obj8945e0.cpp)
unsigned int CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFlankDistant(char* dst /* src: GUESS (medium) */) {
    SKD_FN(1408945e0);
    CombatPathingRequestForFlankDistant* request = static_cast<CombatPathingRequestForFlankDistant*>(this);
    this->CombatPathingRequest::CopyTo((CombatPathingRequest*)dst);
    Struct_1408945e0_dst* out = (Struct_1408945e0_dst*)dst;
    out->unk118 = (*(uint32_t*)&request->goalPolicy.startLocation.x);
    out->unk11C = (*(uint32_t*)&request->goalPolicy.startLocation.y);
    out->unk120 = (*(uint32_t*)&request->goalPolicy.startLocation.z);
    out->unk124 = (*(uint32_t*)&request->goalPolicy.goalLocation.x);
    out->unk128 = (*(uint32_t*)&request->goalPolicy.goalLocation.y);
    out->unk12C = (*(uint32_t*)&request->goalPolicy.goalLocation.z);
    unsigned int value130 = ((Struct_140894510_this*)this)->goalExtra;  // src: GUESS (medium)
    out->unk130 = value130;
    *(Value16_1408945e0*)(dst + 0x138) = *(Value16_1408945e0*)((Struct_140894510_this*)this)->searchPolicy;  // src: GUESS (medium)
    return value130;  // src: GUESS (low)
}

// sub_140894680  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140894680: calls sub_1408e50d0, sub_14089b620(a1+0x118,a2), then tail-calls sub_1408e44b0(a1+0x138,a2).
long long CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFlankDistant(long long saveCtx /* src: GUESS (low) */) {
    SKD_FN(140894680);
    // Two sub-objects at +0x118 and +0x138 are handled after the initial call.
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)saveCtx);
    sub_14089b620((long long)this + 0x118, saveCtx);
    return ((long long (*)(long long, long long))CombatPathingSearchPolicyStandard_SaveGame)((long long)this + 0x138, saveCtx);
}

// sub_1408946c0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_1408946c0: calls sub_1408e51e0, emits three fixed-size blocks at a1+0x118/0x124/0x130 (r9=4 each), then tail-calls sub_1408e45b0(a1+0x138, a2).
void CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFlankDistant(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408946c0);
    CombatPathingRequestForFlankDistant* request = static_cast<CombatPathingRequestForFlankDistant*>(this);
    this->CombatPathingRequest::LoadGame(stream);
    ((BlockFn4)BGSLoadGameBuffer_LoadDataEndian)((char*)stream, &request->goalPolicy, 0xCu, 4u);
    ((BlockFn4)BGSLoadGameBuffer_LoadDataEndian)((char*)stream, &request->goalPolicy.goalLocation.x, 0xCu, 4u);
    ((BlockFn4)BGSLoadGameBuffer_LoadDataEndian)((char*)stream, &request->goalPolicy.flankDistance, 4u, 4u);
    CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, stream);
}

// sub_140894750  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_140894750: call sub_1408e4de0(a1); if (a2 & 1) sub_1415a743c(a1, 0x148); return a1
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140894750);
    this->CombatPathingRequest::Destruct();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x148);
    return this;  // src: GUESS (low)
}

// sub_140895120  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_140895120: bool-gated vtable lookups at +0x30/+0x38 of a2, dispatching into a1+0x118 / a1+0x150 handlers.
unsigned int CombatPathingRequestGeneric::RegisterSearchPolicies(char* self /* src: GUESS (medium) */) {
    SKD_FN(140895120);
    CombatPathingRequestForFlank* request = static_cast<CombatPathingRequestForFlank*>(this);
    bool gateOk = CombatPathingRequest_SetupSearch();  // src: GUESS (low)
    if (gateOk) {
        Struct_14088c5d0_vt* selfVtbl = (Struct_14088c5d0_vt*)*(char**)self;  // src: GUESS (high)
        unsigned int flankIdA = CombatPathingGoalPolicyFlank_GetClassType();  // src: GUESS (low)
        CombatPathingGoalPolicyFlank* handleA = (CombatPathingGoalPolicyFlank*)((void* (*)(void*, unsigned int))((const CombatPathingRequestGeneric_vtbl*)selfVtbl)->PrintDebugText)(self, flankIdA);  // src: GUESS (low)
        if (handleA)
            CombatPathingGoalPolicyFlank_assign(handleA, &request->goalPolicy);
        Struct_14088c5d0_vt* vtblReload = (Struct_14088c5d0_vt*)*(char**)self;  // src: GUESS (medium)
        unsigned int flankIdB = CombatPathingSearchPolicyFlank_GetClassType();  // src: GUESS (low)
        Opaque_140895120_handleB* handleB = (Opaque_140895120_handleB*)((void* (*)(void*, unsigned int))((const CombatPathingRequestGeneric_vtbl*)vtblReload)->SetupSearch)(self, flankIdB);  // src: GUESS (low)
        if (handleB)
            CombatPathingSearchPolicyFlank_assign(handleB, &request->searchPolicy);
    }
    return (unsigned int)(bool)(gateOk);
}

// sub_1408951c0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_1408951c0: copy-assign state from a1 into a2 (sub-objects at +0x118, refcounted ptr at +0x148, tail-call +0x150)
__int64 CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFlank(CombatPathingRequest* dstAddr /* src: GUESS (medium) */) {
    SKD_FN(1408951c0);
    CombatPathingRequestForFlank* request = static_cast<CombatPathingRequestForFlank*>(this);
    Struct_1408951c0_dst* dst = (Struct_1408951c0_dst*)dstAddr;  // src: GUESS (medium)
    // base class copy first
    this->CombatPathingRequest::CopyTo(dstAddr);
    sub_140860ba0((BSTArrayAllocatorFunctor*)&dst->goalPolicy, (char*)&request->goalPolicy);
    NiRefObject* oldPtr = (NiRefObject*)dst->unk148;  // src: GUESS (medium) (refcounted target, old)
    volatile long* newPtr = (volatile long*)request->goalPolicy.flankingData;  // src: GUESS (medium) (refcounted target, new)
    if ((volatile long*)oldPtr != newPtr) {
        // take a reference on the new target before dropping the old one
        if (newPtr)
            _InterlockedIncrement(newPtr + 2);
        *(volatile long**)&dst->unk148 = newPtr;
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    return CombatPathingSearchPolicyFlank_assign(&dst->searchPolicy, &request->searchPolicy);
}

// sub_1408952f0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// Swaps the refcounted object at this+0x148 for sub_140855090(stream), then tail-calls sub_14089b400(this+0x150, stream).
void* CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFlank(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408952f0);
    CombatPathingRequestForFlank* request = static_cast<CombatPathingRequestForFlank*>(this);
    this->CombatPathingRequest::LoadGame(stream);
    CombatPathingGoalPolicyFindTargetLocation_LoadGame(&request->goalPolicy, stream);
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)request->goalPolicy.flankingData;  // src: GUESS (medium)
    // Swap in the new refcounted object; take a reference on it before publishing.
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((&newObj->_refCount));
        request->goalPolicy.flankingData = newObj;
        // release the previous refcounted object
        if (oldObj && _InterlockedExchangeAdd(&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return CombatPathingSearchPolicyFlank_LoadGame(&request->searchPolicy, stream);
}

// sub_140895380  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140895380);
    CombatPathingRequestForFlank* request = static_cast<CombatPathingRequestForFlank*>(this);
    CombatPathingSearchPolicyFlank_dtor(&request->searchPolicy);
    NiRefObject* refA = (NiRefObject*)request->goalPolicy.flankingData;  // src: GUESS (low)
    // refcount drop; on last release call vtable slot 1 (destroy)
    if (refA && _InterlockedExchangeAdd(&refA->_refCount, -1) == 1)
        refA->DeleteThis();
    NiRefObject* refB = (NiRefObject*)request->goalPolicy.targetLocationSearch;  // src: GUESS (low)
    if (refB && _InterlockedExchangeAdd(&refB->_refCount, -1) == 1)
        refB->DeleteThis();
    this->CombatPathingRequest::Destruct();  // base class destructor: CombatPathingRequest::~CombatPathingRequest
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);  // delete path, size 0x1a8
    return this;  // src: GUESS (low)
}

// sub_1408a48d0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a48d0: gate on sub_1408e4e40; fill two vtable-allocated records from a1 fields (0x118..0x13F).
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyFlee(void** dispatch /* src: GUESS (low) */) {
    SKD_FN(1408a48d0);
    CombatPathingRequestForFlee* request = static_cast<CombatPathingRequestForFlee*>(this);
    bool gateOpen = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (gateOpen) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)*dispatch;  // src: GUESS (medium)
        unsigned recordKindA = CombatPathingGoalPolicyFlee_GetClassType();  // src: GUESS (low)
        Struct_1408a48d0_recordA* recordA = (Struct_1408a48d0_recordA*)(((void* (*)(void*, unsigned int))vtbl->unk30))(dispatch, recordKindA);  // src: GUESS (low)
        if (recordA) {
            recordA->unk00 = (*(uint32_t*)&request->goalPolicy.location.x);
            recordA->unk04 = (*(uint32_t*)&request->goalPolicy.location.y);
            recordA->unk08 = (*(uint32_t*)&request->goalPolicy.location.z);
            recordA->unk0C = (*(uint32_t*)&request->goalPolicy.minDistance);
            recordA->unk10 = (long long)request->goalPolicy.search;
        }
        Struct_14088c5d0_vt* vtblB = (Struct_14088c5d0_vt*)*dispatch;  // src: GUESS (medium)
        unsigned recordKindB = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        Opaque_1408a48d0_recordB* recordB = (Opaque_1408a48d0_recordB*)(((void* (*)(void*, unsigned int))vtblB->unk38))(dispatch, recordKindB);  // src: GUESS (low)
        if (recordB) {
            _mm_storeu_ps((float*)recordB, _mm_loadu_ps((const float*)&request->searchPolicy.request));
        }
    }
    return (unsigned int)(bool)(gateOpen);
}

// sub_1408a4990  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
long long CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFlee(char* dst /* src: GUESS (high) */) {
    SKD_FN(1408a4990);
    CombatPathingRequestForFlee* request = static_cast<CombatPathingRequestForFlee*>(this);
    this->CombatPathingRequest::CopyTo((CombatPathingRequest*)dst);
    *(uint32_t*)&((CombatPathingRequestForFlee*)dst)->goalPolicy.location.x = (*(uint32_t*)&request->goalPolicy.location.x);
    *(uint32_t*)&((CombatPathingRequestForFlee*)dst)->goalPolicy.location.y = (*(uint32_t*)&request->goalPolicy.location.y);
    *(uint32_t*)&((CombatPathingRequestForFlee*)dst)->goalPolicy.location.z = (*(uint32_t*)&request->goalPolicy.location.z);
    *(uint32_t*)&((CombatPathingRequestForFlee*)dst)->goalPolicy.minDistance = (*(uint32_t*)&request->goalPolicy.minDistance);
    void* tailQword = request->goalPolicy.search;  // src: GUESS (medium) qword copied and returned
    ((CombatPathingRequestForFlee*)dst)->goalPolicy.search = tailQword;
    _mm_storeu_ps((float*)(dst + 0x130), _mm_loadu_ps((const float*)&request->searchPolicy.request));
    return (long long)tailQword;  // src: GUESS (low)
}

// sub_1408a4a10  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
void CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFlee(BGSSaveGameBuffer* context /* src: GUESS (low) */) {
    SKD_FN(1408a4a10);
    CombatPathingRequestForFlee* request = static_cast<CombatPathingRequestForFlee*>(this);
    this->CombatPathingRequest::SaveGame(context);
    CombatPathingGoalPolicyRetreat_SaveGame(&request->goalPolicy, context);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&request->searchPolicy, context);
}

// sub_1408a4a50  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a4a50: calls sub_1408e51e0, sub_1408ee740 on +0x118, then tail-calls sub_1408e45b0 on +0x130
// Callee names (comment only): sub_1408e51e0 = CombatPathingRequest::LoadGame, sub_1408ee740 = ReadPosition12AndFloat4, sub_1408e45b0 = VCombatPathDestination::LoadBase
__int64 CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFlee(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1408a4a50);
    CombatPathingRequestForFlee* request = static_cast<CombatPathingRequestForFlee*>(this);
    this->CombatPathingRequest::LoadGame(ctx);
    CombatPathingGoalPolicyRetreat_LoadGame(&request->goalPolicy, ctx);
    return CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, ctx);
}

// sub_1408a4a90  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_1408a4a90: calls sub_1408e4de0(a1); if (a2 & 1) sub_1415a743c(a1, 0x140); returns a1.
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a4a90);
    // destroys the CombatPathingRequest base (sub_1408e4de0 = ~CombatPathingRequest)
    this->CombatPathingRequest::Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}

// sub_1408a5120  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyFindHideCover(void** outHolder /* src: GUESS (low) */) {
    SKD_FN(1408a5120);
    CombatPathingRequestForFindHideCover* request = static_cast<CombatPathingRequestForFindHideCover*>(this);
    bool enabled = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (enabled) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)*outHolder;  // src: GUESS (high)
        unsigned slotArg = CombatPathingGoalPolicyFindHideCover_StaticInit();  // src: GUESS (low)
        volatile long** slot = (volatile long**)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vtbl)->GetGoalPolicy)(outHolder, slotArg);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (slot) {
            // Refcount swap: take a ref on the new pointer, store it, release the old one.
            NiRefObject* oldRef = (NiRefObject*)*slot;  // src: GUESS (medium)
            volatile long* newRef = (volatile long*)request->goalPolicy.coverSearch;  // src: GUESS (medium)
            if (*slot != newRef) {
                if (newRef)
                    _InterlockedIncrement(newRef + 2);
                *slot = newRef;
                if (oldRef && _InterlockedExchangeAdd(&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
        Struct_14088c5d0_vt* vtbl2 = (Struct_14088c5d0_vt*)*outHolder;  // src: GUESS (high)
        unsigned slotArg2 = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        U16* dst = (U16*)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vtbl2)->GetSearchPolicy)(outHolder, slotArg2);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (dst)
            *dst = *(U16*)&request->searchPolicy.request;
    }
    return (unsigned int)(bool)(enabled);
}

// sub_1408a51e0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 24 of 24 other sourced functions in this slot have the name)
// sub_1408a51e0: swap-in shared ref at +0x118 (addref new / release old) and copy 16 bytes at +0x120
__int64 CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFindHideCover(char* dst /* src: GUESS (medium) */) {
    SKD_FN(1408a51e0);
    CombatPathingRequestForFindHideCover* request = static_cast<CombatPathingRequestForFindHideCover*>(this);
    this->CombatPathingRequest::CopyTo((CombatPathingRequest*)dst);
    // dst's old shared ref; released below after the swap
    volatile long* oldRef = *(volatile long**)&((Struct_1408a5120_this*)dst)->unk118;  // src: GUESS (medium)
    __int64 ret = (long long)request->goalPolicy.coverSearch;  // src: GUESS (medium)
    if (oldRef != (volatile long*)ret) {
        // addref the new ref (refcount at +8) before storing it
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 8));
        *(__int64*)&((Struct_1408a5120_this*)dst)->unk118 = ret;
        if (oldRef) {
            // drop the old ref; on last release call its vtable slot 1 (destructor-like)
            ret = (unsigned int)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((int)ret == 1)
                ret = ((__int64 (*)(volatile long*))(*(NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    _mm_storeu_ps((float*)(dst + 0x120), _mm_loadu_ps((float*)&request->searchPolicy.request));
    return ret;  // src: GUESS (low)
}

// sub_1408a5260  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatPathingRequest; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
// sub_1408a5260: calls sub_1408e50d0, forwards this->+0x118 via sub_140854fa0, then tail-calls sub_1408e44b0(this+0x120, a2).
void CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFindHideCover(void* stream /* src: GUESS (low) */) {
    SKD_FN(1408a5260);
    CombatPathingRequestForFindHideCover* request = static_cast<CombatPathingRequestForFindHideCover*>(this);
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)stream);
    // Forward the object stored at this+0x118 to the stream.
    CombatObject_Save(stream, (VObj*)request->goalPolicy.coverSearch);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&request->searchPolicy.request, (BGSSaveGameBuffer*)stream);
}

// sub_1408a52a0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of CombatPathingRequest; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// sub_1408a52a0: swap ref-counted pointer at +0x118 from stream lookup, then forward to sub_1408e45b0(this+0x120, a2).
void CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFindHideCover(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a52a0);
    CombatPathingRequestForFindHideCover* request = static_cast<CombatPathingRequestForFindHideCover*>(this);
    // Base load is CombatPathingRequest::LoadGame (sub_1408e51e0).
    this->CombatPathingRequest::LoadGame(stream);
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)request->goalPolicy.coverSearch;  // src: GUESS (medium)
    if (oldRef != newRef) {
        // Take a reference on the new object before dropping the old one.
        if (newRef)
            _InterlockedIncrement((&newRef->_refCount));
        request->goalPolicy.coverSearch = newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    // Forwards to the sub-object's load (VCombatPathDestination::LoadBase).
    CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy.request, stream);
}

namespace {
// the block of the object, freed when its scope ends
struct Free_1408a5310 {
    void* block;
    ~Free_1408a5310() { operator_delete_sized(block, 0x130); }
};
// releases the reference this object holds; the last reference destroys the held object
struct RefRelease1408a5310 {
    RefObj* held;
    explicit RefRelease1408a5310(RefObj* ref) : held(ref) {}
    ~RefRelease1408a5310() {
        if (held && _InterlockedExchangeAdd(&held->rc, -1) == 1)
            ((NiRefObject*)held)->DeleteThis();
    }
};
// the base class chain of the object, run after the derived body
struct DtorBase1408a5310 {
    ~DtorBase1408a5310() {
        ((CombatPathingRequest*)this)->CombatPathingRequest::Destruct();
    }
};
// the class's own destructor body: the reference held at +0x118 is released by RefRelease1408a5310
struct DtorBody1408a5310 : DtorBase1408a5310 {
    unsigned char _pad_0[0x118];
    RefObj* held;
};
}

// sub_1408a5310  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a5310);
    {
        // the held reference is released first, then the base class chain runs
        RefRelease1408a5310 ref(((DtorBody1408a5310*)this)->held);
    }
    ((DtorBase1408a5310*)this)->~DtorBase1408a5310();
    // bit 0 of flags: also free the 0x130-byte object
    if ((flags & 1) != 0) {
        Free_1408a5310 release{this};
    }
    return this;  // src: GUESS (low)
}

// sub_1408c00a0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c00a0: gated dual vtable-dispatch that fills two records from a1's fields; returns guard result.
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyExitWater(void** host /* src: GUESS (medium) */) {
    SKD_FN(1408c00a0);
    CombatPathingRequestForExitWater* request = static_cast<CombatPathingRequestForExitWater*>(this);
    bool hasGate = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (hasGate) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)*host;  // src: GUESS (medium)
        // sub_1408c2230 is GetCombatPathingGoalPolicyExitWaterId; its id selects the first record
        unsigned recordId = CombatPathingGoalPolicyExitWater_GetClassType();  // src: GUESS (medium)
        Struct_1408c00a0_recA* recA = (Struct_1408c00a0_recA*)(((void* (*)(void*, unsigned int))vtbl->unk30))(host, recordId);  // src: GUESS (medium)
        if (recA) {
            // copy the 0x118..0x12C block of this into the first record
            recA->unk00 = (long long)request->goalPolicy.search;
            recA->unk08 = (*(uint32_t*)&request->goalPolicy.goalLocation.x);
            recA->unk0C = (*(uint32_t*)&request->goalPolicy.goalLocation.y);
            recA->unk10 = (*(uint32_t*)&request->goalPolicy.goalLocation.z);
        }
        Struct_14088c5d0_vt* vtbl2 = (Struct_14088c5d0_vt*)*host;  // src: GUESS (medium)
        // sub_140861130 is CombatPathingSearchPolicyStandard_GetTypeId; its id selects the second record
        unsigned recordId2 = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (medium)
        Opaque_1408c00a0_recB* recB = (Opaque_1408c00a0_recB*)(((void* (*)(void*, unsigned int))vtbl2->unk38))(host, recordId2);  // src: GUESS (medium)
        if (recB)
            _mm_storeu_si128((__m128i*)recB, _mm_loadu_si128((const __m128i*)&request->searchPolicy));
    }
    return (unsigned int)(bool)(hasGate);
}

// sub_1408c0150  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c0150: call sub_1408e4ee0, then copy fields at +0x118..+0x140 from a1 to a2; returns a1->[+0x128] zero-extended.
__int64 CombatPathingRequestGeneric::CopyTo(__int64 dst /* src: GUESS (medium) */) {
    SKD_FN(1408c0150);
    this->CombatPathingRequest::CopyTo((CombatPathingRequest*)dst);
    ((Struct_1408c0150_dst*)dst)->goalPolicy = *(__int64*)((char*)this + 0x118);
    ((Struct_1408c0150_dst*)dst)->unk120 = *(int*)((char*)this + 0x120);
    ((Struct_1408c0150_dst*)dst)->unk124 = *(int*)((char*)this + 0x124);
    unsigned int flags = *(unsigned int*)((char*)this + 0x128);  // src: GUESS (low) returned as the result
    ((Struct_1408c0150_dst*)dst)->unk128 = flags;
    __m128 block = _mm_loadu_ps((float*)((char*)this + 0x130));  // src: GUESS (low) 16-byte block at +0x130
    _mm_storeu_ps(&((Struct_1408c0150_dst*)dst)->searchPolicy, block);
    return flags;
}

// sub_1408c01c0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c01c0: calls sub_1408e50d0(this), then tail-calls sub_1408e44b0(this + 0x130, a2)
void CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyExitWater(long long context /* src: GUESS (low) */) {
    SKD_FN(1408c01c0);
    CombatPathingRequestForExitWater* request = static_cast<CombatPathingRequestForExitWater*>(this);
    // base class save first, then the 0x130 subobject
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)context);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&request->searchPolicy, (BGSSaveGameBuffer*)context);
}

// sub_1408c01f0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c01f0: call sub_1408e51e0(a1,a2), then tail-jump sub_1408e45b0(a1+0x130,a2)
long long CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyExitWater(BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(1408c01f0);
    CombatPathingRequestForExitWater* request = static_cast<CombatPathingRequestForExitWater*>(this);
    this->CombatPathingRequest::LoadGame(arg);
    return CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, arg);
}

// sub_1408c0220  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_1408c0220: call sub_1408e4de0(p); if (flags & 1) sub_1415a743c(p, 0x140); return p.
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c0220);
    this->CombatPathingRequest::Destruct();  // src: GUESS (low)
    // bit 0 is the deleting-destructor flag; the 0x140 size is passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}

// sub_1408c0970  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408c0970: vtable dispatch on a2 via sub_1408c22c0/sub_140861130, copies 16 bytes from this+0x150 to result, returns sub_1408e4e40().
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyReturnToCombatArea(void** obj /* src: GUESS (low) */) {
    SKD_FN(1408c0970);
    CombatPathingRequestForReturnToCombatArea* request = static_cast<CombatPathingRequestForReturnToCombatArea*>(this);
    bool hasResult = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (hasResult) {
        // vtable slot 0x30 on obj is not in any known header, so the dispatch stays as raw offsets
        Struct_14088c5d0_vt* vt = (Struct_14088c5d0_vt*)*obj;
        unsigned slotArg = CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // src: GUESS (low)
        Opaque_1408c0970_first* first = (Opaque_1408c0970_first*)(((void* (*)(void*, unsigned int))vt->unk30))(obj, slotArg);  // src: GUESS (low)
        if (first)
            // this+0x118 lies past the end of the generated header (last known member ends at 0x118)
            CombatPathingGoalPolicyReturnToCombatArea_assign(first, &request->goalPolicy);
        Struct_14088c5d0_vt* secondDispatch = (Struct_14088c5d0_vt*)*obj;
        unsigned secondArg = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        Opaque_1408c0970_second* second = (Opaque_1408c0970_second*)(((void* (*)(void*, unsigned int))secondDispatch->unk38))(obj, secondArg);  // src: GUESS (low)
        if (second)
            // this+0x150 is also beyond the header's known layout; copied as a raw 16-byte block
            _mm_storeu_si128((__m128i*)second, _mm_loadu_si128((const __m128i*)&request->searchPolicy));
    }
    return (unsigned int)(bool)(hasResult);
}

// sub_1408c0a10  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c0a10: calls sub_1408e4ee0(a1,a2), then sub_1408c1950(a2+0x118,a1+0x118); copies 16 bytes at +0x150 from a1 to a2; returns the sub_1408c1950 result.
__int64 CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyReturnToCombatArea(CombatPathingRequest* dst /* src: GUESS (low) */) {
    SKD_FN(1408c0a10);
    this->CombatPathingRequest::CopyTo(dst);
    s64 subResult = (__int64)CombatPathingGoalPolicyReturnToCombatArea_assign((char*)dst + 0x118, (char*)this + 0x118);  // src: GUESS (medium)
    _mm_storeu_ps((float*)((char*)dst + 0x150), _mm_loadu_ps((const float*)((char*)this + 0x150)));
    return subResult;  // src: GUESS (low)
}

// sub_1408c0a70  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c0a70: calls sub_1408e50d0, copies this+0x138 via sub_140854fa0, copies 12 bytes from this+0x140, tail-calls sub_1408e44b0(this+0x150, a2).
long long CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyReturnToCombatArea(BGSSaveGameBuffer* out /* src: GUESS (medium) */) {
    SKD_FN(1408c0a70);
    CombatPathingRequestForReturnToCombatArea* request = static_cast<CombatPathingRequestForReturnToCombatArea*>(this);
    // base CombatPathingRequest::SaveGame first
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)out);
    // sub-object at +0x138 (SaveObjectReference)
    CombatObject_Save(out, (VObj*)request->goalPolicy.combatArea);
    // raw 12-byte block at +0x140 (BGSSaveGameBuffer::SaveDataEndian)
    ((void (*)(BGSSaveGameBuffer* buf, const void* src, unsigned n, int a4, int a5))BGSSaveGameBuffer_SaveDataEndian)(out, &request->goalPolicy.goalLocation, 12, 4, 0);
    // tail: VCombatPathDestination::SaveGame on +0x150
    return ((long long (*)(void* a, void* b))CombatPathingSearchPolicyStandard_SaveGame)(&request->searchPolicy, out);
}

// sub_1408c0ad0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c0ad0: calls sub_1408e51e0, sub_1408bd120(this+0x118), then tail-jumps sub_1408e45b0(this+0x150).
__int64 CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyReturnToCombatArea(BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(1408c0ad0);
    CombatPathingRequestForReturnToCombatArea* request = static_cast<CombatPathingRequestForReturnToCombatArea*>(this);
    this->CombatPathingRequest::LoadGame(arg);
    sub_1408bd120(&request->goalPolicy, arg);  // sub-object at +0x118
    return CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, arg);  // sub-object at +0x150, tail call
}

namespace {
// the refcounted member at +0x138: its destructor drops the reference and calls DeleteThis on the last one
struct RefPtr_1408c0b10 {
    NiRefObject* ptr;
    explicit RefPtr_1408c0b10(void* p) : ptr((NiRefObject*)p) {}
    ~RefPtr_1408c0b10() {
        if (ptr && _InterlockedExchangeAdd(&ptr->_refCount, -1) == 1)
            ptr->DeleteThis();
    }
};
// the base class teardown, run implicitly after the derived destructor body
struct DtorBase_1408c0b10 {
    ~DtorBase_1408c0b10() {
        ((CombatPathingRequest*)this)->CombatPathingRequest::Destruct();  // base class teardown
    }
};
// the block of the object, freed when its scope ends
struct Free_1408c0b10 {
    void* block;
    ~Free_1408c0b10() { operator_delete_sized(block, 0x160); }
};
// the object's teardown, run as the explicit destructor of this struct: the member at +0x138 is released while the object is still whole, then the base teardown runs
struct DtorBody_1408c0b10 : DtorBase_1408c0b10 {
    ~DtorBody_1408c0b10() {
        RefPtr_1408c0b10 sharedRef(((Struct_1408c0b10_this*)this)->unk138);  // src: GUESS (medium) refcounted member at +0x138
    }
};
}

// sub_1408c0b10  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_1408c0b10: release refcounted member at +0x138, base teardown, optional sized free (flag bit 0).
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c0b10);
    ((DtorBody_1408c0b10*)this)->~DtorBody_1408c0b10();
    if ((flags & 1) != 0) {  // bit 0: sized delete of 0x160-byte object
        Free_1408c0b10 release{this};
    }
    return this;
}

// sub_1408ccc60  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicySearchWander(void** obj /* src: GUESS (medium) */) {
    SKD_FN(1408ccc60);
    CombatPathingRequestForSearchWander* request = static_cast<CombatPathingRequestForSearchWander*>(this);
    bool gateOpen = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (gateOpen) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)*obj;  // src: GUESS (medium)
        unsigned arg = CombatPathingGoalPolicySearchWander_GetClassType();  // src: GUESS (low)
        CombatPathingGoalPolicySearchWander* result = (CombatPathingGoalPolicySearchWander*)(((void* (*)(void*, unsigned int))vtbl->unk30))(obj, arg);  // src: GUESS (low)
        if (result)
            CombatPathingGoalPolicySearchWander_assign(result, &request->goalPolicy);  // 0x118 is past the shared prefix struct; offset kept as-is
        Struct_14088c5d0_vt* vtbl2 = (Struct_14088c5d0_vt*)*obj;  // src: GUESS (medium)
        unsigned secondArg = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        Opaque_1408ccc60_result2* result2 = (Opaque_1408ccc60_result2*)(((void* (*)(void*, unsigned int))vtbl2->unk38))(obj, secondArg);  // src: GUESS (low)
        if (result2)
            _mm_storeu_ps((float*)result2, _mm_loadu_ps((const float*)&request->searchPolicy.request));  // 0x148 is past the prefix struct too
    }
    return (unsigned int)(bool)(gateOpen);
}

// sub_1408ccd00  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
__int64 CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicySearchWander(CombatPathingRequest* dst /* src: GUESS (medium) */) {
    SKD_FN(1408ccd00);
    CombatPathingRequestForSearchWander* request = static_cast<CombatPathingRequestForSearchWander*>(this);
    __int64 ret;  // src: GUESS (medium)
    this->CombatPathingRequest::CopyTo(dst);
    ret = (__int64)CombatPathingGoalPolicySearchWander_assign((char*)dst + 0x118, &request->goalPolicy);  // src: GUESS (low)
    _mm_storeu_ps((float*)((char*)dst + 0x148),
                     _mm_loadu_ps((const float*)&request->searchPolicy.request));
    return ret;  // src: GUESS (low)
}

// sub_1408ccd60  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408ccd60: calls sub_1408e50d0, copies a1+0x118 into a temp, then sub_140442be0, sub_140639f00 (12 bytes from a1+0x128), tail-jumps to sub_1408e44b0(a1+0x148, a2).
long long CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicySearchWander(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408ccd60);
    CombatPathingRequestForSearchWander* request = static_cast<CombatPathingRequestForSearchWander*>(this);
    int value;  // src: GUESS (medium)
    // base class serializes its part first
    this->CombatPathingRequest::SaveGame(buf);
    value = request->goalPolicy.actorHandle;
    buf->WriteObjectHandle((unsigned*)&value, 0);
    buf->SaveDataEndian(&request->goalPolicy.wanderLocation, 12);
    // tail call into the nested sub-object save
    return ((long long (*)(char* self, char* buf))CombatPathingSearchPolicyStandard_SaveGame)((char*)&request->searchPolicy, (char*)buf);
}

// sub_1408cce30  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cce30: scalar-deleting-style teardown of sub-object at +0x118, then base teardown; frees (size 0x158) if flag bit0 set; returns this.
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cce30);
    CombatPathingRequestForSearchWander* request = static_cast<CombatPathingRequestForSearchWander*>(this);
    // Tear down the embedded sub-object at +0x118 first, then the base (CombatPathingRequest).
    CombatPathingGoalPolicySearchWander_dtor(&request->goalPolicy);  // src: GUESS (low)
    this->CombatPathingRequest::Destruct();  // src: GUESS (low)
    // Bit0 of flags requests freeing the object's storage (0x158 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x158);
    return this;  // src: GUESS (low)
}

// sub_1408cd470  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408cd470: gated vtable dispatch on a2 with a 16-byte copy from a1+0x158 into the result.
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicySearch(void** dispatch /* src: GUESS (low) */) {
    SKD_FN(1408cd470);
    CombatPathingRequestForSearch* request = static_cast<CombatPathingRequestForSearch*>(this);
    bool gated = CombatPathingRequest_SetupSearch();  // src: GUESS (medium)
    if (gated) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)*dispatch;  // src: GUESS (high)
        // sub_1408cfa70 is GetCachedCombatValue
        unsigned slot30Arg = CombatPathingGoalPolicySearch_GetClassType();  // src: GUESS (low)
        CombatPathingGoalPolicySearch* result30 = (CombatPathingGoalPolicySearch*)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vtbl)->GetGoalPolicy)(dispatch, slot30Arg);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        if (result30)
            CombatPathingGoalPolicySearch_assign(result30, &request->goalPolicy);  // CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFindAttackLocation
        Struct_14088c5d0_vt* vtbl2 = (Struct_14088c5d0_vt*)*dispatch;  // src: GUESS (high)
        // sub_140861130 is CombatPathingSearchPolicyStandard_GetTypeId
        unsigned searchPolicyArg = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        Opaque_1408cd470_result38* result38 = (Opaque_1408cd470_result38*)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vtbl2)->GetSearchPolicy)(dispatch, searchPolicyArg);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        // 16-byte copy of this+0x158 into the slot-0x38 result
        if (result38)
            _mm_storeu_si128((__m128i*)result38, _mm_loadu_si128((const __m128i*)&request->searchPolicy));
    }
    return (unsigned int)(bool)(gated);
}

// sub_1408cd510  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::CopyTo  // src: LE_MAP (?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cd510: calls sub_1408e4ee0(a1,a2), then sub_1408c9bc0(a2+0x118,a1+0x118), copies 16 bytes a1+0x158 -> a2+0x158, returns helper result.
long long CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicySearch(CombatPathingRequest* dst /* src: GUESS (medium) */) {
    SKD_FN(1408cd510);
    CombatPathingRequestForSearch* request = static_cast<CombatPathingRequestForSearch*>(this);
    long long helperResult;  // src: GUESS (low)
    // base CombatPathingRequest::CopyTo runs first, then the +0x118 sub-object is copied (CopyFrom)
    this->CombatPathingRequest::CopyTo(dst);
    helperResult = CombatPathingGoalPolicySearch_assign(((Struct_1408cd510_dst*)dst)->goalData, &request->goalPolicy);  // src: GUESS (low)
    // 16-byte copy of the block at +0x158 from src into dst
    _mm_storeu_ps(&((Struct_1408cd510_dst*)dst)->searchPolicy, _mm_loadu_ps((const float*)&request->searchPolicy.request));
    return helperResult;  // src: GUESS (low)
}

// sub_1408cd570  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cd570: calls e50d0(this,a2), c9a50(this+0x118,a2), tail-jumps e44b0(this+0x158,a2)
void CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicySearch(BGSSaveGameBuffer* buffer /* src: GUESS (low) */) {
    SKD_FN(1408cd570);
    CombatPathingRequestForSearch* request = static_cast<CombatPathingRequestForSearch*>(this);
    this->CombatPathingRequest::SaveGame(buffer);
    CombatPathingGoalPolicySearch_SaveGame(&request->goalPolicy, buffer);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&request->searchPolicy, buffer);
}

// sub_1408cd5b0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cd5b0: calls sub_1408e51e0, sub_1408c9b10(this+0x118,a2), tail-jumps sub_1408e45b0(this+0x158,a2)
long long CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicySearch(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1408cd5b0);
    CombatPathingRequestForSearch* request = static_cast<CombatPathingRequestForSearch*>(this);
    this->CombatPathingRequest::LoadGame(ctx);
    CombatPathingGoalPolicySearch_LoadGame(&request->goalPolicy, ctx);
    return CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy, ctx);
}

// sub_1408cd5f0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cd5f0);
    CombatPathingRequestForSearch* request = static_cast<CombatPathingRequestForSearch*>(this);
    CombatPathingGoalPolicySearch_dtor(&request->goalPolicy);
    this->CombatPathingRequest::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_1408d5b90  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::SetupSearch  // src: LE_MAP (?SetupSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408d5b90: conditionally swap a refcounted pointer slot on obj (vt+0x30 lookup) and store a 16-byte value from self+0x120 into the vt+0x38 result; returns sub_1408e4e40 result.
unsigned int CombatPathingRequestGeneric::SetupSearch_CombatPathingGoalPolicyFindCover(void** policyObj /* src: GUESS (low) */) {
    SKD_FN(1408d5b90);
    CombatPathingRequestForFindCover* request = static_cast<CombatPathingRequestForFindCover*>(this);
    Struct_1408d5b90_obj* obj = (Struct_1408d5b90_obj*)policyObj;
    bool ok = CombatPathingRequest_SetupSearch();  // src: GUESS (medium) (returned as the result)
    if (ok) {
        Struct_14088c5d0_vt* vtbl = (Struct_14088c5d0_vt*)obj->unk00;  // src: GUESS (medium) (object's vtable pointer)
        unsigned findCoverId = CombatPathingGoalPolicyFindCover_GetClassType();  // src: GUESS (high) (known name GetCombatPathingGoalPolicyFindCoverId)
        Struct_1408d5b90_obj* slot = (Struct_1408d5b90_obj*)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vtbl)->GetGoalPolicy)(obj, findCoverId);  // src: GUESS (medium) (vtbl+0x30 lookup result); class: GUESS (confidence: medium) (read, not recorded)
        if (slot) {
            NiRefObject* oldPtr = (NiRefObject*)slot->unk00;  // src: GUESS (medium) (refcounted pointer being replaced)
            NiRefObject* newPtr = (NiRefObject*)request->goalPolicy.coverSearch;  // src: GUESS (medium) (refcounted pointer from self+0x118)
            if (oldPtr != newPtr) {
                if (newPtr)
                    _InterlockedIncrement(&newPtr->_refCount);
                slot->unk00 = newPtr;
                // release the old reference; free it when this was the last one
                if (oldPtr && _InterlockedExchangeAdd(&oldPtr->_refCount, -1) == 1)
                    oldPtr->DeleteThis();
            }
        }
        vtbl = (Struct_14088c5d0_vt*)obj->unk00;
        unsigned resultId = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low) (id passed to vtbl+0x38 lookup)
        Opaque_1408d5b90_result16* result16 = (Opaque_1408d5b90_result16*)((void* (*)(void*, unsigned int))((const CombatNavmeshSearch_vtbl*)vtbl)->GetSearchPolicy)(obj, resultId);  // src: GUESS (medium) (vtbl+0x38 result buffer); class: GUESS (confidence: medium) (read, not recorded)
        if (result16)
            _mm_storeu_si128((__m128i*)result16, _mm_loadu_si128((__m128i*)&request->searchPolicy.request));
    }
    return (unsigned int)(bool)(ok);
}

// sub_1408d5c50  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::CopyTo  // src: FO4_PDB (CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::CopyTo, vtalign sim 0.77)
long long CombatPathingRequestGeneric::CopyTo_CombatPathingGoalPolicyFindCover(char* dst /* src: GUESS (medium) */) {
    SKD_FN(1408d5c50);
    CombatPathingRequestForFindCover* request = static_cast<CombatPathingRequestForFindCover*>(this);
    this->CombatPathingRequest::CopyTo((CombatPathingRequest*)dst);
    volatile Struct_1408d5c50_oldRef* oldRef = (Struct_1408d5c50_oldRef*)*(volatile long**)&((Struct_1408d5c50_dst*)dst)->goalPolicy;  // previous refcounted pointer held by dst; this: GUESS (medium)
    long long ret = (long long)request->goalPolicy.coverSearch;  // new refcounted pointer from this; this: GUESS (medium)
    if (&oldRef->unk00 != (volatile long*)ret) {
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 8));
        *(long long*)&((Struct_1408d5c50_dst*)dst)->goalPolicy = ret;
        if (oldRef) {
            // release the previous reference; destroy it when the count hits zero
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long*))(*(NiRefObject_vtbl**)oldRef)->DeleteThis)(&oldRef->unk00);
        }
    }
    *(__m128i*)((Struct_1408d5c50_dst*)dst)->searchPolicy = *(__m128i*)&request->searchPolicy.request;
    return ret;  // value left in ret after the release path; this: GUESS (low)
}

// sub_1408d5cd0  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::SaveGame  // src: FO4_PDB (CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::SaveGame, vttail_end sim 1.00)
// sub_1408d5cd0: forwards to sub_1408e50d0, calls sub_140854fa0 on a1->0x118, tail-jumps sub_1408e44b0(a1+0x120, a2).
long long CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFindCover(void* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d5cd0);
    CombatPathingRequestForFindCover* request = static_cast<CombatPathingRequestForFindCover*>(this);
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)stream);
    CombatObject_Save(stream, (VObj*)request->goalPolicy.coverSearch);
    return ((long long (*)(void* a, void* b))CombatPathingSearchPolicyStandard_SaveGame)(&request->searchPolicy.request, stream);
}

// sub_1408d5d10  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of CombatPathingRequest; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// sub_1408d5d10: swap refcounted pointer at +0x118 with sub_140855090(a2), then tail-call sub_1408e45b0(a1+0x120, a2)
long long CombatPathingRequestGeneric::LoadGame_CombatPathingGoalPolicyFindCover(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d5d10);
    CombatPathingRequestForFindCover* request = static_cast<CombatPathingRequestForFindCover*>(this);
    // Base-class read (CombatPathingRequest::LoadGame) fills the shared prefix first.
    this->CombatPathingRequest::LoadGame(stream);
    CombatProjectileAimController* newPtr = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldPtr = (NiRefObject*)request->goalPolicy.coverSearch;  // src: GUESS (medium)
    if (oldPtr != newPtr) {
        // Take a reference on the new object before publishing it.
        if (newPtr)
            _InterlockedIncrement((&newPtr->_refCount));
        request->goalPolicy.coverSearch = newPtr;
        // Drop the old reference; destroy it if this was the last one.
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    // Tail-call the nested sub-object (+0x120) read.
    return CombatPathingSearchPolicyStandard_LoadGame(&request->searchPolicy.request, stream);
}

extern "C" void CombatPathingRequest_dtor(void* self) throw(...);  // 1408e4de0, base-class destructor
namespace {
// the last reference to the object at +0x118 frees it; runs first, before the base destructor
struct RefRelease_1408d5d80 {
    RcObj* refObj;
    ~RefRelease_1408d5d80() {
        if (refObj && _InterlockedExchangeAdd(&refObj->rc, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
};
// base-class destructor chain of CombatPathingRequest
struct BaseDtor_1408d5d80 {
    CombatPathingRequestGeneric* self;
    ~BaseDtor_1408d5d80() { CombatPathingRequest_dtor(self); }
};
// bit 0 of flags requests a sized free of the object (0x130 bytes); runs last
struct SizedFree_1408d5d80 {
    CombatPathingRequestGeneric* self;
    unsigned int flags;
    ~SizedFree_1408d5d80() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x130);
    }
};
}

// sub_1408d5d80  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_1408d5d80: release refcounted member at +0x118, call sub_1408e4de0, optional sized free (0x130) if a2&1.
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
CombatPathingRequestGeneric* CombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d5d80);
    CombatPathingRequestForFindCover* request = static_cast<CombatPathingRequestForFindCover*>(this);
    // destructors run in reverse order: reference release, base destructor, then the optional free
    SizedFree_1408d5d80 sized{this, flags};
    BaseDtor_1408d5d80 base{this};
    RefRelease_1408d5d80 held{(RcObj*)request->goalPolicy.coverSearch};  // src: GUESS (medium)
    return this;
}
