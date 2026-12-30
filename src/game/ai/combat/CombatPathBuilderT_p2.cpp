// CombatPathBuilderT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderT.h
#include "types/CombatPathingRequest.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatNavmeshSearch.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderT.h"
#include <windows.h>
#include "types/CombatPathBuilder.h"
#include <string.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408bd4d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bd4d0_unk10 {
    unsigned char _pad_0[0xA9];
    unsigned char isCombatSearch;  // A9  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd4d0_unk10) == 0xAA, "Struct_1408bd4d0_unk10 layout");
}

namespace {
// Struct_1408588c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408588c0_this {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x40];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408588c0_this) == 0x98, "Struct_1408588c0_this layout");
}

namespace {
// Struct_1408885e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408885e0_this {
    unsigned char _pad_0[0x50];
    unsigned char rayCastPath[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408885e0_this) == 0x58, "Struct_1408885e0_this layout");
}

namespace {
// Struct_14088f2b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088f2b0_self {
    unsigned char _pad_0[0x1E8];
    unsigned long long goalPolicy;          // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned long long unk1F0;          // 1F0
    unsigned int unk1F8;                // 1F8
    unsigned char _pad_1FC[0x10];
    unsigned char unk20C[0x8];          // 20C  src: SHAPE (embedded object: address only)
    unsigned int unk214;                // 214
    void* sentinel;                       // 218  src: GUESS (medium)
    unsigned char _pad_220[0x8];
    unsigned long long unk228;  // 228
    unsigned char _pad_230[0x8];
    unsigned long long searchPolicy;          // 238  src: GUESS (medium)
    unsigned short unk240;              // 240
    unsigned char _pad_242[0x1];
    unsigned char unk243;  // 243
    unsigned char _pad_244[0x4];
};
static_assert(sizeof(Struct_14088f2b0_self) == 0x248, "Struct_14088f2b0_self layout");
}

namespace {
// Struct_140894790_search: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894790_search {
    unsigned char _pad_0[0x1E8];
    unsigned long long targetX;          // 1E8  src: GUESS (low)
    unsigned long long targetZ;          // 1F0  src: GUESS (low)
    unsigned long long unk1F8;          // 1F8
    unsigned char _pad_200[0x8];
    unsigned long long searchPolicy;          // 208  src: GUESS (medium)
    unsigned short unk210;              // 210
    unsigned char _pad_212[0x1];
    unsigned char unk213;  // 213
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_140894790_search) == 0x218, "Struct_140894790_search layout");
}

namespace {
// Struct_140894790_unk168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894790_unk168 {
    unsigned char _pad_0[0x10];
    int targetX;                          // 10  src: GUESS (low)
    int targetY;                          // 14  src: GUESS (low)
    int targetZ;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x3C];
    int unk58;                          // 58
    int unk5C;                          // 5C
    int unk60;                          // 60
};
static_assert(sizeof(Struct_140894790_unk168) == 0x64, "Struct_140894790_unk168 layout");
}

namespace {
// Struct_140894790_unk160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894790_unk160 {
    unsigned char _pad_0[0x10];
    char* pathParameters;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140894790_unk160) == 0x18, "Struct_140894790_unk160 layout");
}

namespace {
// Struct_1408587b0_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408587b0_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* navmesh;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    unsigned char goalPolicy[0x10];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk1F8;          // 1F8
    unsigned int unk200;                // 200
    unsigned char _pad_204[0x4];
    unsigned long long unk208;          // 208
    unsigned long long unk210;          // 210
    unsigned long long searchPolicy;          // 218  src: GUESS (medium)
    unsigned short unk220;              // 220
    unsigned char _pad_222[0x1];
    unsigned char unk223;  // 223
    unsigned char _pad_224[0x4];
};
static_assert(sizeof(Struct_1408587b0_search) == 0x228, "Struct_1408587b0_search layout");
}

namespace {
// Struct_140888e30_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140888e30_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* probe;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    float goalPolicy;                       // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    float targetY;                       // 1EC  src: GUESS (low) (field of CombatNavmeshSearchT)
    float unk1F0;                       // 1F0
    int unk1F4;                         // 1F4
    unsigned long long searchPolicy;          // 1F8  src: GUESS (medium)
    unsigned short unk200;              // 200
    unsigned char _pad_202[0x1];
    unsigned char unk203;  // 203
    unsigned char _pad_204[0x4];
};
static_assert(sizeof(Struct_140888e30_search) == 0x208, "Struct_140888e30_search layout");
}

namespace {
// Struct_140888f50_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140888f50_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    void* navmesh;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    unsigned int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_1E4[0x4];
    unsigned char goalPolicy[0x10];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk1F8;          // 1F8
    unsigned int unk200;                // 200
    unsigned char _pad_204[0x4];
    unsigned long long searchPolicy;          // 208  src: GUESS (medium)
    unsigned short unk210;              // 210
    unsigned char _pad_212[0x1];
    unsigned char unk213;  // 213
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_140888f50_search) == 0x218, "Struct_140888f50_search layout");
}

namespace {
// Struct_14089e970_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089e970_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* request;  // 168  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_170[0x70];
    unsigned int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    float goalPolicy;                       // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    float targetY;                       // 1EC  src: GUESS (low) (field of CombatNavmeshSearchT)
    float unk1F0;                       // 1F0
    unsigned int unk1F4;                // 1F4
    unsigned long long search;          // 1F8  src: GUESS (low)
    unsigned long long searchPolicy;          // 200  src: GUESS (medium)
    unsigned short unk208;              // 208
    unsigned char _pad_20A[0x1];
    unsigned char unk20B;  // 20B
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_14089e970_search) == 0x210, "Struct_14089e970_search layout");
}

namespace {
// Struct_14089ead0_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ead0_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    void* validator;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_1E4[0x4];
    long long unk1E8;                   // 1E8
    long long searchPolicy;                   // 1F0  src: GUESS (medium)
    short unk1F8;                       // 1F8
    unsigned char _pad_1FA[0x6];
};
static_assert(sizeof(Struct_14089ead0_search) == 0x200, "Struct_14089ead0_search layout");
}

namespace {
// Struct_1408bd370_navSearch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd370_navSearch {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* request;  // 168  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_170[0x70];
    unsigned int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    unsigned long long navSearch;          // 1E8  src: GUESS (low)
    float unk1F0;                       // 1F0
    float unk1F4;                       // 1F4
    float unk1F8;                       // 1F8
    unsigned char _pad_1FC[0x4];
    unsigned long long searchPolicy;          // 200  src: GUESS (medium)
    unsigned short unk208;              // 208
    unsigned char _pad_20A[0x1];
    unsigned char unk20B;  // 20B
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_1408bd370_navSearch) == 0x210, "Struct_1408bd370_navSearch layout");
}

namespace {
// Struct_1408bd4d0_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd4d0_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x158];
    Struct_140894790_unk160* builder;    // 160  src: GUESS (low) (field of CombatNavmeshSearchT)
    char* checker;                       // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    unsigned int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    unsigned char goalPolicy[0x10];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk1F8;          // 1F8
    unsigned int unk200;                // 200
    unsigned char _pad_204[0x4];
    unsigned long long unk208;          // 208
    unsigned long long unk210;          // 210
    unsigned int unk218;                // 218
    unsigned char _pad_21C[0x4];
    unsigned long long searchPolicy;          // 220  src: GUESS (medium)
    unsigned short unk228;              // 228
    unsigned char _pad_22A[0x1];
    unsigned char unk22B;  // 22B
    unsigned char _pad_22C[0x4];
};
static_assert(sizeof(Struct_1408bd4d0_search) == 0x230, "Struct_1408bd4d0_search layout");
}

namespace {
// Struct_1408c6650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c6650_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* subsystem;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_1E4[0x4];
    unsigned char goalPolicy[0x48];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long searchPolicy;          // 230  src: GUESS (medium)
    unsigned short unk238;              // 238
    unsigned char _pad_23A[0x1];
    unsigned char unk23B;  // 23B
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_1408c6650_self) == 0x240, "Struct_1408c6650_self layout");
}

namespace {
// Struct_1408d5210_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5210_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    void* request;  // 168  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_1E4[0x4];
    long long unk1E8;                   // 1E8
    long long searchPolicy;                   // 1F0  src: GUESS (medium)
    unsigned short unk1F8;              // 1F8
    unsigned char _pad_1FA[0x1];
    unsigned char unk1FB;  // 1FB
    unsigned char _pad_1FC[0x4];
};
static_assert(sizeof(Struct_1408d5210_search) == 0x200, "Struct_1408d5210_search layout");
}

namespace {
// Struct_1408e79a0_search: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e79a0_search {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    char* gate;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_1E4[0x14];
    long long unk1F8;                   // 1F8
    int unk200;                         // 200
    unsigned char _pad_204[0x4];
    long long searchPolicy;                   // 208  src: GUESS (medium)
    short unk210;                       // 210
    unsigned char _pad_212[0x1];
    char unk213;  // 213
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_1408e79a0_search) == 0x218, "Struct_1408e79a0_search layout");
}
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141954758[];
struct CombatNavmeshSearchState;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void CombatPathingGoalPolicyFindTargetLocation_Setup(void* p, void* q);  // 14085cce0
extern "C" void CombatPathingSearchPolicyStandard_InitFromActor(CombatNavmeshSearchState* self, const CombatNavmeshSearchT* combatNavmeshSearchT);  // 1408e4420
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void CombatRayCastPath_dtor(void*);  // 140860a70
extern "C" void BSPathingLocation_dtor_b6ab0(void*) throw(...);  // 1411b6ab0
extern "C" char DAT_14195b558[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void sub_1408e3eb0(char* a, char* b);
extern "C" char DAT_14195b408[];
extern "C" char DAT_14195b8d0[];
extern "C" char DAT_1420b9ea0[];
extern "C" char DAT_14195c9b8[];
extern "C" char DAT_14195dff8[];
extern "C" char DAT_14195e060[];
extern "C" char DAT_1419629a8[];
extern "C" char DAT_141962a50[];
extern "C" char DAT_141964690[];
extern "C" void CombatPathingRequestGeneric_ctor(void* request /* src: GUESS (low) */);  // 1408ce5c0
extern "C" void CombatPathingGoalPolicySearch_Setup(void* volume /* src: GUESS (low) */, void* search /* src: GUESS (low) */);  // 1408c98c0
extern "C" char DAT_141966500[];
namespace {
struct Holder {
    void* p;
    Holder(void* x) : p(x) {}
    ~Holder() {}
};
}
extern "C" char DAT_141969138[];

// sub_1408587b0  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_1408587b0: allocate 0x228-byte CombatNavmeshSearch object, init fields, dispatch vfunc+0x38, run two sub-inits.
void* CombatPathBuilderT::CreateSearch() {
    SKD_FN(1408587b0);
    // One-time init of the memory manager before first allocation.
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408587b0_search* search = (Struct_1408587b0_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x228, 0, false);  // src: GUESS (medium)
    if (!search)
        return search;  // src: GUESS (low)
    ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
    // Zero the search-state tail of the object.
    search->unk1F8 = 0;
    search->unk200 = 0;
    search->unk208 = 0;
    search->unk210 = 0;
    search->searchPolicy = 0;
    search->unk220 = 0;
    search->unk223 = 0;
    search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_Com_vftable;
    // Vfunc +0x38 on the owner's sub-object decides whether the search is valid; failure sets status 2.
    CombatPathingRequestGeneric* navmesh = (CombatPathingRequestGeneric*)search->navmesh;  // src: GUESS (medium) [retyped navmesh -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
    if (!navmesh->SetupSearch((CombatNavmeshSearch*)search))
        search->state = 2;
    CombatPathingGoalPolicyFindTargetLocation_Setup(&search->goalPolicy, search);  // src: GUESS (low)
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
    return search;  // src: GUESS (low)
}

namespace {
// The builder's parts, destroyed outermost first: the two ray cast paths, the location, the base builder.
struct BuilderBase_1408588c0 {
    unsigned char head[0x50];
    __forceinline ~BuilderBase_1408588c0() { ((CombatPathBuilder*)this)->Destruct(); }
};
struct BuilderLocation_1408588c0 {
    unsigned char bytes[0x40];
    __forceinline ~BuilderLocation_1408588c0() { BSPathingLocation_dtor_b6ab0(this); }
};
struct BuilderPaths_1408588c0 {
    unsigned char bytes[0x110];
    __forceinline ~BuilderPaths_1408588c0() { CRT_EHVectorDestructorIterator(bytes, 0x88, 2, CombatRayCastPath_dtor); }
};
struct StandardBuilder_1408588c0 : BuilderBase_1408588c0 {
    BuilderLocation_1408588c0 location;  // 50
    BuilderPaths_1408588c0 paths;        // 90
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x1a0); }
};
}

// body: MUDCRAB (skyrim/ai/combat/CombatPathBuilderStandard_8588c0.cpp)
// sub_1408588c0  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408588c0: scalar deleting destructor (array dtor at +0x90, member dtor +0x50, base dtor, optional sized delete 0x1a0)
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyFindTargetLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408588c0);
    ((StandardBuilder_1408588c0*)this)->~StandardBuilder_1408588c0();
    // bit 0 of the flags requests the sized delete
    if ((deleteFlags & 1) != 0)
        StandardBuilder_1408588c0::operator delete(this);
    return this;  // src: GUESS (low)
}

// sub_1408885e0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408885e0: deleting destructor (dtor body, optional free of 0xd8-byte object), returns this
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408885e0);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

namespace {
// The builder's parts, destroyed outermost first: the two ray cast paths, the location, the base builder.
struct BuilderBase_140888620 {
    unsigned char head[0x50];
    __forceinline ~BuilderBase_140888620() { ((CombatPathBuilder*)this)->Destruct(); }
};
struct BuilderLocation_140888620 {
    unsigned char bytes[0x40];
    __forceinline ~BuilderLocation_140888620() { BSPathingLocation_dtor_b6ab0(this); }
};
struct BuilderPaths_140888620 {
    unsigned char bytes[0x110];
    __forceinline ~BuilderPaths_140888620() { CRT_EHVectorDestructorIterator(bytes, 0x88, 2, CombatRayCastPath_dtor); }
};
struct StandardBuilder_140888620 : BuilderBase_140888620 {
    BuilderLocation_140888620 location;  // 50
    BuilderPaths_140888620 paths;        // 90
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x1a0); }
};
}

// body: MUDCRAB (skyrim/ai/combat/CombatPathBuilderStandard_8588c0.cpp)
// sub_140888620  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_140888620: teardown of object (vec-dtor +0x90, member dtor +0x50, base dtor, optional delete 0x1A0 bytes)
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140888620);
    ((StandardBuilder_140888620*)this)->~StandardBuilder_140888620();
    // bit 0 of the flags requests the sized delete
    if ((freeMemory & 1) != 0)
        StandardBuilder_140888620::operator delete(this);
    return this;  // src: GUESS (low)
}

// sub_140888e30  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_140888e30: allocate and initialise a CombatNavmeshSearch<Retreat,Standard> object (0x208 bytes), returns it or 0.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat() {
    SKD_FN(140888e30);
    // one-time init guard for the allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140888e30_search* search = (Struct_140888e30_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x208, 0, 0);  // src: GUESS (medium)
    if (!search)
        return 0;
    ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
    search->goalPolicy = NiPoint3_ZERO;
    search->targetY = g_HighProcessData_ctor_float;
    search->unk1F0 = g_HighProcessData_ctor_float_2;
    search->unk1F4 = 0;
    search->searchPolicy = 0;
    search->unk200 = 0;
    search->unk203 = 0;
    // install the search vtable
    search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingS_vftable;
    char* probe = search->probe;  // src: GUESS (low)
    // on failure of the sub-object query, mark the search with status 2
    if (!(*(unsigned char (**)(void*, void*))(*(char**)probe + 0x38))(probe, search))
        search->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
    return search;  // src: GUESS (low)
}

// sub_140888f50  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@)
// sub_140888f50: allocate 0x218-byte CombatNavmeshSearch object, construct, init fields, run vfunc check.
long long CombatPathBuilderT::CreateSearch_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard() {
    SKD_FN(140888f50);
    // one-time init of the memory manager singleton
    if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140888f50_search* search = (Struct_140888f50_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x218, 0, false);  // src: GUESS (high) CombatNavmeshSearch allocation
    if (search) {
        ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);
        search->unk1F8 = 0;
        search->unk200 = 0;
        search->searchPolicy = 0;
        search->unk210 = 0;
        search->unk213 = 0;
        search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyStandard_CombatPathing_vftable;  // install vtable
        void* navmesh = search->navmesh;  // src: GUESS (medium) object whose vfunc validates the search
        // vfunc slot 0x38 check; on failure mark state 2
        if (!((CombatPathingRequest*)navmesh)->SetupSearch((CombatNavmeshSearch*)search))
            search->state = 2;
        sub_1408e3eb0((char*)&search->goalPolicy, (char*)search);
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);
        return (long long)search;
    }
    return (long long)search;
}

// sub_14088f2b0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation() {
    SKD_FN(14088f2b0);
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatNavmeshSearch* policy = (CombatNavmeshSearch*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x248, 0, 0);  // src: GUESS (medium)
    CombatNavmeshSearch* self = policy;  // src: GUESS (medium)
    if (policy) {
        policy->Construct(this, (long long*)(&this->request));  // src: GUESS (low)
        ((Struct_14088f2b0_self*)self)->goalPolicy = 0;
        ((Struct_14088f2b0_self*)self)->unk1F0 = 0;
        ((Struct_14088f2b0_self*)self)->unk1F8 = 0;
        *(unsigned long long*)((Struct_14088f2b0_self*)self)->unk20C = 0;
        ((Struct_14088f2b0_self*)self)->unk214 = 0;
        ((Struct_14088f2b0_self*)self)->sentinel = g_CombatBehaviorFindAttackLocation_Enter_data;
        ((Struct_14088f2b0_self*)self)->unk228 = 0;
        ((Struct_14088f2b0_self*)self)->searchPolicy = 0;
        ((Struct_14088f2b0_self*)self)->unk240 = 0;
        ((Struct_14088f2b0_self*)self)->unk243 = 0;
        // install this class's vtable over the base one
        *(void**)self = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_Com_vftable;
        void* child = (void*)self->request;  // src: GUESS (low)
        bool ok = ((CombatPathingRequest*)child)->SetupSearch(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (!ok)
            self->state = 2;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_14088f2b0_self*)self)->searchPolicy, (const CombatNavmeshSearchT*)self);
        return self;
    }
    return policy;  // src: GUESS (low)
}

// sub_14088f3c0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14088f3c0: deleting-dtor shape; tears down at this+0x50 and this, frees 0xd8-byte object when flag bit0 set, returns this.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f3c0);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_140894790  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140894790: allocate and initialise a CombatNavmeshSearch object (0x218 bytes) from a[0] owner.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFlankDistant() {
    SKD_FN(140894790);
    // lazy-init the memory manager once (guard value 2 means done)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatNavmeshSearch* mem = (CombatNavmeshSearch*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x218, 0, 0);  // src: GUESS (medium)
    CombatNavmeshSearchT* search = (CombatNavmeshSearchT*)mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct(this, (long long*)&this->request);  // src: GUESS (low)
        ((Struct_140894790_search*)search)->targetX = 0;
        ((Struct_140894790_search*)search)->targetZ = 0;
        ((Struct_140894790_search*)search)->unk1F8 = 0;
        ((Struct_140894790_search*)search)->searchPolicy = 0;
        ((Struct_140894790_search*)search)->unk210 = 0;
        ((Struct_140894790_search*)search)->unk213 = 0;
        *(void**)search = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFlankDistant_CombatPat_vftable;
        if (!((CombatPathingRequest*)search->request)->SetupSearch((CombatNavmeshSearch*)search))
            search->state = 2;
        *(int*)&((Struct_140894790_search*)search)->targetX = ((Struct_140894790_unk168*)search->request)->targetX;
        *(int*)&search->targetY = ((Struct_140894790_unk168*)search->request)->targetY;
        *(int*)&((Struct_140894790_search*)search)->targetZ = ((Struct_140894790_unk168*)search->request)->targetZ;
        *(int*)&search->unk1F4 = ((Struct_140894790_unk168*)search->request)->unk58;
        *(int*)&((Struct_140894790_search*)search)->unk1F8 = ((Struct_140894790_unk168*)search->request)->unk5C;
        *(int*)&search->unk1FC = ((Struct_140894790_unk168*)search->request)->unk60;
        *(unsigned char*)(((Struct_140894790_unk160*)search->builder)->pathParameters + 0xa9) = 1;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_140894790_search*)search)->searchPolicy, search);  // src: GUESS (low)
        return search;  // src: GUESS (low)
    }
    return mem;  // src: GUESS (low)
}

// sub_1408948e0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408948e0: cleanup helper on object at this+0x50 and this; optional free (size 0xd8) when flag bit 0 set; returns this.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408948e0);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    // bit 0 set means the object was heap-allocated and must be freed
    if (flags & 1)
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_14089e970  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// Allocates and initialises a 0x210-byte CombatNavmesh search object from a1; returns it or null.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFlee() {
    SKD_FN(14089e970);
    // One-time init guard: state 2 means the memory manager is ready.
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14089e970_search* search = (Struct_14089e970_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x210, 0, 0);  // src: GUESS (medium)
    if (search) {
        ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
        search->goalPolicy = NiPoint3_ZERO;
        search->targetY = g_HighProcessData_ctor_float;
        search->unk1F0 = g_HighProcessData_ctor_float_2;
        search->unk1F4 = 0;
        search->search = 0;
        search->searchPolicy = 0;
        search->unk208 = 0;
        search->unk20B = 0;
        search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFlee_CombatPathingSear_vftable;
        char* owner = search->request;  // src: GUESS (low)
        // Vtable slot 0x38 validates the search against its owner; failure sets state 2.
        if (!(*(unsigned char (**)(void*, void*))(*(char**)owner + 0x38))(owner, search))
            search->state = 2;
        *(void**)&search->search = search;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
        return search;  // src: GUESS (low)
    }
    return search;  // src: GUESS (low)
}

// sub_14089ea90  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14089ea90: calls sub_140860a70(this+0x50), sub_1408decc0(this); if (flags&1) thunk(this,0xd8); returns this.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089ea90);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // CombatPathBuilder::~CombatPathBuilder (src: GUESS (low))
    if (flags & 1)  // bit 0: free the object after destruction
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_14089ead0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// sub_14089ead0: allocate 0x200-byte CombatNavmeshSearch object, init fields, run vfunc+38 check, return object or 0.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFindHideCover() {
    SKD_FN(14089ead0);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14089ead0_search* search = (Struct_14089ead0_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x200, 0, 0);  // src: GUESS (medium)
    if (!search)
        return 0;
    ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
    search->unk1E8 = 0;
    search->searchPolicy = 0;
    search->unk1F8 = 0;
    ((char*)search)[0x1fb] = 0;
    search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindHideCover_CombatPa_vftable;
    CombatPathingRequestGeneric* validator = (CombatPathingRequestGeneric*)search->validator;  // src: GUESS (low) [retyped validator -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
    // validator rejected the search: record status 2
    if (!validator->SetupSearch((CombatNavmeshSearch*)search))
        search->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
    return search;  // src: GUESS (low)
}

// sub_14089ebb0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14089ebb0: conditional-delete style helper; tears down this+0x50 and this, optionally calls sized thunk, returns this.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089ebb0);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests freeing the object itself (size 0xd8)
    if (flags & 1)
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_1408bd370  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bd370: allocate 0x210-byte navmesh search object, init fields/vptr, run hook and finisher; returns object or 0.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyExitWater() {
    SKD_FN(1408bd370);
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer[0], &MemoryManager_Instance_uiinitFence);
    Struct_1408bd370_navSearch* navSearch = (Struct_1408bd370_navSearch*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)&MemoryManager_Instance_cbuffer[0], 0x210, 0, 0);  // src: GUESS (medium)
    if (!navSearch)
        return 0;
    ((CombatNavmeshSearch*)navSearch)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
    navSearch->navSearch = 0;
    navSearch->unk1F0 = NiPoint3_ZERO;
    navSearch->unk1F4 = g_HighProcessData_ctor_float;
    navSearch->unk1F8 = g_HighProcessData_ctor_float_2;
    navSearch->searchPolicy = 0;
    navSearch->unk208 = 0;
    navSearch->unk20B = 0;
    // install vtable pointer
    navSearch->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathin_vftable;
    char* owner = navSearch->request;  // src: GUESS (low)
    // query owner; on failure mark the search as failed
    if (!(*(unsigned char (**)(void*, void*))(*(char**)owner + 0x38))(owner, navSearch))
        navSearch->state = 2;
    *(char**)&navSearch->navSearch = (char*)navSearch;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&navSearch->searchPolicy, (const CombatNavmeshSearchT*)navSearch);  // src: GUESS (low)
    return navSearch;  // src: GUESS (low)
}

// sub_1408bd490  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// Deleting destructor: sub_140860a70(this+0x50), sub_1408decc0(this), if (flag&1) free(this, 0xd8); returns this.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408bd490);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests freeing the 0xd8-byte object
    if ((flags & 1) != 0) operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_1408bd4d0  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bd4d0: pool-alloc a 0x230-byte CombatNavmeshSearch object, init fields, run vfunc+0x38 check, finalize.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderStandard_CombatPathingGoalPolicyReturnToCombatArea() {
    SKD_FN(1408bd4d0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408bd4d0_search* search = (Struct_1408bd4d0_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x230, 0, 0);  // src: GUESS (medium) (allocated 0x230-byte search object)
    if (search) {
        ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
        search->unk1F8 = 0;
        search->unk200 = 0;
        search->unk208 = 0;
        search->unk210 = 0;
        search->unk218 = 0;
        search->searchPolicy = 0;
        search->unk228 = 0;
        search->unk22B = 0;
        search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyReturnToCombatArea_Com_vftable;
        char* checker = search->checker;  // src: GUESS (low) (virtual check target at +0x168)
        if (!(*(unsigned char (**)(void*, void*))(*(char**)checker + 0x38))(checker, search))
            search->state = 2;
        sub_1408e3eb0((char*)&search->goalPolicy, (char*)search);  // src: GUESS (low)
        ((Struct_1408bd4d0_unk10*)search->builder->pathParameters)->isCombatSearch = 1;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
        return search;  // src: GUESS (low)
    }
    return search;  // src: GUESS (low)
}

namespace {
// The builder's parts, destroyed outermost first: the two ray cast paths, the location, the base builder.
struct BuilderBase_1408bd5f0 {
    unsigned char head[0x50];
    __forceinline ~BuilderBase_1408bd5f0() { ((CombatPathBuilder*)this)->Destruct(); }
};
struct BuilderLocation_1408bd5f0 {
    unsigned char bytes[0x40];
    __forceinline ~BuilderLocation_1408bd5f0() { BSPathingLocation_dtor_b6ab0(this); }
};
struct BuilderPaths_1408bd5f0 {
    unsigned char bytes[0x110];
    __forceinline ~BuilderPaths_1408bd5f0() { CRT_EHVectorDestructorIterator(bytes, 0x88, 2, CombatRayCastPath_dtor); }
};
struct StandardBuilder_1408bd5f0 : BuilderBase_1408bd5f0 {
    BuilderLocation_1408bd5f0 location;  // 50
    BuilderPaths_1408bd5f0 paths;        // 90
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x1a0); }
};
}

// body: MUDCRAB (skyrim/ai/combat/CombatPathBuilderStandard_8588c0.cpp)
// sub_1408bd5f0  name: CombatPathBuilderT<CombatPathBuilderStandard,CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408bd5f0: scalar deleting destructor (vector-dtor array at +0x90, member at +0x50, base dtor, optional sized free 0x1a0)
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyReturnToCombatArea(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408bd5f0);
    ((StandardBuilder_1408bd5f0*)this)->~StandardBuilder_1408bd5f0();
    // bit 0 of the flags requests the sized delete
    if ((deleteFlags & 1) != 0)
        StandardBuilder_1408bd5f0::operator delete(this);
    return this;  // src: GUESS (low)
}

// sub_1408c6610  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408c6610: calls sub_140860a70(this+0x50), sub_1408decc0(this); if (flag&1) sub_1415a743c(this, 0xd8); returns this
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c6610);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_1408c6650  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c6650: allocate 0x240-byte navmesh search object, init sub-objects, set vtable, return it (or 0).
CombatPathBuilderT* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicySearch() {
    SKD_FN(1408c6650);
    Struct_1408c6650_self* self;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    self = (Struct_1408c6650_self*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x240, 0, 0);
    if (!self)
        return 0;
    ((CombatNavmeshSearch*)self)->Construct(this, (long long*)(&this->request));
    CombatPathingRequestGeneric_ctor(&self->goalPolicy);
    self->searchPolicy = 0;
    self->unk238 = 0;
    self->unk23B = 0;
    self->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicySearch_CombatPathingSe_vftable;
    {
        // Sub-object at +0x168 is asked to finish setup; failure is recorded as state 2.
        char* subsystem = self->subsystem;  // src: GUESS (low)
        unsigned char initOk = ((CombatPathingRequest*)subsystem)->SetupSearch((CombatNavmeshSearch*)self);  // src: GUESS (medium)
        if (!initOk)
            self->state = 2;
    }
    CombatPathingGoalPolicySearch_Setup(&self->goalPolicy, self);
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&self->searchPolicy, (const CombatNavmeshSearchT*)self);
    return (CombatPathBuilderT*)self;
}

// sub_1408c6760  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicySearch(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408c6760);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    // bit 0 requests freeing the object; 0xd8 is its allocation size
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xd8);
    return this;  // src: GUESS (low)
}

// sub_1408d5210  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408d5210: allocate and construct a CombatNavmeshSearch (FindCover policy) object; returns it or 0.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d5210);
    // lazy one-time init of the allocator (state 2 means done)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408d5210_search* search = (Struct_1408d5210_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x200, 0, false);  // src: GUESS (medium)
    if (!search)
        return 0;
    Holder guard(((char*)search));  // src: GUESS (medium)
    ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
    search->unk1E8 = 0;
    search->searchPolicy = 0;
    search->unk1F8 = 0;
    search->unk1FB = 0;
    search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathin_vftable;
    void* subobj = search->request;  // src: GUESS (low)
    // virtual slot 7 reports failure; flag the search as status 2
    if (!((CombatPathingRequest*)subobj)->SetupSearch((CombatNavmeshSearch*)search))
        search->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
    return search;  // src: GUESS (low)
}

// sub_1408d52f0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408d52f0: calls sub_140860a70(this+0x50), sub_1408decc0(this); if flag&1 calls sub_1415a743c(this, 0xd8); returns this.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d52f0);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);  // src: GUESS (low)
    ((CombatPathBuilder*)this)->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests the delete (free) step
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0xd8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e7590  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilder; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408e7590: calls sub_140860a70(self+0x50), sub_1408decc0(self); if (flags&1) frees self (size 0xd8); returns self.
CombatPathBuilderT* CombatPathBuilderT::DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyLocation(unsigned int flags /* src: GUESS (high) bit 0 selects delete */) {
    SKD_FN(1408e7590);
    CombatRayCastPath_dtor(((Struct_1408885e0_this*)this)->rayCastPath);
    ((CombatPathBuilder*)this)->Destruct();
    // bit 0 of flags is the scalar-deleting flag: free the 0xd8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xd8);
    return this;
}

// sub_1408e79a0  name: CombatPathBuilderT<CombatPathBuilderOpen,CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::CreateSearch  // src: LE_MAP (?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatNavmeshSearch@@XZ, matched by vtable slot 0x2 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_1408e79a0: lazy-init pool alloc of 0x218-byte CombatNavmeshSearch object, init fields, invoke vfunc+0x38 gate, then sub_1408e4420.
void* CombatPathBuilderT::CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyLocation() {
    SKD_FN(1408e79a0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e79a0_search* search = (Struct_1408e79a0_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x218, 0, 0);  // src: GUESS (medium) (allocated object, 0x218 bytes)
    if (search) {
        ((CombatNavmeshSearch*)search)->Construct(this, (long long*)&this->request);  // src: GUESS (low)
        search->unk1F8 = 0;
        search->unk200 = 0;
        search->searchPolicy = 0;
        search->unk210 = 0;
        search->unk213 = 0;
        search->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyLocation_CombatPathing_vftable;
        char* gate = search->gate;  // src: GUESS (medium) (object with vfunc+0x38 gate)
        // gate returns false -> flag state 2 on the search object
        if (!((CombatPathingRequest*)gate)->SetupSearch((CombatNavmeshSearch*)search))
            search->state = 2;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&search->searchPolicy, (const CombatNavmeshSearchT*)search);  // src: GUESS (low)
        return search;  // src: GUESS (low)
    }
    return search;  // src: GUESS (low)
}
