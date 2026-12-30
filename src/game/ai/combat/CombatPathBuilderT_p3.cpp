// CombatPathBuilderT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathBuilderT.cpp.
#include "types/CombatPathingRequestGeneric.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderT.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatNavmeshSearch;
struct CombatNavmeshSearchState;
struct CombatNavmeshSearchT;
struct CombatPathingRequestGeneric;
struct MemoryManager;

namespace {
// Struct_1408c6500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c6500_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* helper;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    int goalPolicy;  // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x4];
    long long unk1F0;                   // 1F0
    long long unk1F8;                   // 1F8
    int unk200;                         // 200
    unsigned char _pad_204[0x4];
    long long unk208;  // 208
    unsigned char _pad_210[0x10];
    long long searchPolicy;                   // 220  src: GUESS (medium)
    short unk228;                       // 228
    unsigned char _pad_22A[0x1];
    char unk22B;  // 22B
    unsigned char _pad_22C[0x4];
};
static_assert(sizeof(Struct_1408c6500_self) == 0x230, "Struct_1408c6500_self layout");
}
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141964648[];
extern "C" CombatNavmeshSearch* CombatNavmeshSearch_ctor(CombatNavmeshSearch* self, void* actor, void* navmeshRef);  // 1408e1d60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathingRequestGeneric* CombatPathingGoalPolicySearchWander_Setup(void* p, CombatNavmeshSearchT* q);  // 1408c9eb0
extern "C" void CombatPathingSearchPolicyStandard_InitFromActor(CombatNavmeshSearchState* p, void* q);  // 1408e4420

// sub_1408c6500  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c6500: allocate 0x230-byte object, init fields/vtable, run sub-inits, return it (or null).
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicySearchWander() {
    SKD_FN(1408c6500);
    // One-time init guard for the memory manager.
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    char* alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x230, 0, false);  // src: GUESS (low)
    Struct_1408c6500_self* self = (Struct_1408c6500_self*)alloc;  // src: GUESS (medium) (object being constructed)
    if (alloc) {
        CombatNavmeshSearch_ctor((CombatNavmeshSearch*)alloc, this, &this->request);  // src: GUESS (low)
        self->goalPolicy = 0;
        self->unk1F0 = 0;
        self->unk1F8 = 0;
        self->unk200 = 0;
        self->unk208 = 0;
        self->searchPolicy = 0;
        self->unk228 = 0;
        self->unk22B = 0;
        self->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPat_vftable;
        CombatPathingRequestGeneric* helper = (CombatPathingRequestGeneric*)self->helper;  // src: GUESS (low) (sub-object at +0x168) [retyped helper -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
        // Virtual call at slot 7; a false result marks state 2.
        if (!helper->SetupSearch((CombatNavmeshSearch*)self))
            self->state = 2;
        CombatPathingGoalPolicySearchWander_Setup(&self->goalPolicy, (CombatNavmeshSearchT*)self);  // src: GUESS (low)
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&self->searchPolicy, self);  // src: GUESS (low)
        return self;  // src: GUESS (low)
    }
    return alloc;  // src: GUESS (low)
}
