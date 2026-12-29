// MagicSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicSystem.h
#include "types/MagicSystem.h"
#include "types/TESForm.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/FixedStrings.h"
#include <stdint.h>
#include <windows.h>
#include "types/MagicItem.h"
#include "global_names.h"  // global names
struct TESForm;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);
extern "C" FixedStrings* FixedStrings_GetSingleton();
extern "C" const char* DAT_142076818[];
extern "C" const char* DAT_142076838[];
extern "C" const char str_1417e50c8[];
extern "C" char* DAT_142076cd8;
extern "C" char* DAT_142076cf0;
extern "C" char* DAT_142076d08;
extern "C" char* DAT_142076d20;
extern "C" char* DAT_142076d38;
extern "C" char* DAT_142076d50;
extern "C" char* DAT_142076d68;
extern "C" char* DAT_142076d80;
typedef char* (*NameFn)(void);
extern "C" NameFn* DAT_14219df10;
extern "C" uint32_t DAT_14219df20;
// Opaque_140153890_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140153890_value;
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned DAT_14219df18;
namespace {
struct AllocF {
    void* vt;
    void** slot;  // src: GUESS (low)
    void* extra;  // src: GUESS (low)
    AllocF(void** s) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), slot(s) {}
    ~AllocF() {}
};
}
extern "C" char DAT_1417e50d8[];
namespace {
struct MagicDescFunctor {
    void* vt;
    unsigned long long pad;
    char* a1;
    char* a3;
    char* a4;
    bool flag;
};
}

// sub_140153590  name: MagicSystem::GetMagicFailureSound  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140153590 -- fetch the form of type 0x81 (when arg == 0xb) or 0x80 through sub_140154440 and return it only if its
// type byte (+0x1a) is 0x80, else NULL.
// static
TESForm* MagicSystem::GetMagicFailureSound(int aeSpellType /* name src: FO4_PDB */) {
    SKD_FN(140153590);
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject((aeSpellType == 0xb) + 0x80);  // src: GUESS (medium)
    if (form == 0 || (char)form->formType != (char)0x80) form = 0;
    return form;  // src: GUESS (low)
}

// sub_140153670  name: MagicSystem::GetMagicNodeName  // src: LE_MAP (?GetMagicNodeName@MagicSystem@@YAABVBSFixedString@@W4CastingSource@1@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3, Diaphora SE-FO4 run 1)
// static
long long MagicSystem::GetMagicNodeName(int aeSource /* name src: FO4_PDB */) {
    SKD_FN(140153670);
    FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (high) (result of FixedStrings::GetSingleton)
    switch (aeSource) {
    case 0: return (long long)&singleton->npcLMagicNode;
    case 1: return (long long)&singleton->npcRMagicNode;
    default: return (long long)&singleton->npcHeadMagicNode;
    }
}

// sub_1401536b0  name: MagicSystem::GetCastingSourceName  // src: FO4_PDB (MagicSystem::GetCastingSourceName, Diaphora partial match (Same MD Index and constants, ratio 0.909), agrees with candidate rank 1)
// sub_1401536b0: look up string in DAT_142076818 for index < 4, else return "unknown"
// static
const char* MagicSystem::GetCastingSourceName(int sourceIndex /* src: GUESS (medium) */) {
    SKD_FN(1401536b0);
    if (sourceIndex < 4)
        return pCastingSourceNames[sourceIndex];
    return "unknown";
}

// sub_140153760  name: MagicSystem::GetWardStateName  // src: FO4_PDB (order: between 1401536b0 and 1401537e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 28)
// Returns string name for index < 3 from table, or "unknown".
// static
const char* MagicSystem::GetWardStateName(int stateIndex /* src: GUESS (medium) */) {
    SKD_FN(140153760);
    if (stateIndex < 3)
        return g_pszNone[stateIndex];
    return str_unknown;
}

// sub_1401537e0  name: MagicSystem::GetCannotCastString  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401537e0: look up type name string by ID (1..7 static globals, >=100 registered callback table)
// static
char* MagicSystem::GetCannotCastString(int failReason /* src: GUESS (medium) */) {
    SKD_FN(1401537e0);
    switch (failReason) {
    case 1:
        return sMagicCastInsufficientMagicka;
    case 2:
        return sMagicCastPowerUsed;
    case 3:
        return sMagicCastRangedUnderwater;
    case 4:
        return sMagicCastMultiCast;
    case 5:
        return sMagicCastInsufficientItemCharge;
    case 7:
        return sMagicCastShoutWhileCasting;
    case 6:
        return sMagicCastCastWhileShouting;
    default:
        if (failReason >= 100) {
            uint32_t idx = (uint32_t)(failReason - 100);
            if (idx < g_ShutdownStaticData_BSTArrayBase) {
                NameFn fn = EffectNoCastReasonsA[idx];
                if (fn)
                    return fn();
            }
        }
        return sMagicCastOKText;
    }
}

// sub_140153890  name: MagicSystem::RegisterNoCastReason  // src: FO4_PDB (order: between 1401537e0 and 140153980; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 107, here 100)
// sub_140153890: allocate an index in the global pointer array (DAT_14219df10), store a1 there, return index+0x64.
// static
unsigned MagicSystem::RegisterNoCastReason(void* value__p) {
    SKD_FN(140153890);
    Opaque_140153890_value* value /* src: GUESS (low) */ = (Opaque_140153890_value*)value__p;
    AllocF alloc(&(*(void**)&EffectNoCastReasonsA));  // src: GUESS (medium) allocator functor bound to the pointer array slot
    unsigned index = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&(*(unsigned*)&g_ShutdownStaticData_BSTArrayBase), &alloc, g_MagicSystem_RegisterNoCastReason_int, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFF)
        ((void**)(*(void**)&EffectNoCastReasonsA))[index] = value;
    return index + 0x64;
}

// sub_140153980  name: MagicSystem::GetMagicItemDescription  // src: COMMONLIB (CommonLibSSE-po3)
// Builds a GetMagicItemDescriptionFunctor on the stack and forwards it with a2 to sub_140151d10.
// static
void MagicSystem::GetMagicItemDescription(char* arBuffer /* name src: FO4_PDB */, MagicItem* apMagicItem /* name src: FO4_PDB */, char* apBeginTagFormat /* name src: FO4_PDB */, char* apEndTagFormat /* name src: FO4_PDB */) {
    SKD_FN(140153980);
    MagicDescFunctor functor /* src: GUESS (high) */;
    try {
        functor.pad = 0;
        functor.vt = GetMagicItemDescriptionFunctor_vftable;
        functor.a1 = arBuffer;
        functor.a3 = apBeginTagFormat;
        functor.a4 = apEndTagFormat;
        functor.flag = false;
        apMagicItem->Traverse((MagicItemDataCollector*)&functor);
    } catch (...) {
        throw;
    }
}

// sub_140153900  name: MagicSystem::MagicSchoolToSkill  // src: LE_MAP (?MagicSchoolToSkill@MagicSystem@@YA?AW4Index@ActorValue@@W4School@1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 2.1 above the next one)
// sub_140153900: maps enum index 0..4 to 0x12..0x16, or -1 otherwise
// static
int MagicSystem::MagicSchoolToSkill(int school /* src: GUESS (medium) */) {
    SKD_FN(140153900);
    switch (school) {
    case 0:
        return 0x12;
    case 1:
        return 0x13;
    case 2:
        return 0x14;
    case 3:
        return 0x15;
    case 4:
        return 0x16;
    default:
        return -1;
    }
}
