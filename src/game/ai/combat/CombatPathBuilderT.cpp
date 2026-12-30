// CombatPathBuilderT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderT.h
#include "types/CombatPathingRequest.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderT.h"
#include <windows.h>
#include "types/CombatPathBuilder.h"
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420b9ea4[];
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatFlankingSearchData;
struct CombatNavmeshSearch;
struct CombatNavmeshSearchState;
struct MemoryManager;

namespace {
// Struct_140894920_flank_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894920_flank_2 {
    unsigned char _pad_0[0x24C];
    unsigned char unk24C[0x4];  // 24C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140894920_flank_2) == 0x250, "Struct_140894920_flank_2 layout");
}

namespace {
// Struct_140894a40_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894a40_this {
    unsigned char _pad_0[0x50];
    unsigned char startLocation[0x40];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rayCastPaths[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140894a40_this) == 0x98, "Struct_140894a40_this layout");
}

namespace {
// Struct_140894920_flank: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894920_flank {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* request;  // 168  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_170[0x70];
    unsigned int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    unsigned char goalPolicy[0x10];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk1F8;          // 1F8
    unsigned int unk200;                // 200
    unsigned char _pad_204[0x4];
    unsigned long long unk208;          // 208
    unsigned long long unk210;          // 210
    unsigned long long unk218;          // 218
    unsigned long long searchPolicy;          // 220  src: GUESS (medium)
    unsigned short unk228;              // 228
    unsigned char _pad_22A[0x1];
    unsigned char unk22B;  // 22B
    unsigned char _pad_22C[0x4];
    unsigned long long unk230;          // 230
    unsigned long long unk238;          // 238
    unsigned char _pad_240[0x14];
    unsigned int unk254;                // 254
    void* sentinel;                       // 258  src: GUESS (medium)
    unsigned char _pad_260[0x8];
    unsigned long long unk268;  // 268
};
static_assert(sizeof(Struct_140894920_flank) == 0x270, "Struct_140894920_flank layout");
}
extern "C" char DAT_14195ca00[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatNavmeshSearch* CombatNavmeshSearch_ctor(CombatNavmeshSearch* self, void* actor, void* navmeshRef);  // 1408e1d60
extern "C" char CombatPathingGoalPolicyFindTargetLocation_Setup(void* self, void* search);  // 14085cce0
extern "C" CombatFlankingSearchData* CombatPathingSearchPolicyFlank_Setup(CombatNavmeshSearchState* self, void* navSearch);  // 14089b040
namespace {
struct Hold {
    void* p;
    Hold(void* v) : p(v) {}
    ~Hold() {}
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void CombatRayCastPath_dtor(void* p);  // 140860a70
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

// sub_140894920  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// Allocates and initializes a CombatNavmeshSearch Flank object (0x278 bytes); returns it or null.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderStandard_CombatPathingGoalPolicyFlank() {
    SKD_FN(140894920);
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140894920_flank* flank = (Struct_140894920_flank*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x278, 0, false);  // src: GUESS (high)
    Hold guard(((char*)flank));  // src: GUESS (medium) releases on scope exit
    if (flank) {
        CombatNavmeshSearch_ctor((CombatNavmeshSearch*)flank, this, &this->request);  // src: GUESS (low)
        flank->unk1F8 = 0;
        flank->unk200 = 0;
        flank->unk208 = 0;
        flank->unk210 = 0;
        flank->unk218 = 0;
        flank->searchPolicy = 0;
        flank->unk228 = 0;
        flank->unk22B = 0;
        flank->unk230 = 0;
        flank->unk238 = 0;
        *(unsigned long long*)((Struct_140894920_flank_2*)flank)->unk24C = 0;
        flank->unk254 = 0;
        flank->sentinel = g_BSTDerivedCreator_CreateImpl_93470_data;
        flank->unk268 = 0;
        flank->vtbl = CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_vftable;
        char* owner = flank->request;  // src: GUESS (low)
        // virtual slot 0x38 decides whether the flank is rejected (state 2)
        if (!((CombatPathingRequest*)owner)->SetupSearch((CombatNavmeshSearch*)flank))
            flank->state = 2;
        CombatPathingGoalPolicyFindTargetLocation_Setup(&flank->goalPolicy, flank);  // src: GUESS (low)
        CombatPathingSearchPolicyFlank_Setup((CombatNavmeshSearchState*)&flank->searchPolicy, flank);  // src: GUESS (low)
        return flank;  // src: GUESS (low)
    }
    return flank;  // src: GUESS (low)
}

// sub_140894a40  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// Scalar deleting destructor for the object at a1 (array-dtor +0x90, member +0x50, base, optional free).
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140894a40);
    CRT_EHVectorDestructorIterator(((Struct_140894a40_this*)this)->rayCastPaths, 0x88, 2, (void (*)(void*))CombatRayCastPath_dtor);  // src: GUESS (low)
    BSPathingLocation_dtor_b6ab0(((Struct_140894a40_this*)this)->startLocation);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a0);
    return this;  // src: GUESS (low)
}
