// name: CombatManager::InitializeData  // src: LE_MAP (?InitializeData@CombatManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408512d0: TLS-tagged init of a 0x30+ byte object: allocates sub-objects via MM, fills fields at +0x20..+0x40, lazily inits two globals.
#include "types/MemoryManager.h"
#include "types/Struct_14085bd20.h"
#include "types/CombatThreat.h"
#include "types/Struct_140812110.h"
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatThreatMap.h"

namespace {
// Struct_1408512d0_self: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_1408512d0_self {
    unsigned char _pad_0[0x20];
    void* localActorTargetingMap;                        // 20  src: GUESS (low) (field of CombatManager)
    void* threatMap;                        // 28  src: GUESS (low) (field of CombatManager)
    void* coverMap;                        // 30  src: GUESS (medium)
    void* targetMap;                        // 38  src: GUESS (medium)
    void* debugInfo;                        // 40  src: GUESS (low)
};
}
struct MemoryManager;

namespace {
// Struct_1408512d0_outObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408512d0_outObj_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408512d0_outObj_2) == 0x10, "Struct_1408512d0_outObj_2 layout");
}

namespace {
// Struct_1408512d0_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408512d0_outObj {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1408512d0_outObj) == 0x30, "Struct_1408512d0_outObj layout");
}
extern "C" void* CombatCoverMap_ctor(void* p);  // 140812110
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* CombatTargetMap_ctor(void* p);  // 14085bd20
extern "C" char* CombatMagicEffectDataManager_ctor(void* p);  // 140833180
extern "C" char* CombatPathManager_ctor(void* p);  // 1408dc950

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned char DAT_1420b9d30;
extern "C" char DAT_1420b9d40[];
extern "C" char DAT_143254ad0[];
extern "C" char DAT_143254a90[];
extern "C" void* DAT_143254a70;
extern "C" void* DAT_143254a80;

namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x74; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_1408512d0(void** self /* src: GUESS (medium) */) {
    TagScope tag((volatile int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (low)
    void* subObj;  // src: GUESS (low)
    Struct_1408512d0_outObj* outObj;  // src: GUESS (low)

    // DAT_14369ac98 == 2 means the MM allocator is already initialised; otherwise init it first.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_140812110* alloc0 = (Struct_140812110*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (alloc0)
            subObj = CombatCoverMap_ctor(alloc0);
        else
            subObj = 0;
    }
    ((Struct_1408512d0_self*)self)->coverMap = subObj;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        CombatThreatMap* alloc1 = (CombatThreatMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
        if (alloc1)
            subObj = alloc1->Construct();
        else
            subObj = 0;
    }
    ((Struct_1408512d0_self*)self)->threatMap = subObj;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_14085bd20* alloc2 = (Struct_14085bd20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (alloc2)
            subObj = CombatTargetMap_ctor(alloc2);
        else
            subObj = 0;
    }
    ((Struct_1408512d0_self*)self)->targetMap = subObj;

    if (bDebugCombat_Combat) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((Struct_1408512d0_self*)self)->debugInfo = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    outObj = (Struct_1408512d0_outObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (low)
    if (outObj) {
        *(unsigned long long*)((Struct_1408512d0_outObj_2*)outObj)->unk0C = 0;
        outObj->unk14 = 0;
        outObj->unk18 = g_CombatManager_InitializeData_data;
        outObj->unk28 = 0;
    } else {
        outObj = 0;
    }
    ((Struct_1408512d0_self*)self)->localActorTargetingMap = outObj;

    // Lazily initialise the two cached globals on first use.
    if (!CombatMagicEffectDataManager_pInstance) {
        outObj = (Struct_1408512d0_outObj*)CombatMagicEffectDataManager_ctor(g_CombatMagicEffectDataManager);  // src: GUESS (low)
        CombatMagicEffectDataManager_pInstance = outObj;
    }
    if (!CombatPathManager_pInstance) {
        outObj = (Struct_1408512d0_outObj*)CombatPathManager_ctor(g_CombatPathManager);  // src: GUESS (low)
        CombatPathManager_pInstance = outObj;
    }
    return outObj;  // src: GUESS (low)
}
