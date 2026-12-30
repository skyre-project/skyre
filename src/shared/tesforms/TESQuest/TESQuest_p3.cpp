// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESQuest.cpp.
#include "scatter_table_erase.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/Struct_1403d1900.h"
#include "types/Struct_1403d0970.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/TESQuest.h"
#include <stdint.h>
#include <stddef.h>
#include "types/ObjectiveStateNode.h"
#include "types/BGSScene.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_1404a7390.h"
#include "types/BGSQuestObjective.h"
#include "types/TESForm.h"
#include "types/Struct_1403d17c0.h"
#include "types/TESBoundObject.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <new>
#include "types/BGSLocationRefType.h"
#include "types/Struct_140399350.h"
#include "types/TESGlobal.h"
#include "types/BGSBaseAlias.h"
#include "types/Struct_1403d3d10.h"
#include "types/QuestAliasLoadContext.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_1403d7b90.h"
#include "types/Struct_1403ba390.h"
#include "types/Struct_1402dd7d0.h"
#include "types/BGSLocAlias.h"
#include "types/ConsoleLog.h"
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/BGSRefAlias.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_release_a0_9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_9 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_release_1403d7b90_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_1403d7b90_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1403cfa80_find24_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403cfa80_find24_e {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1403cfa80_find24_e) == 0x18, "Struct_1403cfa80_find24_e layout");
}

namespace {
// Struct_1403d0070_item: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403d0070_item {
    unsigned char _pad_0[0x20];
    signed char flags;  // 20  src: GUESS (low) (field of BGSQuestObjective)
};
static_assert(sizeof(Struct_1403d0070_item) == 0x21, "Struct_1403d0070_item layout");
}

namespace {
// Struct_1403cfa80_find16_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403cfa80_find16_e {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1403cfa80_find16_e) == 0x10, "Struct_1403cfa80_find16_e layout");
}

namespace {
// Struct_1403d5c70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5c70_entry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5c70_entry) == 0x2C, "Struct_1403d5c70_entry layout");
}

namespace {
// Struct_1403cfc20_nullptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cfc20_nullptr {
    unsigned char _pad_0[0x8];
    char* ownerQuest;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cfc20_nullptr) == 0x10, "Struct_1403cfc20_nullptr layout");
}

namespace {
// Struct_1403d0aa0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d0aa0_a2 {
    unsigned char _pad_0[0x15];
    unsigned char itemIndex;  // 15  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d0aa0_a2) == 0x16, "Struct_1403d0aa0_a2 layout");
}

namespace {
// Struct_1403d1540_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d1540_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1403d1540_DAT_14219e5c0) == 0x164, "Struct_1403d1540_DAT_14219e5c0 layout");
}

namespace {
// Struct_1403d1f50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d1f50_this {
    unsigned char _pad_0[0x78];
    unsigned char refAliasMap[0x30];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char aliasedLocMap[0x8];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1f50_this) == 0xB0, "Struct_1403d1f50_this layout");
}

namespace {
// Struct_1403d3d10_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d3d10_o {
    unsigned char _pad_0[0x18];
    unsigned int aliasID;                 // 18  src: GUESS (low) (field of BGSBaseAlias)
    unsigned int flags;                 // 1C  src: GUESS (low) (field of BGSBaseAlias)
};
static_assert(sizeof(Struct_1403d3d10_o) == 0x20, "Struct_1403d3d10_o layout");
}

namespace {
// Struct_1403d5c70_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5c70_cursor {
    unsigned char _pad_0[0x4];
    int refID;                          // 04  src: GUESS (low)
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5c70_cursor) == 0x10, "Struct_1403d5c70_cursor layout");
}

namespace {
// Struct_1403d7b90_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d7b90_cur {
    unsigned char _pad_0[0x8];
    char* location;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d7b90_cur) == 0x18, "Struct_1403d7b90_cur layout");
}

namespace {
// Struct_1403d1f50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d1f50_entry {
    unsigned char _pad_0[0x18];
    unsigned int aliasId;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1f50_entry) == 0x1C, "Struct_1403d1f50_entry layout");
}

namespace {
// Struct_1403d5280_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5280_next {
    unsigned char _pad_0[0x10];
    double next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5280_next) == 0x18, "Struct_1403d5280_next layout");
}

namespace {
// Struct_1403d5280_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5280_node {
    unsigned int aliasID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long location;                    // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5280_node) == 0x18, "Struct_1403d5280_node layout");
}

namespace {
// Struct_1403d5280_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5280_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d5280_prev) == 0x18, "Struct_1403d5280_prev layout");
}

namespace {
// Struct_1403d7b90_tmp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d7b90_tmp {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x2C];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int locationX;                 // 54  src: GUESS (low)
    unsigned int locationY;                 // 58  src: GUESS (low)
    unsigned int locationZ;                 // 5C  src: GUESS (low)
    unsigned char _pad_60[0x10];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1403d7b90_tmp) == 0x78, "Struct_1403d7b90_tmp layout");
}
struct Opaque_1403d03d0_notifyTarget;
struct Opaque_1403d0630_sourceData;

namespace {
// Struct_1403d4830_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d4830_slot {
    int entryBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* targetRel;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d4830_slot) == 0x10, "Struct_1403d4830_slot layout");
}

// Opaque_1403d0070_arr__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d0070_arr__p;

// Opaque_1403d8c50_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d8c50_context;

namespace {
struct Struct_1403d0970_node;
struct Struct_1403d1900_node;
}

// Opaque_1403cfa80_allocNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cfa80_allocNode;

// Opaque_1403cfa80_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cfa80_next;

// Opaque_1403d02d0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d02d0_base;

// Opaque_1403d04d0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d04d0_entry;

// Opaque_1403d0970_allocBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d0970_allocBlock;

// Opaque_1403d0970_conditions: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d0970_conditions;

// Opaque_1403d1f50_locPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d1f50_locPtr;

// Opaque_1403d3d10_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d3d10_ref;

// Opaque_1403d5280_tableEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d5280_tableEnd;

// Opaque_1403d7b90_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d7b90_base;

// Opaque_1403d7b90_ref66: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d7b90_ref66;

namespace {
// Struct_1403cfc20_curItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cfc20_curItem {
    unsigned char _pad_0[0x1C];
    unsigned short index;  // 1C  src: GUESS (low) (field of BGSQuestObjective)
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_1403cfc20_curItem) == 0x20, "Struct_1403cfc20_curItem layout");
}

namespace {
// Struct_1403d04d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d04d0_item {
    unsigned char _pad_0[0x2];
    unsigned char stageFlags;  // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1403d04d0_item) == 0x8, "Struct_1403d04d0_item layout");
}

namespace {
// Struct_1403d0970_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d0970_node {
    Struct_1403d0970_node* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d0970_node) == 0x8, "Struct_1403d0970_node layout");
}

namespace {
// Struct_1403d1900_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d1900_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1403d1900_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1900_node) == 0x10, "Struct_1403d1900_node layout");
}

namespace {
// Struct_1403d1f50_typeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d1f50_typeInfo {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1f50_typeInfo) == 0x8, "Struct_1403d1f50_typeInfo layout");
}

namespace {
// Struct_1403d32d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d32d0_entry {
    unsigned char _pad_0[0x18];
    unsigned int aliasID;  // 18  src: GUESS (low) (field of BGSBaseAlias)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403d32d0_entry) == 0x20, "Struct_1403d32d0_entry layout");
}

namespace {
// Struct_1403d3d10_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d3d10_e {
    unsigned char _pad_0[0x8];
    unsigned int alias;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403d3d10_e) == 0x10, "Struct_1403d3d10_e layout");
}

namespace {
// Struct_1403d3d10_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d3d10_e2 {
    unsigned char _pad_0[0x4];
    unsigned int targetHandle;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d3d10_e2) == 0x8, "Struct_1403d3d10_e2 layout");
}

namespace {
// Struct_1403d4bc0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d4bc0_sub {
    unsigned char _pad_0[0x98];
    void* ownerQuest;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d4bc0_sub) == 0xA0, "Struct_1403d4bc0_sub layout");
}

namespace {
// Struct_1403d5960_valObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5960_valObj {
    unsigned char _pad_0[0x14];
    unsigned int locId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d5960_valObj) == 0x18, "Struct_1403d5960_valObj layout");
}

namespace {
// Struct_1403d82d0_alias: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d82d0_alias {
    unsigned char _pad_0[0x8];
    void* aliasName;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int aliasID;  // 18  src: GUESS (low) (field of BGSBaseAlias)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403d82d0_alias) == 0x20, "Struct_1403d82d0_alias layout");
}

namespace {
// Struct_1403cfa80_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cfa80_cur {
    long long stageIdPtr;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cfa80_cur) == 0x10, "Struct_1403cfa80_cur layout");
}
extern "C" void sub_1403df0e0(long long* a1, long long* srcValue, long long (*transform)(long long, long long), long long a4);
namespace {
struct ListNode {
    char* item;
    ListNode* next;

    __forceinline ListNode(char* it) : item(it), next(nullptr) {}

    static void* operator new(size_t sz) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
};
}
namespace {
// Struct_1403cffd0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cffd0_list {
    void* objective;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cffd0_list) == 0x10, "Struct_1403cffd0_list layout");
}
extern "C" void BGSQuestObjective_SetState(void* node, int kind);  // 14039b500
struct BaseExtraList;
struct Struct_14017be10;
struct IAllocatorFunctor {
    void* vtbl;
};
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
namespace {
struct ArrayAllocFunctor : IAllocatorFunctor {
    void* array;
    __forceinline ArrayAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        array = a;
    }
    __forceinline ~ArrayAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ListNode_1403d0070 {
    char* item;
    ListNode_1403d0070* next;
};

struct ArrayHeader {
    char** data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
};
}
extern "C" char DAT_1417e16e8[];
namespace {
struct TagScope_1403d0220 {
    unsigned old;
    TagScope_1403d0220(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_1403d0220() { core1_tlsAllocTag = old; }
};
struct ArrFunctor {
    void* vt;
    void* arr;
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// ArrayBase::MoveElements
namespace {
struct PtrArray {
    void** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};
}
extern "C" void HUDNotifications_ShowNotification(int, void*, TESQuest*, void*);  // 1409364b0
extern "C" char* BGSInstancedQuestObjective_ctor(char* a, char* b, char* c);  // 140391b90
extern "C" unsigned char BGSInstancedQuestObjective_equals(char* a, char* b);  // 140391bb0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* QuestStatus_GetEventSource(void);  // 1403dfec0
extern "C" short BSTEventSource_Event_SendEvent_dfa20(void*, void*);  // 1403dfa20
namespace {
struct Arg14 {
    void* p;  // src: GUESS (low) -- event source target (the quest)
    int v;  // src: GUESS (low) -- event kind, 0 on set and 2 on clear
};
}
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_Copy(char* a, void* b, char*);  // 1404a6ab0
extern "C" void TESCondition_ForceTrailingAnd(char* a);  // 1404a6df0
extern "C" char* TESConditionItem_ctor(Struct_1404a7390* a);
extern "C" void TESConditionItem_Copy(char* a, void* b, int c);  // 1404a7690
extern "C" void AppendNodeToList_a6c10(char* a, char* b);  // 1404a6c10
extern "C" BGSQuestObjective* TESQuestStage_GetStageItem(void*, unsigned char);  // 1403e1610
namespace {
// Struct_1403d0b20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0b20_entry {
    unsigned short currentStage;               // 00  src: GUESS (medium)
    unsigned char stageFlags;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1403d0b20_entry) == 0x8, "Struct_1403d0b20_entry layout");
}
extern "C" unsigned char TESQuestStage_SetDone(unsigned short* linkHeader, TESForm* form, unsigned char handlerArg);  // 1403e19b0
extern "C" char BGSScene_RestartActiveActionForAlias(char* self, unsigned key);  // 1403a8830
namespace {
// Struct_1403d0dc0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0dc0_cursor {
    unsigned long long stage;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d0dc0_cursor) == 0x10, "Struct_1403d0dc0_cursor layout");
}
namespace {
// Struct_1403d0ec0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0ec0_entry {
    unsigned short stageIndex;               // 00  src: GUESS (medium)
    char stageFlags;                         // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1403d0ec0_entry) == 0x8, "Struct_1403d0ec0_entry layout");
}
extern "C" void BGSScene_SetSceneActive(BGSScene* obj, bool enable);  // 1403a8060
extern "C" void BGSScene_RunScene(char* self);  // 1403a7970
extern "C" char* DAT_14219e5c0;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char sub_1403dd910(char* node, void* ctx);
extern "C" char sub_1403dd6b0(long long a, void* b);
namespace {
struct Key {
    unsigned long long lo;
    unsigned hi;
};
struct Blob {
    void* a;
    void* b;
    long long c;
    unsigned char d;
};
}
namespace {
// Struct_1403d1f50_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d1f50_slot {
    unsigned int aliasId;                 // 00  src: GUESS (medium)
    unsigned int targetHandle;                 // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1f50_slot) == 0x10, "Struct_1403d1f50_slot layout");
}
namespace {
// Struct_1403d1f50_refAlias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d1f50_refAlias {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int aliasID;  // 18  src: GUESS (low) (field of BGSRefAlias)
    unsigned char _pad_1C[0x4];
    unsigned short fillType;  // 20  src: GUESS (low) (field of BGSRefAlias)
    unsigned char _pad_22[0xE];
    unsigned int sourceAliasId;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403d1f50_refAlias) == 0x38, "Struct_1403d1f50_refAlias layout");
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420de220[];
extern "C" char desc_1420e4318[];
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1431e0290;
namespace {
struct IAllocatorFunctor_1403d1f50 {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1403d1f50(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1403d1f50() { vtbl = vtbl_1417e1408; }
};
}
extern "C" void ExtraDataList_SetLocationRefType(char* list, BGSKeyword* val);  // 140166d20
extern "C" void ExtraDataList_SetLocation(BaseExtraList* self, BGSLocation* payload);  // 14016a220
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSTScatterTable_u32_u32_insert_or_assign(char* t, unsigned* key, unsigned* value, char* out);  // 140297930
struct BGSDynamicPersistenceManager;
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* param_1);  // 1402dd7d0
extern "C" void TESObjectREFR_SetLinkedRef_ExtraList(char* a, char* b, void* c);  // 140302060
extern "C" bool BSTHashMap_Insert_13ed0(char* t, unsigned* key, void** val, char* out);  // 140313ed0
extern "C" char* BGSQuestInstanceText_ctor(void* a);  // 140398d80
extern "C" void BGSQuestInstanceText_LoadGame(char* a, char* b);  // 140399070
extern "C" char* BGSStoryEvent_ctor(char* a);  // 140532760
extern "C" void BGSStoryEvent_LoadGame(char* a, char* b);  // 140532c50
extern "C" void SaveGameWarning(const char* fmt, ...);  // 140614100
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n, unsigned cap);  // 140637e70
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int isRef);  // 1415a97da
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct WriteLockGuard {
    char* lock;
    __forceinline WriteLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~WriteLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct ReadLockGuard {
    char* lock;
    __forceinline ReadLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForRead((unsigned*)l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(char* ptr) : p(ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

struct CreatedRef {
    char pad[0xA0];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*) noexcept {}
    __forceinline CreatedRef() { TESObjectREFR_ctor(this); }
};

struct TextDisplay {
    char pad[0x38];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*) noexcept {}
    __forceinline TextDisplay() { BGSStoryEvent_ctor((char*)this); }
};

struct QuestItem {
    char pad[0x40];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*) noexcept {}
    __forceinline QuestItem() { BGSQuestInstanceText_ctor(this); }
};

struct ListNode_1403d1f50 {
    void* item;
    ListNode_1403d1f50* next;
};

}
extern "C" char BGSQuestInstanceText_UpdateValueForGlobal(void* rcx, void* rdx);  // 140399a90
extern "C" void BGSQuestInstanceText_AddGlobal(void* rcx, TESGlobal* rdx);  // 140399740
extern "C" void BSTArray_BGSBaseAlias_BSTArrayHeapAllocator_ForEach(void* rcx, void* rdx);  // 1403db930
extern "C" long long DAT_1431e0190;
extern "C" unsigned int BGSBaseAlias_QForceToAlias(BGSBaseAlias* self);  // 1403dffb0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void ScriptEventSourceHolder_ctor(void* tbl);  // 1401acfc0
extern "C" void BSTEventSource_TESQuestStartStopEvent_Notify(void* self, void* arg);  // 1403dfc60
extern "C" void BGSQuestInstanceText_dtor(void* p);  // 140398e80
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173f650();
extern "C" int DAT_1421a0590;
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219fd50[];
namespace {
struct Evt {
    int v;
    short s;
};
}
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void ClearConditionsCache();  // 1403df4c0
extern "C" char* BSTScatterTable_Init(char* table, unsigned int requested);  // 1403ddd80
extern "C" void BSScrapArray_Clear_05d10(char* self);  // 140205d10
extern "C" char BSScatterTable_Insert_059c0(char* set, unsigned* key, unsigned char* val, void* scratch);  // 1402059c0
extern "C" long long BGSStoryEvent_ctor_32790(QuestAliasLoadContext* self, void* src);  // 140532790
extern "C" char* DAT_1431e05a8;
extern "C" unsigned DAT_1431e05b0;
extern "C" char* DAT_14209a3a0;
extern "C" unsigned DAT_14209a384;
extern "C" char* DAT_14209a390;
namespace {
// 16-byte slot chain lookup (key u32 at +0, next at +8): empty slot = next 0, chain ends at `sentinel`
__forceinline char* find16(char* buckets, unsigned cap, char* sentinel, unsigned hash, unsigned key) {
    if (!buckets) return 0;
    char* e = (char*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, buckets, (unsigned long long)(hash & (cap - 1)));
    if (*(char**)&((Struct_1403cfa80_find16_e*)e)->unk08 == 0) return 0;
    for (;;) {
        if (*(unsigned*)e == key) return e;
        e = *(char**)&((Struct_1403cfa80_find16_e*)e)->unk08;
        if (e == sentinel) return 0;
    }
}

// 24-byte slot chain lookup (key at +0, value at +8, next at +0x10)
__forceinline char* find24(char* buckets, unsigned cap, char* sentinel, unsigned hash, unsigned long long key, bool wide) {
    if (!buckets) return 0;
    char* e = (char*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (unsigned long long)(hash & (cap - 1)));
    if (*(char**)&((Struct_1403cfa80_find24_e*)e)->unk10 == 0) return 0;
    for (;;) {
        if (wide ? (*(unsigned long long*)e == key) : (*(unsigned*)e == (unsigned)key)) return e;
        e = *(char**)&((Struct_1403cfa80_find24_e*)e)->unk10;
        if (e == sentinel) return 0;
    }
}

struct LocalSet {
    char b[0x30];
    __forceinline LocalSet(unsigned n) { BSTScatterTable_Init(b, n); }
    __forceinline ~LocalSet() { BSScrapArray_Clear_05d10(b + 8); }
    __forceinline char* table() { return b + 8; }
    __forceinline bool has(unsigned key, unsigned hash) {
        return find16((char*)((clib::BSTScatterTable*)b)->entries, (unsigned)((clib::BSTScatterTable*)b)->capacity, (char*)((clib::BSTScatterTable*)b)->sentinel, hash, key) != 0;
    }
};

__forceinline void* vcall18(char* obj) { return ((void* (*)(char*))(*(const BGSBaseAlias_vtbl**)obj)->QType)(obj); }  // class: GUESS (confidence: medium) (read, not recorded)

__forceinline void release(char* ref) {
    if ((_InterlockedExchangeAdd((volatile long*)&((Struct_release_a0_9*)ref)->unk28[0], -1) - 1 & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_release_a0_9*)ref)->unk20[0])->DeleteThis();
}
}
extern "C" void ExtraDataList_SetLinkedRef(void* self, long long value, long long key);  // 1401675c0
extern "C" void EmptyFunction_97b70();  // 140297b70
extern "C" unsigned int TESObjectCELL_RemoveReference(TESObjectCELL* self, int* a2);  // 1402c01d0
extern "C" void EmptyFunction_14a40();  // 140314a40
extern "C" unsigned int DAT_1421a426c;
extern "C" unsigned int DAT_1421a4270;
extern "C" char DAT_1421a4278[];
extern "C" unsigned int DAT_1421a4280[];
namespace {

struct OuterLockGuard {
    char* lock;
    __forceinline OuterLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~OuterLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct InnerSpinLockGuard {
    char* lock;
    __forceinline InnerSpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~InnerSpinLockGuard() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct RefGuard {
    char* ptr;
    __forceinline RefGuard() : ptr(nullptr) {}
    __forceinline ~RefGuard() {
        char* p = ptr;
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct Slot16 {
    unsigned int pad0;
    unsigned int handle;
    void* val;
};

struct Slot24 {
    uint64_t pad0;
    uint64_t key;
    void* val;
};

}
namespace {
// Struct_1403d4bc0_targetRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d4bc0_targetRef {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int objId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d4bc0_targetRef) == 0x18, "Struct_1403d4bc0_targetRef layout");
}
extern "C" void* BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* lockHolder);  // 1402057e0
extern "C" unsigned long BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();  // 140205810
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(long long param_1, int* param_2, unsigned* param_3);  // 140293160
extern "C" bool BSScatterTable_Remove_e05c0(clib::BSTScatterTable* table, unsigned* keyPtr);  // 1403e05c0
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" char DAT_14209cc28[];
extern "C" char DAT_14209cc30[];
extern "C" unsigned int DAT_14209cc34;
extern "C" void* DAT_14209cc40;
extern "C" char* DAT_14209cc50;
namespace {

struct Guard0 {
    char* p;
    __forceinline Guard0(char* slot) : p(slot) {
        BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(slot);
    }
    __forceinline ~Guard0() {
        BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();
    }
};

struct WriteLock {
    char* p;
    __forceinline WriteLock(char* lock) : p(lock) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    }
    __forceinline ~WriteLock() {
        if (p)
            BSReadWriteLock_UnlockForWrite(p);
    }
};

struct ReadLock {
    char* p;
    __forceinline ReadLock(char* lock) : p(lock) {
        BSReadWriteLock_LockForRead((unsigned*)lock);
    }
    __forceinline ~ReadLock() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};

struct RefPtr_1403d4bc0 {
    char* p;
    __forceinline RefPtr_1403d4bc0() : p(nullptr) {}
    __forceinline ~RefPtr_1403d4bc0() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Node16 {
    unsigned int key;
    unsigned int val;
    Node16* next;
};

struct Arr {
    char* data;
    unsigned long long unk;
    unsigned int size;
};

}
namespace {
// Struct_1403d5280_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d5280_entry {
    unsigned int formID;                 // 00  src: GUESS (medium)
    int refCount;                          // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5280_entry) == 0x10, "Struct_1403d5280_entry layout");
}
namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
struct LockGuard_1403d5960 {
    unsigned* p;
    __forceinline LockGuard_1403d5960(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_1403d5960() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct LockGuard_1403d5c70 {
    char* p;  // src: GUESS (low)
    LockGuard_1403d5c70(char* q /* src: GUESS (low) */) : p(q) { BSReadWriteLock_LockForRead((unsigned*)q); }
    ~LockGuard_1403d5c70() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char* BGSStoryEvent_QLocation(char* a, unsigned b);  // 140532a20
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void TESForm_SetTemporary(char* self);  // 1401e6260
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" Struct_1403ba390* ConditionCheckParams_ctor_a6660(char* self, void* a, void* b, char* p);  // 1404a6660
extern "C" unsigned char TESCondition_IsTrue_a6e70(void* a, void* b);  // 1404a6e70
extern "C" void HandleTable_ReleaseHandle(unsigned* h);  // 1401c7bb0
extern "C" BGSLocation* TESObjectREFR_GetCurrentLocation(void* self);  // 1402f3b70
extern "C" char* BGSLocation_FindLocationWithKeyword(char* head, void* apKeyword);  // 140299bd0
extern "C" bool TESQuest_CanLocBeAlias(void* a1, char a2, char a3);  // 1403d5610
extern "C" bool TESQuest_IsFormReserved(unsigned a1);  // 1403d5810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* hdr, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* hdr);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* storage);  // 140ce11f0
extern "C" void* sub_1403dde90(void** self, BGSLocAlias* a2, TESQuest* a3, void* a4, void* a5);
extern "C" long long GetAllGoodLocationsFunctor_call(char* a1, unsigned char bucketIndex, long long* a3);  // 1403dc4e0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_1431df268;
extern "C" char vtbl_1417efb40[];
namespace {
struct TagScope_1403d7b90 {
    unsigned old;
    __forceinline TagScope_1403d7b90(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1403d7b90() { core1_tlsAllocTag = old; }
};

// BSScrapArray storage: {?, handle/data, count}; header = BSTArrayBase { u32 size }
// ONE 0x20-byte object (retail [rsp+0x48] store / [rsp+0x60] size header, and [rsp+0x68] / [rbp-0x80]): sub_1403dc4e0
// appends through store+0x18 (size), +0x10 (capacity), +8 (data). With the size header as a separate local, store+0x18
// was stack garbage -> a garbage append index and a wild write (crash loading Riverwood, 2026-11-07)
struct ScrapStore {
    unsigned long long w0;
    char* data;
    unsigned count;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
static_assert(sizeof(ScrapStore) == 0x20, "BSScrapArray layout");
struct ScrapFunctor {
    void* vt;
    void* store;
};

__forceinline void release_1403d7b90(char* ref) {
    if ((_InterlockedExchangeAdd((volatile long*)&((Struct_release_1403d7b90_a0*)ref)->unk28[0], -1) - 1 & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_release_1403d7b90_a0*)ref)->unk20[0])->DeleteThis();
}

__forceinline bool checkForm(char* form, BGSLocAlias* a2) {
    return TESQuest_CanLocBeAlias(form, (a2->flags & 0x200) != 0, (a2->flags >> 16) & 1);
}
}
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
namespace {

struct ReadLockGuard_1403d82d0 {
    unsigned* lock;
    __forceinline explicit ReadLockGuard_1403d82d0(unsigned* l /* src: GUESS (high) */) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard_1403d82d0() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct RefPtrGuard {
    char* p;  // src: GUESS (medium) (holds a ref-counted object pointer)
    __forceinline RefPtrGuard() : p(nullptr) {}
    __forceinline ~RefPtrGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            long old = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((old - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct RefEntry {
    unsigned key;
    unsigned handle;
    RefEntry* next;
};

struct LocEntry {
    unsigned key;
    unsigned pad;
    char* loc;
    LocEntry* next;
};

__forceinline const char* CallGetName(void* obj /* src: GUESS (high) */) {
    return ((const char* (*)(void*))(*(const TESForm_vtbl**)obj)->GetFormEditorID)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline uintptr_t* CallGetType(void* obj /* src: GUESS (high) */) {
    return ((uintptr_t* (*)(void*))(*(const BGSBaseAlias_vtbl**)obj)->QType)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
namespace {
// Struct_1403d8610_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d8610_entry {
    int aliasId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* location;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d8610_entry) == 0x18, "Struct_1403d8610_entry layout");
}
namespace {
struct Lk {
    void* p;
    explicit Lk(void* x) : p(x) { BSReadWriteLock_LockForRead((unsigned*)x); }
    ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" bool TESQuestStage_HasJournalEntry(void* p);  // 1403e1970
namespace {
struct Node {
    void* item;
    Node* next;
};
}
extern "C" void BGSQuestInstanceText_SetJournalText(char* a, char* b, char* c);  // 140399b60
extern "C" void BGSQuestInstanceText_GetJournalText(void* found, TESQuest* self, void* a2);  // 140399b70

// sub_1403cfa80  name: TESQuest::InsertSortedStageIndex  // src: GUESS (confidence: medium) (sorted insert of WORD* key by value into list at this+0xE8, node alloc via MM)
// Sorted insert of a WORD* key into the linked list at this+0xE8 (node alloc via MM singleton).
void TESQuest::InsertSortedStageIndex(unsigned short* key /* src: GUESS (medium) */) {
    SKD_FN(1403cfa80);
    if (!key) return;
    Opaque_1403cfa80_allocNode* allocNode;  // src: GUESS (low)
    unsigned short value = *key;  // src: GUESS (medium)
    // Head slot is the 16-byte list node stored at executedStages (0xE8).
    Struct_1403cfa80_cur* head = (Struct_1403cfa80_cur*)&this->executedStages;  // src: GUESS (medium)
    if (value) {
        Struct_1403cfa80_cur* cur = head;  // src: GUESS (medium)
        Opaque_1403cfa80_next* next;  // src: GUESS (medium)
        do {
            next = (Opaque_1403cfa80_next*)cur->next;
            if (!next && !cur->stageIdPtr) break;
            if (*(unsigned short*)cur->stageIdPtr > value) {
                if (cur->stageIdPtr) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    allocNode = (Opaque_1403cfa80_allocNode*)newNode;
                    if (newNode) {
                        newNode[0] = cur->stageIdPtr;
                        newNode[1] = 0;
                        newNode[1] = cur->next;
                        cur->next = (long long)newNode;
                        cur->stageIdPtr = (long long)key;
                        return;
                    }
                    *(long long*)((char*)0 + 8) = cur->next;
                    cur->next = 0;
                }
                cur->stageIdPtr = (long long)key;
                return;
            }
            cur = (Struct_1403cfa80_cur*)next;
        } while (next);
        sub_1403df0e0((long long*)head, (long long*)&allocNode, 0, 0);
    } else {
        if (head->stageIdPtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
            allocNode = (Opaque_1403cfa80_allocNode*)newNode;
            if (newNode) {
                newNode[0] = head->stageIdPtr;
                newNode[1] = 0;
                newNode[1] = head->next;
                head->next = (long long)newNode;
                head->stageIdPtr = (long long)key;
                return;
            }
            *(long long*)((char*)0 + 8) = head->next;
            head->next = 0;
        }
        head->stageIdPtr = (long long)key;
    }
}

// sub_1403cfc20  name: TESQuest::AddObjective  // src: GUESS (confidence: medium) (inserts into sorted list at +0xF8 by uint16 at item+0x1C, sets item+8 to self)
// Inserts an element into the sorted linked list at +0xF8 and sets its parent pointer at +8.
void TESQuest::AddObjective(char* item /* src: GUESS (low) */) {
    SKD_FN(1403cfc20);
    ListNode* head = (ListNode*)&this->objectives;  // src: GUESS (medium) (objectives list at +0xF8)
    if (!item) {
        ((Struct_1403cfc20_nullptr*)nullptr)->ownerQuest = (char*)this;
        return;
    }
    bool done = false;  // src: GUESS (medium) (loop exit flag)
    ListNode* cur = head;  // src: GUESS (medium) (list cursor)
    ListNode* prev = nullptr;  // src: GUESS (medium) (node before cur)
    if (!head) {
        ((BGSQuestObjective*)item)->ownerQuest = this;  // src: GUESS (confidence: medium) (read off the code: item -> BGSQuestObjective)
        return;
    }
    do {
        if (done)
            break;
        Struct_1403cfc20_curItem* curItem = (Struct_1403cfc20_curItem*)cur->item;  // src: GUESS (medium) (current node's element)
        if (!curItem) {
            cur->item = item;
            done = true;
        } else if (((BGSQuestObjective*)item)->index > curItem->index) {
            if (!cur->next) {
                cur->next = new ListNode(item);
                done = true;
            }
        } else {
            if (!prev) {
                if (head->item) {
                    ListNode* n = new ListNode(head->item);  // src: GUESS (medium) (new node for displaced head)
                    n->next = head->next;
                    head->next = n;
                }
                head->item = item;
            } else {
                ListNode* n = new ListNode(item);  // src: GUESS (medium) (new node for insertion)
                prev->next = n;
                n->next = cur;
            }
            done = true;
        }
        prev = cur;
        cur = cur->next;
    } while (cur);
    ((BGSQuestObjective*)item)->ownerQuest = this;
}

// sub_1403cffd0  name: TESQuest::ResetObjectives  // src: GUESS (confidence: low) (walks the objectives list at +0xF8 and calls a per-node handler with a kind derived from a type byte)
// sub_1403cffd0: walk list at this+0xF8, call sub_14039b500(node, kind) per node. (src: GUESS (low))
void TESQuest::ResetObjectives() {
    SKD_FN(1403cffd0);
    Struct_1403cffd0_list* list = (Struct_1403cffd0_list*)&this->objectives;  // list head is the objectives BSSimpleList at 0xF8 (src: GUESS (low))
    if (list) {
        do {
            ObjectiveStateNode* node = (ObjectiveStateNode*)list->objective;  // src: GUESS (medium)
            if (!node)
                break;
            unsigned char objType = node->state;  // src: GUESS (low)
            int kind = 2;  // src: GUESS (low)
            if (((int)objType - 1 & 0xf9) == 0 && objType != 7)
                kind = 3;
            BGSQuestObjective_SetState(node, kind);
            list = (Struct_1403cffd0_list*)list->next;
        } while (list);
    }
}

// sub_1403d0020  name: TESQuest::ProcessObjectives  // src: GUESS (confidence: medium) (iterates the objectives BSSimpleList at +0xF8, dispatches each via sub_14039b500 with a computed kin)
void TESQuest::ProcessObjectives() {
    SKD_FN(1403d0020);
    BGSQuestObjective** cursor = (BGSQuestObjective**)&this->objectives;  // src: GUESS (medium)
    if (!cursor)
        return;
    do {
        ObjectiveStateNode* obj = (ObjectiveStateNode*)*cursor;  // src: GUESS (medium)
        if (!obj)
            break;
        unsigned char t = obj->state;  // src: GUESS (low)
        int v;  // src: GUESS (low)
        if (((unsigned char)(t - 1) & 0xf9) == 0) {
            v = (t == 7) ? 4 : 5;
        } else {
            v = 4;
        }
        BGSQuestObjective_SetState(obj, v);
        cursor = (BGSQuestObjective**)cursor[1];
    } while (cursor);
}

// sub_1403d0070  name: TESQuest::GetVisibleObjectives  // src: GUESS (confidence: medium) (walks objective list at +0xF8, collects flagged bit 0x20 entries around target into BSTArray)
// sub_1403d0070: collect entries from list at +0xF8 into a BSTArray around a target entry
void TESQuest::GetVisibleObjectives(Opaque_1403d0070_arr__p* arr__p, char* target /* src: GUESS (medium) */) {
    SKD_FN(1403d0070);
    ArrayHeader* arr /* src: GUESS (medium) */ = (ArrayHeader*)arr__p;
    ListNode_1403d0070* node = reinterpret_cast<ListNode_1403d0070*>(&this->objectives);  // list at +0xF8
    bool found = false;  // src: GUESS (medium)
    bool done = false;  // src: GUESS (medium)
    if (!node)
        return;
    // walk the objective list; stop at the sentinel or once the run of matches has ended
    do {
        if ((!node->next && !node->item) || done)
            return;
        char* item = node->item;  // src: GUESS (medium)
        if (item == target) {
            unsigned* pSize = &arr->size;  // src: GUESS (medium)
            if (*pSize == 0 || (((Struct_1403d0070_item*)item)->flags & 1) == 0) {
                if (arr->data) {
                    BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(arr));
                    *pSize = 0;
                }
                unsigned idx;  // src: GUESS (low)
                {
                    ArrayAllocFunctor func(arr);
                    idx = BSTArrayBase_AddUninitialized(pSize, &func, arr->cap, 8);
                }
                if (idx != 0xFFFFFFFFu) {
                    arr->data[idx] = node->item;
                }
            }
            found = true;
        } else if ((((Struct_1403d0070_item*)item)->flags & 1) != 0) {
            unsigned idx;  // src: GUESS (low)
            {
                ArrayAllocFunctor func(arr);
                idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
            }
            if (idx != 0xFFFFFFFFu) {
                arr->data[idx] = node->item;
            }
        } else if (found) {
            done = true;
        } else {
            if (arr->data) {
                BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(arr));
                arr->size = 0;
            }
            unsigned idx;  // src: GUESS (low)
            {
                ArrayAllocFunctor func(arr);
                idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
            }
            if (idx != 0xFFFFFFFFu) {
                arr->data[idx] = node->item;
            }
        }
        node = node->next;
    } while (node);
}

// sub_1403d0220  name: TESQuest::AddScene  // src: GUESS (confidence: medium) (sets scene's owning quest at +0x98, then reserves and appends the scene to quest array at +0x208; ca)
// sub_1403d0220: with the thread alloc tag set to 0x6f, record a1 as a2's owner (+0x98) and append a2 to a1's
// pointer array {data @+0x208, cap @+0x210, size @+0x218}; returns the slot index (-1 if the array could not grow).
unsigned TESQuest::AddScene(BGSScene* scene /* src: GUESS (high) */) {
    SKD_FN(1403d0220);
    TagScope_1403d0220 ts(0x6f);
    scene->parentQuest = this;
    clib::BSTArray<void>* sceneArr = (clib::BSTArray<void>*)&this->scenes;  // BSTArray<BGSScene*> scenes (src: GUESS (low))
    ArrFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = sceneArr;
    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&sceneArr->size, &functor, sceneArr->capacity, 8);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFFu)
        ((char**)sceneArr->data)[slot] = (char*)scene;
    return slot;  // src: GUESS (low)
}

// sub_1403d02d0  name: TESQuest::RemoveScene  // src: FO4_PDB (?RemoveScene@TESQuest@@QEAAXPEAVBGSScene@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 2.2 above the next one)
// sub_1403d02d0: clear item's owner pointer and remove it from the array at +0x208
void TESQuest::RemoveScene(BGSScene* item /* src: GUESS (low) */) {
    SKD_FN(1403d02d0);
    // clear the item's owner pointer at +0x98 before unlinking
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(item) + 0x98) = 0;
    PtrArray* arr = reinterpret_cast<PtrArray*>(reinterpret_cast<char*>(this) + 0x208);
    uint32_t i = 0;  // src: GUESS (high)
    uint32_t n = arr->size;  // src: GUESS (high)
    uint32_t idx = 0xFFFFFFFFu;  // src: GUESS (high) (index of item, or -1 if absent)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (arr->data[i] != item)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFFu) {
            Opaque_1403d02d0_base* base = (Opaque_1403d02d0_base*)arr->data;  // src: GUESS (medium)
            if (n == 1) {
                if (base)
                    arr->size = 0;
            } else {
                // shift the tail down over the removed slot
                BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, idx + 1, n - idx - 1, 8);
                --arr->size;
            }
        }
    }
}

// sub_1403d03d0  name: TESQuest::SetFailed  // src: FO4_PDB (TESQuest::SetFailed, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.78; callees same 0, other 0)
// sub_1403d03d0: toggle flag bits in word at +0xdc; vcall +0x50(2); on set path, notify via sub_1409364b0.
void TESQuest::SetRunning(bool set /* src: GUESS (high) */) {
    SKD_FN(1403d03d0);
    uint16_t flags = this->data.flags;  // src: GUESS (high) -- quest flags word at data+0x04
    if (set) {
        if ((flags & 2) == 0 && (flags & 0x40) == 0) {
            this->data.flags = flags | 0x42;
            this->AddChange(2);  // vcall +0x50: AddChange(2)
            if (this->data.questType != 6) {
                Opaque_1403d03d0_notifyTarget* notifyTarget = (Opaque_1403d03d0_notifyTarget*)static_cast<TESFullName&>(*this).GetFullName();  // src: GUESS (low) -- component returned by vcall +0x28
                HUDNotifications_ShowNotification(0x10, notifyTarget, this, 0);
                this->data.flags &= 0xF7FF;
            }
        }
    } else if ((flags & 0x40) != 0) {
        this->data.flags = flags & 0xFFBF;
        this->AddChange(2);  // vcall +0x50: AddChange(2)
    }
}

// sub_1403d04d0  name: TESQuest::CalcKeepInstance  // src: FO4_PDB (?CalcKeepInstance@TESQuest@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.2)
// sub_1403d04d0: flag-gated list scan at +0xf8/+0xe8; sets 0x2000 flag and calls vfunc+0x50(2).
char TESQuest::CalcKeepInstance() {
    SKD_FN(1403d04d0);
    char result = 0;  // src: GUESS (low) (accumulated found/match flag, returned)
    unsigned short flags = this->data.flags;  // src: GUESS (medium) (read from data.flags)
    unsigned char flagBits = flags >> 13;  // src: GUESS (low) (bits 13+ of flags)
    if (flagBits & 1) return flagBits;
    Struct_1403cffd0_list* listNode = (Struct_1403cffd0_list*)&this->objectives;  // src: GUESS (medium) (linked list head at +0xf8)
    if (listNode) {
        do {
            if (!listNode->next && !listNode->objective) break;
            if (result) goto L19;
            Opaque_1403d04d0_entry* entry = (Opaque_1403d04d0_entry*)listNode->objective;  // src: GUESS (low) (list payload)
            listNode = (Struct_1403cffd0_list*)listNode->next;
            char keyBuf[16];  // src: GUESS (low) (scratch key built from instance ID)
            BGSInstancedQuestObjective_ctor(keyBuf, (char*)entry, (char*)(uintptr_t)this->currentInstanceID);
            PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) (global player ref)
            unsigned idx = 0, foundIdx = 0xFFFFFFFFu;  // src: GUESS (low) (search index / match index)
            unsigned targetCount = (*(clib::BSTScatterTable*)&player->objectives.capacity).pad08;  // src: GUESS (low) (count of quest targets)
            if (targetCount) {
                for (;;) {
                    if (foundIdx != 0xFFFFFFFFu) break;
                    if (BGSInstancedQuestObjective_equals((char*)player->objectives.data + 0x10 * idx, keyBuf)) foundIdx = idx;
                    if (++idx >= targetCount) break;
                }
            }
            result = (foundIdx != 0xFFFFFFFFu);
        } while (listNode);
        if (result) goto L19;
    }
    {
        Struct_1403cffd0_list* node2 = (Struct_1403cffd0_list*)&this->executedStages;  // src: GUESS (medium) (second list at +0xe8)
        if (node2) {
            do {
                if (!node2->next && !node2->objective) break;
                Struct_1403d04d0_item* item = (Struct_1403d04d0_item*)node2->objective;  // src: GUESS (low) (list payload)
                node2 = (Struct_1403cffd0_list*)node2->next;
                result = ((item->stageFlags) & 9) == 9;
            } while (node2);
            if (result) goto L19;
        }
    }
    return result;
L19: {
    unsigned short flagsNow = this->data.flags;  // src: GUESS (medium) (re-read flags before setting bit)
    result = flagsNow >> 13;
    if (!(flagsNow & 0x2000)) {
        char* vt = *(char**)this;  // src: GUESS (low) (raw vtable pointer)
        this->data.flags = flagsNow | 0x2000;
        result = ((char (*)(void*, int))((const TESQuest_vtbl*)vt)->AddChange)(this, 2);
    }
}
    return result;
}

// sub_1403d0630  name: TESQuest::SetCompleted  // src: FO4_PDB (TESQuest::SetCompleted, grow rv6 G1)
// sub_1403d0630: toggles flag bit 0x2 at +0xdc (set/clear with virtual notify), dispatches via dfec0/dfa20, optional sub_1409364b0 path.
short TESQuest::SetCompleted(char set /* src: GUESS (medium) */) {
    SKD_FN(1403d0630);
    unsigned short flags = this->data.flags;
    short result = flags & 2;  // src: GUESS (medium) -- return value, defaults to current bit
    if (set) {
        if ((flags & 2) == 0) {
            this->data.flags = flags | 2;
            this->AddChange(2);
            Arg14 args;  // src: GUESS (low)
            args.p = this;
            args.v = 0;
            result = BSTEventSource_Event_SendEvent_dfa20(QuestStatus_GetEventSource(), &args);  // src: GUESS (low)
            if ((char)this->data.questType != 6) {
                Opaque_1403d0630_sourceData* sourceData = (Opaque_1403d0630_sourceData*)static_cast<TESFullName&>(*this).GetFullName();  // src: GUESS (low)
                HUDNotifications_ShowNotification(0xf, sourceData, this, 0);
                this->data.flags &= 0xf7ff;
                return 0xf7ff;
            }
        }
    } else if ((flags & 2) != 0) {
        this->data.flags = flags & 0xfffd;
        this->AddChange(2);
        Arg14 args;  // src: GUESS (low)
        args.p = this;
        args.v = 2;
        return BSTEventSource_Event_SendEvent_dfa20(QuestStatus_GetEventSource(), &args);  // src: GUESS (low)
    }
    return result;
}

// sub_1403d0970  name: TESQuest::BuildConditionCopy  // src: GUESS (confidence: medium) (allocates a TESCondition-sized container, copies quest's QConditions via TESCondition::Copy, then cl)
// sub_1403d0970: build a container from a1's vtable getter and link a2's +0x30 node list
char* TESQuest::BuildConditionCopy(Struct_1403d0970* srcList /* src: GUESS (low) */) {
    SKD_FN(1403d0970);
    char* container;  // src: GUESS (medium) result of the first allocation
    char* item;  // src: GUESS (medium) per-node wrapper
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_1403d0970_allocBlock* allocBlock = (Opaque_1403d0970_allocBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (low) raw block
    if (allocBlock)
        container = TESCondition_ctor((char*)allocBlock);  // src: GUESS (low)
    else
        container = 0;
    Opaque_1403d0970_conditions* conditions = (Opaque_1403d0970_conditions*)this->QConditions();  // src: GUESS (medium) this conditions
    TESCondition_Copy(container, conditions, 0);  // TESCondition::Copy
    TESCondition_ForceTrailingAnd(container);  // src: GUESS (low)
    if (srcList) {
        for (Struct_1403d0970_node* node = (Struct_1403d0970_node*)srcList->unk30; node; node = node->next) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            Struct_1404a7390* nodeBlock = (Struct_1404a7390*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (low) raw block
            if (nodeBlock)
                item = TESConditionItem_ctor(nodeBlock);
            else
                item = 0;
            TESConditionItem_Copy(item, node, 0);  // TESConditionItem::Copy
            AppendNodeToList_a6c10(container, item);  // src: GUESS (low)
        }
    }
    return container;  // src: GUESS (low)
}

// sub_1403d0aa0  name: TESQuest::GetStageIndexForStageItem  // src: LE_MAP (?GetStageIndexForStageItem@TESQuest@@QAEGPAVTESQuestStageItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 TESQuest::GetStageIndexForStageItem(__int64 wantedItem /* src: GUESS (low) */) {
    SKD_FN(1403d0aa0);
    // Walks the link pairs starting at executedStages (E8) and waitingStages (F0)
    Struct_1403cfa80_cur* link = (Struct_1403cfa80_cur*)&this->executedStages;  // src: GUESS (low)
    __int64* nextLink;  // src: GUESS (low)
    if (link) {
        do {
            nextLink = &link->next;
            if (!link->next && !link->stageIdPtr)
                break;
            unsigned short* stageIdPtr = (unsigned short*)link->stageIdPtr;  // src: GUESS (medium)
            if (wantedItem == (__int64)TESQuestStage_GetStageItem((void*)link->stageIdPtr, ((Struct_1403d0aa0_a2*)wantedItem)->itemIndex))  // src: GUESS (low)
                return *stageIdPtr;  // src: GUESS (low)
            link = (Struct_1403cfa80_cur*)*nextLink;
        } while (*nextLink);
    }
    return 0;
}

// sub_1403d0b20  name: TESQuest::ProcessPendingStages  // src: GUESS (confidence: medium) (walks the E8 list, runs flagged entries, raises currentStage, then calls vfunc+0x50 AddChange-like)
// Walks the this+0xE8 pair list, processes flagged entries, updates max word at +0x228, and calls vfunc+0x50 if any were processed.
void TESQuest::ProcessPendingStages() {
    SKD_FN(1403d0b20);
    unsigned char anyProcessed = 0;  // src: GUESS (high) -- set when any entry was processed
    Struct_1403cffd0_list* cursor = (Struct_1403cffd0_list*)&this->executedStages;  // src: GUESS (medium) -- list cursor starting at the E8 field
    if (cursor) {
        do {
            if (!cursor->next && !cursor->objective)
                break;
            Struct_1403d0b20_entry* entry = (Struct_1403d0b20_entry*)cursor->objective;  // src: GUESS (medium) -- current list entry
            cursor = (Struct_1403cffd0_list*)cursor->next;
            if ((entry->stageFlags & 2) != 0) {
                TESQuestStage_SetDone((unsigned short*)entry, this, 0);
                if (entry->currentStage > this->currentStage)
                    this->currentStage = entry->currentStage;
                anyProcessed = 1;
            }
        } while (cursor);
        if (anyProcessed)
            this->AddChange(0x80000000u);  // AddChange, vtbl slot 0x0A (+0x50)
    }
}

// sub_1403d0c40  name: TESQuest::RestartSceneActionsOnForcedAliasRef  // src: FO4_PDB (?RestartSceneActionsOnForcedAliasRef@TESQuest@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 8.9)
// sub_1403d0c40: forward key to active elements in the array at +0x208
void TESQuest::RestartSceneActionsOnForcedAliasRef(unsigned key /* src: GUESS (low) */) {
    SKD_FN(1403d0c40);
    // count sits at +0x218, just past the scenes array header at +0x208
    uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x218);  // src: GUESS (medium)
    if (count) {
        char** begin = *reinterpret_cast<char***>(reinterpret_cast<char*>(this) + 0x208);  // src: GUESS (medium)
        char** end = begin + count;  // src: GUESS (medium)
        for (char** it = begin; it != end; ++it) {  // src: GUESS (medium)
            // entry is a BGSScene-like object; +0xB0 is its active flag byte
            BGSScene* entry = (BGSScene*)*it;  // src: GUESS (medium)
            // skip entries that are null or have their flag byte at +0xB0 cleared
            if (entry && (char)entry->isPlaying != 0) {
                // callee is TESQuest::ProcessAliasRefChange; return value unused
                BGSScene_RestartActiveActionForAlias((char*)entry, key);
            }
        }
    }
}

// sub_1403d0dc0  name: TESQuest::SetStage  // src: LE_MAP (?SetStage@TESQuest@@QAE_NG@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1403d0dc0: find node in list at +0xe8 matching 16-bit key, raise max key at +0x228, dispatch via callee and vtbl+0x50.
char TESQuest::SetStage(unsigned short stageID /* src: GUESS (medium) */) {
    SKD_FN(1403d0dc0);
    if ((*(char*)&this->data.flags & 1) == 0)
        return 0;
    unsigned short* match = 0;  // src: GUESS (medium)
    unsigned short* node = 0;  // src: GUESS (medium)
    Struct_1403d0dc0_cursor* cursor = (Struct_1403d0dc0_cursor*)&this->executedStages;  // src: GUESS (medium)
    do {
        if (!cursor || (!cursor->next && !cursor->stage))
            break;
        node = (unsigned short*)cursor->stage;
        if (*node != stageID) {
            node = match;
            cursor = (Struct_1403d0dc0_cursor*)cursor->next;
        }
        match = node;
    } while (!node);
    if (!match)
        return 0;
    // the highest stage seen so far is kept at +0x228
    if (stageID > this->currentStage)
        this->currentStage = stageID;
    char dispatchResult = TESQuestStage_SetDone(match, this, 0);  // src: GUESS (medium)
    this->AddChange(0x80000000u);
    return dispatchResult;  // src: GUESS (low)
}

// sub_1403d0ec0  name: TESQuest::IsStageDone  // src: FO4_PDB (TESQuest::IsStageDone, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.43; callees same 0, other 0)
unsigned char TESQuest::IsStageDone(unsigned short id /* src: GUESS (medium) stage id to match */) {
    SKD_FN(1403d0ec0);
    Struct_1403cffd0_list* node = (Struct_1403cffd0_list*)&this->executedStages;  // src: GUESS (medium) list head lives at +0xe8
    while (node) {
        char* next = (char*)node->next;  // src: GUESS (medium) link to the following node
        Struct_1403d0ec0_entry* entry = (Struct_1403d0ec0_entry*)node->objective;  // src: GUESS (medium) node data pointer
        if (!next && !entry) break;
        if (entry->stageIndex == id) return entry->stageFlags & 1;
        node = (Struct_1403cffd0_list*)next;
    }
    return 0;
}

// sub_1403d1480  name: TESQuest::StartEnabledScenes  // src: FO4_PDB (?StartEnabledScenes@TESQuest@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 4.5)
void TESQuest::StartEnabledScenes() {
    SKD_FN(1403d1480);
    uint32_t count = this->scenes.size;  // src: GUESS (high)
    if (count) {
        BGSScene** p = (BGSScene**)this->scenes.data;  // src: GUESS (medium)
        BGSScene** end = p + count;  // src: GUESS (medium)
        for (; p != end; ++p) {
            BGSScene* scene = *p;  // src: GUESS (medium)
            if (scene) {
                // flag byte at +0xA0 marks the object as enabled
                if (*(unsigned char*)&scene->flags & 1) BGSScene_SetSceneActive(scene, true);
            }
        }
    }
}

// sub_1403d14e0  name: TESQuest::StopAllScenes  // src: FO4_PDB (?StopAllScenes@TESQuest@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.8 above the next one)
long long TESQuest::StopAllScenes() {
    SKD_FN(1403d14e0);
    u64 n = this->scenes.size;
    long long r = n;
    if ((unsigned int)n) {
        BGSScene** entry = (BGSScene**)this->scenes.data;  // src: GUESS (medium)
        BGSScene** end = entry + n;  // src: GUESS (medium)
        for (; entry != end; ++entry) {
            if (*entry)
                r = ((long long (*)(long long*, char))BGSScene_SetSceneActive)((long long*)*entry, 0);
        }
    }
    return r;
}

// sub_1403d1540  name: TESQuest::ProcessScenes  // src: GUESS (confidence: low) (loops over self->scenes twice, calling per-scene helpers gated on a global flag at +0x160)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESQuest::ProcessScenes() {
    SKD_FN(1403d1540);
    unsigned sceneCount = this->scenes.size;  // src: GUESS (medium)
    if (sceneCount) {
        char** sceneIt = (char**)this->scenes.data;  // src: GUESS (low)
        char** sceneEnd = sceneIt + sceneCount;  // src: GUESS (low)
        if (sceneIt != sceneEnd) {
            do {
                BGSScene* scene = (BGSScene*)*sceneIt;  // src: GUESS (medium)
                if (scene && scene->isPlaying && ((Struct_1403d1540_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0)
                    scene->Update();
                ++sceneIt;
            } while (sceneIt != sceneEnd);
        }
    }
    if (((Struct_1403d1540_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0) {
        unsigned sceneCount2 = this->scenes.size;  // src: GUESS (low)
        if (sceneCount2) {
            char** activeCursor = (char**)this->scenes.data;  // src: GUESS (low)
            char** sceneEnd2 = activeCursor + sceneCount2;  // src: GUESS (low)
            for (; activeCursor != sceneEnd2; ++activeCursor) {
                if (*activeCursor) {
                    if ((*activeCursor)[0xb0])
                        BGSScene_RunScene(*activeCursor);  // src: GUESS (low)
                }
            }
        }
    }
}

// sub_1403d16d0  name: TESQuest::UpdateScenes  // src: GUESS (confidence: medium) (iterates quest's scene list, calls per-scene handler when flag at +0xB0 set and global gate clear)
void TESQuest::UpdateScenes_1403d16d0() {
    SKD_FN(1403d16d0);
    u64 sceneCount = this->scenes.size;  // src: GUESS (medium)
    if (sceneCount) {
        void** sceneIt = (void**)this->scenes.data;  // src: GUESS (medium)
        void** end = sceneIt + sceneCount;
        for (; sceneIt != end; ++sceneIt) {
            BGSScene* scene = (BGSScene*)*sceneIt;  // src: GUESS (medium)
            if (scene && scene->isPlaying && !((Struct_1403d1540_DAT_14219e5c0*)UI_pInstance)->numPausesGame)
                scene->Update();
        }
    }
}

// sub_1403d1740  name: TESQuest::RunActiveScenes  // src: FO4_PDB (?RunActiveScenes@TESQuest@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.0 above the next one)
// sub_1403d1740: for each non-null entry in self->scenes (BSTArray at +0x208) whose byte at +0xB0 is set, call sub_1403a7970.
void TESQuest::RunActiveScenes() {
    SKD_FN(1403d1740);
    uint32_t sceneCount = this->scenes.size;  // src: GUESS (medium) element count of scenes array
    if (sceneCount) {
        char** scenePtr = (char**)this->scenes.data;  // src: GUESS (medium) iterator over scenes entries
        char** sceneEnd = scenePtr + sceneCount;  // src: GUESS (medium) one past the last entry
        for (; scenePtr != sceneEnd; ++scenePtr) {
            BGSScene* scene = (BGSScene*)*scenePtr;  // src: GUESS (medium) current BGSScene entry
            // BGSScene is not in the shown headers, so entries stay as raw char pointers
            if (scene && scene->isPlaying)
                scene->RunScene();
        }
    }
}

// sub_1403d17c0  name: TESQuest::ProcessInstanceDataList  // src: GUESS (confidence: low) (walks self+0xF8 list, hashes per-entry keys with currentInstanceID, dispatches on hashMap hits)
// sub_1403d17c0: flag-gated walk of the a1+0xF8 list; hashes each entry and calls sub_1403dd910 on bucket hits.
char TESQuest::ProcessInstanceDataList(Struct_1403d17c0* record /* src: GUESS (medium) */, clib::BSTScatterTable* hashMap /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1403d17c0);
    unsigned char flags = *(unsigned char*)&this->data.flags;  // src: GUESS (medium)
    char result = flags >> 1;  // src: GUESS (medium)
    if (flags & 2) {
        if (record->unk00)
            record->entryCount = 0;
    } else {
        Struct_1403cffd0_list* node = (Struct_1403cffd0_list*)&this->objectives;  // src: GUESS (medium)
        if ((&this->objectives)) {
            do {
                if (!node->objective)
                    break;
                struct {
                    unsigned long long lo;
                    unsigned hi;
                } keyParts;  // src: GUESS (medium)
                BGSInstancedQuestObjective_ctor((char*)&keyParts, (char*)node->objective, (char*)(uintptr_t)this->currentInstanceID);
                unsigned long long key = keyParts.lo | ((unsigned long long)keyParts.hi << 32);  // src: GUESS (medium)
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, key);
                char found = 0;  // src: GUESS (medium)
                char* table = (char*)hashMap->entries;  // src: GUESS (low)
                if (table) {
                    Struct_1403d0dc0_cursor* entry = ARRAY_ELEMENT(Struct_1403d0dc0_cursor, table, (hash & (unsigned)(hashMap->capacity - 1)));  // src: GUESS (low)
                    if (entry->next) {
                        while (entry->stage != key) {
                            entry = (Struct_1403d0dc0_cursor*)entry->next;
                            if ((unsigned long long*)entry == (unsigned long long*)hashMap->sentinel)
                                goto done;
                        }
                        found = 1;
                    }
                }
            done:
                if (found) {
                    struct {
                        char* p2;
                        char* p1;
                        char* node;
                        char flag;
                    } ctx;  // src: GUESS (medium)
                    ctx.node = (char*)node->objective;
                    ctx.p2 = (char*)record;
                    ctx.p1 = (char*)this;
                    ctx.flag = flag;
                    result = sub_1403dd910((char*)node->objective, &ctx);
                }
                node = (Struct_1403cffd0_list*)node->next;
            } while (node);
        }
    }
    return result;
}

// sub_1403d1900  name: TESQuest::VisitAliasesInMap  // src: GUESS (confidence: low) (walks a self+0xf8 entry list, hash-looks up each key in a map, dispatches on hit; flag bit 0xdc)
// sub_1403d1900: flag-gated walk of a linked list of entries, looking each key up in a hash table and dispatching to sub_1403dd6b0 on a hit.
char TESQuest::VisitAliasesInMap(Struct_1403d1900* out /* src: GUESS (medium) */, clib::BSTScatterTable* map /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1403d1900);
    // flags bit 1 set: clear the output's counter and bail out early
    unsigned char flags = *(unsigned char*)&this->data.flags;  // src: GUESS (medium)
    unsigned char result = flags >> 1;  // src: GUESS (medium)
    if (flags & 2) {
        if (out->unk08) out->unk18 = 0;
        return result;
    }
    Struct_1403cfa80_cur* entry = (Struct_1403cfa80_cur*)&this->objectives;  // src: GUESS (medium)
    if (entry) {
        do {
            if (!entry->stageIdPtr) break;
            Key keyPair;  // src: GUESS (low)
            BGSInstancedQuestObjective_ctor((char*)&keyPair, (char*)entry->stageIdPtr, (char*)(unsigned long long)this->currentInstanceID);
            unsigned long long key = keyPair.lo | ((unsigned long long)keyPair.hi << 32);  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, key);
            unsigned char found = 0;  // src: GUESS (medium)
            char* buckets = (char*)map->entries;  // src: GUESS (medium)
            if (buckets) {
                Struct_1403d1900_node* node = &((Struct_1403d1900_node*)buckets)[(unsigned long long)(hash & (map->capacity - 1))];  // src: GUESS (medium)
                if (node->next) {
                    while (node->key != key) {
                        node = node->next;
                        if ((char*)node == (char*)map->sentinel) goto done;
                    }
                    found = 1;
                }
            }
        done:
            if (found) {
                Blob blob;  // src: GUESS (medium)
                blob.a = out;
                blob.b = this;
                blob.c = entry->stageIdPtr;
                blob.d = flag;
                result = sub_1403dd6b0(entry->stageIdPtr, &blob);
            }
            entry = (Struct_1403cfa80_cur*)entry->next;
        } while (entry);
    }
    return result;
}

// sub_1403d1f50  name: TESQuest::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// TESQuest::LoadGame (sub_1403d1f50)
void TESQuest::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1403d1f50);
    this->TESForm::LoadGame(buf);
    unsigned int flags = buf->changeFlags;
    if ((flags >> 1) & 1) {
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &this->data.flags, 2, 2);
        flags = buf->changeFlags;
    }
    if ((flags >> 2) & 1) {
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &this->data, 4, 4);
        flags = buf->changeFlags;
    }
    if ((int)flags < 0) {
        unsigned int count = buf->ReadVarCount();
        if (count) {
            ListNode_1403d1f50* head = (ListNode_1403d1f50*)&this->executedStages;
            uint64_t rem = count;
            do {
                uint16_t stageIdx = 0;
                uint8_t stageFlags = 0;
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &stageIdx, 2, 2);
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &stageFlags, 1, 1);
                ListNode_1403d1f50* cur = head;
                if (head) {
                    while (true) {
                        uint16_t* item = (uint16_t*)cur->item;
                        if (item && *item == stageIdx) {
                            if (stageFlags)
                                *((uint8_t*)item + 2) |= 1;
                            else
                                *((uint8_t*)item + 2) &= ~1u;
                            break;
                        }
                        cur = cur->next;
                        if (!cur)
                            goto stage_not_found;
                    }
                } else {
                stage_not_found:
                    const char* id = this->GetFormEditorID();
                    SaveGameWarning("Could not find stage %i in quest %s during load.", (unsigned int)stageIdx, id);
                }
            } while (--rem);
        }
        this->currentStage = 0;
        ListNode_1403d1f50* cur = (ListNode_1403d1f50*)&this->executedStages;
        uint16_t maxStage = 0;
        if (cur) {
            ListNode_1403d1f50* next;
            do {
                next = cur->next;
                if (!next && !cur->item)
                    break;
                uint16_t* item = (uint16_t*)cur->item;
                if ((*((uint8_t*)item + 2) & 1) != 0 && *item > maxStage)
                    maxStage = *item;
                cur = next;
            } while (next);
            if (maxStage)
                this->currentStage = maxStage;
        }
    }

    if ((buf->changeFlags >> 29) & 1) {
        unsigned int count = buf->ReadVarCount();
        if (count) {
            ListNode_1403d1f50* head = (ListNode_1403d1f50*)&this->objectives;
            uint64_t rem = count;
            do {
                unsigned int objIdx = 0;
                unsigned int objState = 0;
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &objIdx, 4, 4);
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &objState, 4, 4);
                ListNode_1403d1f50* cur = head;
                if (head) {
                    ListNode_1403d1f50* next;
                    do {
                        next = cur->next;
                        if (!next && !cur->item)
                            break;
                        char* item = (char*)cur->item;
                        if (item && *(uint16_t*)(item + 0x1C) == objIdx) {
                            *(uint8_t*)(item + 0x1F) = objState;
                            break;
                        }
                        cur = next;
                    } while (next);
                }
            } while (--rem);
        }
    }

    flags = buf->changeFlags;
    if ((flags >> 28) & 1) {
        char* lockPtr = (char*)&this->aliasAccessLock;
        WriteLockGuard writeGuard(lockPtr);
        uint8_t needPromote = 0;
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &needPromote, 1, 1);
        unsigned int numAliases = 0;
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &numAliases, 4, 4);
        if (numAliases) {
            do {
                unsigned int aliasId = 0;
                uint8_t isCreated = 0;
                unsigned int refFormId = 0;
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &aliasId, 4, 4);
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &isCreated, 1, 1);
                if (isCreated) {
                    needPromote = 1;
                    TESObjectREFR* refObj = (TESObjectREFR*)((new CreatedRef()));
                    RefPtr refGuard((char*)refObj);
                    ((TESForm*)refObj)->SetTemporary();
                    buf->ReadTag3((int*)&refFormId);
                    refObj->SetFormID(refFormId, true);

                    unsigned int baseObjId = 0;
                    buf->ReadTag3((int*)&baseObjId);
                    TESForm* baseForm = TESForm_GetFormByNumericID(baseObjId);
                    TESBoundObject* boundObj = (TESBoundObject*)RTDynamicCast_a97da(baseForm, 0, desc_1420db9f8, desc_1420dba80, 0);
                    refObj->SetObjectReference(boundObj);

                    unsigned int locId1 = 0;
                    buf->ReadTag3((int*)&locId1);
                    TESForm* locForm1 = TESForm_GetFormByNumericID(locId1);
                    BGSLocation* loc1 = (BGSLocation*)RTDynamicCast_a97da(locForm1, 0, desc_1420db9f8, desc_1420e4318, 0);
                    ExtraDataList_SetLocation((BaseExtraList*)&refObj->extraList, loc1);

                    unsigned int locId2 = 0;
                    buf->ReadTag3((int*)&locId2);
                    TESForm* locForm2 = TESForm_GetFormByNumericID(locId2);
                    BGSLocation* loc2 = (BGSLocation*)RTDynamicCast_a97da(locForm2, 0, desc_1420db9f8, desc_1420e4318, 0);
                    refObj->ForceEditorLocation(loc2);

                    unsigned int refTypeId = 0;
                    buf->ReadTag3((int*)&refTypeId);
                    TESForm* refTypeForm = TESForm_GetFormByNumericID(refTypeId);
                    BGSLocationRefType* refType = (BGSLocationRefType*)RTDynamicCast_a97da(refTypeForm, 0, desc_1420db9f8, desc_1420de220, 0);
                    ExtraDataList_SetLocationRefType((char*)&refObj->extraList, refType);

                    char* foundAlias = nullptr;
                    unsigned int aliasCount = this->aliases.size;
                    unsigned int idx = 0;
                    if (aliasCount) {
                        char** aliasArr = (char**)this->aliases.data;
                        while (true) {
                            Struct_1403d1f50_entry* entry = (Struct_1403d1f50_entry*)aliasArr[idx];
                            if (entry && entry->aliasId == aliasId) {
                                foundAlias = (char*)entry;
                                break;
                            }
                            if (++idx >= aliasCount)
                                break;
                        }
                    }

                    Struct_1403d1f50_refAlias* refAlias = nullptr;
                    if (foundAlias) {
                        Struct_1403d1f50_typeInfo* typeInfo = (Struct_1403d1f50_typeInfo*)((*(void*** (**)(char*))(*(uintptr_t*)foundAlias + 0x18))(foundAlias));
                        if (typeInfo->typeName == g_strRef)
                            refAlias = (Struct_1403d1f50_refAlias*)foundAlias;
                    }
                    if (refAlias && refAlias->fillType == 4) {
                        unsigned int targetAliasId = refAlias->sourceAliasId & 0x7FFFFFFFu;
                        unsigned int targetHandle;
                        {
                            ReadLockGuard readGuard(lockPtr);
                            targetHandle = BSUntypedPointerHandle_16_10_hNull;
                            unsigned int hash = 0;
                            BSCRC32_CRC_4Bytes(&hash, targetAliasId);
                            char* table = (char*)this->refAliasMap.entries;
                            if (table) {
                                unsigned int mask = this->refAliasMap.capacity - 1;
                                Struct_1403d1f50_slot* slot = (Struct_1403d1f50_slot*)(table + ((size_t)(hash & mask) << 4));
                                if (slot->next != nullptr) {
                                    do {
                                        if (slot->aliasId == targetAliasId) {
                                            targetHandle = slot->targetHandle;
                                            break;
                                        }
                                        slot = (Struct_1403d1f50_slot*)slot->next;
                                    } while ((char*)slot != (char*)this->refAliasMap.sentinel);
                                }
                            }
                        }
                        RefPtr targetRef;
                        BSPointerHandleManagerInterface_GetSmartPointer(&targetHandle, (Struct_14017be10*)&targetRef.p);
                        TESObjectREFR_SetLinkedRef_ExtraList((char*)refObj, targetRef.p, nullptr);
                    }

                    unsigned int newHandleTmp;
                    unsigned int* hPtr = refObj->GetHandle(&newHandleTmp);
                    char dummyOut1;
                    BSTScatterTable_u32_u32_insert_or_assign((char*)((Struct_1403d1f50_this*)this)->refAliasMap, &aliasId, hPtr, &dummyOut1);
                } else {
                    unsigned int handleVal = BSUntypedPointerHandle_16_10_hNull;
                    unsigned int formId = 0;
                    buf->ReadTag3((int*)&formId);
                    TESForm* form = TESForm_GetFormByNumericID(formId);
                    if (form && form->AsReference2()) {
                        TESObjectREFR* ref = form->AsReference2();
                        unsigned int tmpH;
                        handleVal = *ref->GetHandle(&tmpH);
                    }
                    char dummyOut2;
                    BSTScatterTable_u32_u32_insert_or_assign((char*)((Struct_1403d1f50_this*)this)->refAliasMap, &aliasId, &handleVal, &dummyOut2);

                    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->promotedRefs;
                    unsigned int foundIdx = 0xFFFFFFFF;
                    unsigned int arrSize = arr->size;
                    unsigned int i = 0;
                    if (arrSize) {
                        do {
                            if (foundIdx != 0xFFFFFFFF)
                                break;
                            if ((*(unsigned int**)arr)[i] == handleVal)
                                foundIdx = i;
                            ++i;
                        } while (i < arrSize);
                    }
                    if (foundIdx == 0xFFFFFFFF) {
                        unsigned int allocIdx;
                        {
                            IAllocatorFunctor_1403d1f50 functor(((char*)arr));
                            allocIdx = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 4);
                        }
                        if (allocIdx != 0xFFFFFFFF)
                            (*(unsigned int**)arr)[allocIdx] = handleVal;
                    }
                }
            } while (--numAliases);
        }

        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &numAliases, 4, 4);
        if (numAliases) {
            do {
                unsigned int locAliasId = 0;
                BGSLoadGameBuffer_LoadDataEndian((char*)buf, &locAliasId, 4, 4);
                unsigned int locFormId = 0;
                buf->ReadTag3((int*)&locFormId);
                TESForm* locForm = TESForm_GetFormByNumericID(locFormId);
                Opaque_1403d1f50_locPtr* locPtr = (Opaque_1403d1f50_locPtr*)RTDynamicCast_a97da(locForm, 0, desc_1420db9f8, desc_1420e4318, 0);
                if (locPtr) {
                    char dummyOut3;
                    BSTHashMap_Insert_13ed0((char*)((Struct_1403d1f50_this*)this)->aliasedLocMap, &locAliasId, (void**)&locPtr, &dummyOut3);
                }
            } while (--numAliases);
        }

        uint8_t hasText = 0;
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &hasText, 1, 1);
        if (hasText) {
            char* td = (char*)(new TextDisplay());
            BGSStoryEvent_LoadGame(td, (char*)buf);
            *(char**)&this->startEventData = td;
        }
        if (needPromote)
            this->StartUp();
    }

    flags = buf->changeFlags;
    if ((flags >> 27) & 1) {
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &this->currentInstanceID, 4, 4);
        unsigned int count = buf->ReadVarCount();
        size_t n = count;
        if (!count || count == this->instanceData.size || count <= this->instanceData.capacity ||
            (this->instanceData.capacity
                 ? sub_140ce0d50((void**)&this->instanceData, count, this->instanceData.size, 0, 0, 8)
                 : BSTArrayHeapAllocator_Allocate((void**)&this->instanceData, count, 8))) {
            this->instanceData.size = count;
        }
        if (count) {
            size_t off = 0;
            do {
                char* data = (char*)this->instanceData.data;
                char* item = (char*)(new QuestItem());
                *(char**)(data + off) = item;
                BGSQuestInstanceText_LoadGame(item, (char*)buf);
                off += 8;
            } while (--n);
        }
    }

    if ((buf->changeFlags >> 26) & 1)
        BGSLoadGameBuffer_LoadDataEndian((char*)buf, &this->alreadyRun, 1, 1);
}

// sub_1403d3000  name: TESQuest::UpdateCurrentInstanceGlobal  // src: LE_MAP (?UpdateCurrentInstanceGlobal@TESQuest@@QAE_NPAVTESGlobal@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403d3000: scan a1's pointer table for a matching entry, then dispatch on a2 (returns char).
char TESQuest::UpdateCurrentInstanceGlobal(TESGlobal* name /* src: GUESS (low) */) {
    SKD_FN(1403d3000);
    unsigned int instanceCount = this->instanceData.size;  // src: GUESS (high)
    unsigned int globalIdx = 0;  // src: GUESS (medium)
    BGSQuestInstanceText* matchedInstance = 0;  // src: GUESS (medium)
    unsigned int instIdx = 0;  // src: GUESS (medium)
    char handled;  // src: GUESS (medium)
    char guardTmp;  // src: GUESS (low)
    if (!instanceCount)
        return 0;
    while (!matchedInstance) {
        char* instanceArr = (char*)this->instanceData.data;  // src: GUESS (medium)
        unsigned int* instance = ((unsigned int**)instanceArr)[(size_t)instIdx];  // src: GUESS (medium)
        if (instance && *instance == this->currentInstanceID)
            matchedInstance = ((BGSQuestInstanceText**)instanceArr)[(size_t)instIdx];
        if (++instIdx >= instanceCount) {
            if (!matchedInstance)
                return 0;
            break;
        }
    }
    if (!name)
        return 0;
    handled = BGSQuestInstanceText_UpdateValueForGlobal(matchedInstance, name);  // src: GUESS (low)
    if (!handled) {
        Struct_140399350* globalList = (Struct_140399350*)this->textGlobals;  // src: GUESS (medium)
        if (globalList) {
            unsigned int globalCount = globalList->unk10;  // src: GUESS (medium)
            unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            if (globalCount) {
                while (matchIdx == 0xFFFFFFFF) {
                    matchIdx = globalIdx;
                    size_t slot = globalIdx++;  // src: GUESS (medium)
                    if (((char**)globalList->unk00)[slot] != (char*)name)
                        matchIdx = 0xFFFFFFFF;
                    if (globalIdx >= globalCount) {
                        if (matchIdx == 0xFFFFFFFF)
                            goto LABEL_18;
                        break;
                    }
                }
                BGSQuestInstanceText_AddGlobal(matchedInstance, name);
            }
        }
    }
LABEL_18:
    BSTArray_BGSBaseAlias_BSTArrayHeapAllocator_ForEach(&this->aliases, &guardTmp);
    return handled;  // src: GUESS (low)
}

// sub_1403d3260  name: TESQuest::GetRefAlias  // src: LE_MAP (?GetRefAlias@TESQuest@@QBEPAVBGSRefAlias@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403d3260: find entry by 32-bit key in table at this+0x58 (count at +0x68); if its vfunc+0x18 result matches global, return it, else 0.
BGSBaseAlias* TESQuest::GetRefAlias(uint32_t aliasID /* src: GUESS (high) */) {
    SKD_FN(1403d3260);
    unsigned int count = this->aliases.size;  // src: GUESS (high) (loop bound on aliases)
    BGSBaseAlias* result = 0;  // src: GUESS (medium) (returned value, zero if no match)
    BGSBaseAlias* candidate = 0;  // src: GUESS (medium) (first entry whose aliasID matches)
    u64 idx = 0;  // src: GUESS (high) (loop index)
    if (count) {
        char* entries = (char*)this->aliases.data;  // src: GUESS (medium) (aliases array base)
        for (;;) {
            BGSBaseAlias* entry = *(BGSBaseAlias**)(entries + 8 * (unsigned int)idx);  // src: GUESS (high) (array element)
            if (entry && entry->aliasID == aliasID) {
                candidate = *(BGSBaseAlias**)(entries + 8 * (unsigned int)idx);
                break;
            }
            idx = (unsigned int)(idx + 1);
            if ((unsigned int)idx >= count)
                break;
        }
    }
    if (candidate) {
        // vtbl slot 3 is QType
        s64* qtype = (s64*)candidate->QType();  // src: GUESS (medium) (QType result to compare with global)
        // compare the first qword of the QType result against the global
        if (*qtype == ((long long)g_strRef))
            result = candidate;
    }
    return result;
}

// sub_1403d32d0  name: TESQuest::FindAliasByKey  // src: GUESS (confidence: medium) (linear search of aliases array by 32-bit key at entry+0x18, then validates with a vfunc result)
// sub_1403d32d0: find entry by 32-bit key in self[0x58..0x68); return it if vfunc+0x18 result matches global, else null
void* TESQuest::FindAliasByKey(unsigned int key /* src: GUESS (high) */) {
    SKD_FN(1403d32d0);
    unsigned int count = this->aliases.size;  // src: GUESS (high) array length
    void* match = 0;  // src: GUESS (medium) return value
    char* candidate = 0;  // src: GUESS (medium) first entry with matching key
    unsigned int index = 0;  // src: GUESS (high) loop index
    if (count) {
        char** aliasArray = (char**)this->aliases.data;  // src: GUESS (low)
        for (;;) {
            Struct_1403d32d0_entry* entry = (Struct_1403d32d0_entry*)aliasArray[index];  // src: GUESS (medium)
            if (entry && entry->aliasID == key) break;
            index++;
            if (index >= count) goto L8;
        }
        candidate = aliasArray[index];
    }
L8:
    if (candidate) {
        // vfunc slot 3 yields a pointer whose 64-bit value is compared against a global
        s64* value = (s64*)((char* (*)(char*))(*(BGSBaseAlias_vtbl**)candidate)->QType)(candidate);  // src: GUESS (medium)
        if (*value == BGSLocAlias_Type)
            match = candidate;
    }
    return match;  // src: GUESS (low)
}

// sub_1403d3340  name: TESQuest::HasAliasWithID  // src: GUESS (confidence: medium) (scans self->aliases array, compares each non-null alias's key via helper to argument, returns bool)
// sub_1403d3340: scan this->array[0..count) for a non-null entry where sub_1403dffb0(entry) == a2; return 1 if found, else 0
char TESQuest::HasAliasWithID(int aliasKey /* src: GUESS (low) */) {
    SKD_FN(1403d3340);
    unsigned aliasCount = this->aliases.size;  // src: GUESS (high)
    if (!aliasCount)
        return 0;
    BGSBaseAlias** entry = (BGSBaseAlias**)this->aliases.data;  // src: GUESS (high)
    BGSBaseAlias** end = &entry[aliasCount];  // src: GUESS (high)
    if (entry == end)
        return 0;
    while (!*entry || BGSBaseAlias_QForceToAlias(*entry) != aliasKey) {
        if (++entry == end)
            return 0;
    }
    return 1;
}

// sub_1403d3b20  name: TESQuest::Disable  // src: GUESS (confidence: medium) (clears flag bit0, disables scenes, drops instance records)
short TESQuest::Disable() {
    SKD_FN(1403d3b20);
    this->data.flags &= (unsigned short)~1u;
    this->AddChange(2);
    unsigned sceneCount = this->scenes.size;  // src: GUESS (low)
    if (sceneCount) {
        void** sceneIt = (void**)this->scenes.data;  // src: GUESS (medium) (scene pointer cursor)
        void** sceneEnd = sceneIt + sceneCount;  // src: GUESS (medium) (one past last scene)
        for (; sceneIt != sceneEnd; ++sceneIt)
            if (*sceneIt) ((void (*)(void* obj, bool enable))BGSScene_SetSceneActive)(*sceneIt, false);
    }
    this->ClearAliases();
    int formId = this->formID;  // src: GUESS (low)
    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
            crt_atexit(dtor_14173f650);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }
    Evt evt;  // src: GUESS (medium) (notification payload)
    evt.v = formId;
    evt.s = 0;
    BSTEventSource_TESQuestStartStopEvent_Notify(g_TESQuest_Disable_data, &evt);
    unsigned short flags = this->data.flags;
    if (!(flags & 0x2000)) {
        unsigned idx = 0;  // src: GUESS (medium) (loop index over instance records)
        unsigned cnt = this->instanceData.size;  // src: GUESS (medium) (instance record count for the current pass)
        if (cnt) {
            unsigned nextCnt;  // src: GUESS (medium) (count carried to next pass)
            do {
                int* record = ((int**)this->instanceData.data)[idx];  // src: GUESS (medium) (instance record)
                nextCnt = cnt;
                if (record && *record == (int)this->currentInstanceID) {
                    BGSQuestInstanceText_dtor(record);
                    operator_delete_sized(record, 0x40);
                    int curSize = this->instanceData.size;  // src: GUESS (medium) (current array size)
                    if (curSize == 1) {
                        idx = 1;
                        if (this->instanceData.data) {
                            this->instanceData.size = 0;
                            idx = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(&this->instanceData.size, (char*)this->instanceData.data, idx, idx + 1, curSize - idx - 1, 8);
                        idx = --this->instanceData.size;
                    }
                    nextCnt = idx;
                }
                ++idx;
                cnt = nextCnt;
            } while (idx < nextCnt);
            flags = this->data.flags;
        }
    }
    short result = flags >> 13;  // src: GUESS (low) (return value from flag bits)
    if (flags & 0x2000) {
        this->data.flags = flags & 0xDFFF;
        return ((short (*)(void*, int))(*(const TESQuest_vtbl**)(this))->AddChange)(this, 2);
    }
    return result;
}

// sub_1403d3d10  name: TESQuest::FillAliases  // src: LE_MAP (?FillAliases@TESQuest@@QAE_NPBVBGSStoryEvent@@PAVPeriodicUpdateTimer@@PA_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403d3d10 -- TESQuest: time-sliced load pass over the form table at this+0x58 (count at +0x68).
//   Phase 1 (from the saved resume index DAT_1431e05b0 when this == DAT_1431e05a8): for each entry of the two
//   recognised kinds (type tags DAT_1431e0290 / DAT_1431e0190, vfunc 3) that is not yet registered in the
//   handle map (+0x98, 16-byte slots) / second map (+0xc8, 24-byte slots) and not flagged 0x800, create it
//   (sub_1403d5ef0 / sub_1403d7b90) and register its id (and sub_1403dffb0 alias) in the tables at +0x78 / +0xa8.
//   The pass yields (saves its position in DAT_1431e05a8/05b0, sets *yieldFlag) when sub_140ce43d0() - budgetClock[0] > budgetClock[1]
//   or the callee reports it.
//   Phase 2 (when finished): builds a local set of ids resolved through the global map DAT_14209a3a0, then
//   checks that every 0x800-flagged entry is present; on success runs sub_1403d5960, reallocates the 0x38-byte
//   record at +0x240 under TLS alloc tag 0x5a and calls vfunc 0x50(0x10000000); on failure sub_1403d4830.
//   Held under the write lock at +0xd0. Returns the overall success flag.
unsigned char TESQuest::FillAliases(unsigned long long eventRec /* src: GUESS (low) */, Struct_1403d3d10* budgetClock /* src: GUESS (low) */, unsigned char* yieldFlag /* src: GUESS (low) */) {
    SKD_FN(1403d3d10);
    unsigned char r = 1;  // r12b
    unsigned successFlag = 1;  // [rsp+0x30]
    unsigned char abortFlag = 0;  // [rbp+0x67]
    if (yieldFlag) *yieldFlag = 0;
    abortFlag = 0;
    bool isCurrent = (((char*)this) == TESQuest_pCurrPartialQuest);
    unsigned idx = 0;  // r13d
    unsigned resume = TESQuest_uiCurrPartialAliasIdx;
    if (isCurrent) idx = resume;

    char* lock = (char*)&this->aliasAccessLock;
    BSReadWriteLock_LockForRead((unsigned*)lock);
    unsigned pending = this->refAliasMap.capacity - this->aliasedLocMap.free - this->refAliasMap.free + this->aliasedLocMap.capacity;
    if (lock) BSReadWriteLock_UnlockForRead(lock);
    if (!isCurrent) {
        if (pending) return r;
        if (this->startEventData) return r;
    }
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    *(unsigned long long*)&this->startEventData = eventRec;
    unsigned count = this->aliases.size;

    // ---- phase 1 ----
    for (; idx < count;) {
        if (!r) break;
        BGSBaseAlias* obj = (BGSBaseAlias*)((char**)this->aliases.data)[idx];
        r = (obj->flags >> 1) & 1;
        bool abort_ = false;

        if (obj && *(void**)vcall18((char*)obj) == g_strRef) {
            unsigned id = obj->aliasID;
            unsigned h;
            BSCRC32_CRC_4Bytes(&h, id);
            bool skip = find16((char*)this->refAliasMap.entries, this->refAliasMap.capacity, (char*)this->refAliasMap.sentinel, h, id) != 0;
            if (!skip && !((obj->flags >> 11) & 1)) {
                u64 buf;
                int* ret = (int*)this->FillRefAlias((unsigned*)&buf, (BGSRefAlias*)obj, (Struct_1403d7b90*)eventRec, (long long*)budgetClock, &abortFlag);
                unsigned handle = *ret;
                if (abortFlag) {
                    abort_ = true;
                } else {
                    Opaque_1403d3d10_ref* ref = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref);
                    if (ref) {
                        unsigned k = obj->aliasID;
                        unsigned char insertFlag, s2;
                        ((bool (*)(char* t, unsigned* key, unsigned* value, void* scratch))BSTScatterTable_u32_u32_insert_or_assign)((char*)((Struct_1403d1f50_this*)this)->refAliasMap, &k, &handle, &insertFlag);
                        unsigned alias = BGSBaseAlias_QForceToAlias(obj);
                        if (alias != 0xffffffffu)
                            ((bool (*)(char* t, unsigned* key, unsigned* value, void* scratch))BSTScatterTable_u32_u32_insert_or_assign)((char*)((Struct_1403d1f50_this*)this)->refAliasMap, &alias, &handle, &s2);
                    } else {
                        if (!r) successFlag = 0;
                    }
                    if (ref) release((char*)ref);
                }
            }
        } else {
            BGSBaseAlias* otherSlot = (BGSBaseAlias*)((char**)this->aliases.data)[idx];
            if (otherSlot && *(void**)vcall18((char*)otherSlot) == ((void*)BGSLocAlias_Type)) {
                unsigned id = otherSlot->aliasID;
                unsigned h;
                BSCRC32_CRC_4Bytes(&h, id);
                bool skip = find24((char*)this->aliasedLocMap.entries, this->aliasedLocMap.capacity, (char*)this->aliasedLocMap.sentinel, h, id, false) != 0;
                if (!skip && !((otherSlot->flags >> 11) & 1)) {
                    BGSLocation* created = this->FindLocForAlias((BGSLocAlias*)otherSlot, (Struct_1403d7b90*)eventRec);
                    if (created) {
                        unsigned k = otherSlot->aliasID;
                        unsigned char insertFlag, s2;
                        ((char (*)(char* t, unsigned* key, unsigned long long* value, void* scratch))BSTHashMap_Insert_13ed0)((char*)((Struct_1403d1f50_this*)this)->aliasedLocMap, &k, (unsigned long long*)&created, &insertFlag);
                        unsigned alias = BGSBaseAlias_QForceToAlias(otherSlot);
                        if (alias != 0xffffffffu)
                            ((char (*)(char* t, unsigned* key, unsigned long long* value, void* scratch))BSTHashMap_Insert_13ed0)((char*)((Struct_1403d1f50_this*)this)->aliasedLocMap, &alias, (unsigned long long*)&created, &s2);
                    } else {
                        if (!r) successFlag = 0;
                    }
                }
            }
        }

        if (!abort_) {
            r = successFlag;
            if (!r || idx + 1 >= count) {
                if (isCurrent) {
                    TESQuest_pCurrPartialQuest = 0;
                    TESQuest_uiCurrPartialAliasIdx = 0;
                }
            } else if (budgetClock) {
                if (BSPrecisionTimer_GetTimer() - (long long)budgetClock->unk00 > (long long)budgetClock->unk08)
                    abort_ = true;
            }
        }
        if (abort_) {
            TESQuest_pCurrPartialQuest = (char*)this;
            TESQuest_uiCurrPartialAliasIdx = abortFlag ? idx : idx + 1;
            r = 0;
            successFlag = 0;
            if (yieldFlag) *yieldFlag = 1;
            this->startEventData = nullptr;
        }
        idx++;
    }

    // ---- phase 2 ----
    if (((char*)this) != TESQuest_pCurrPartialQuest) {
        if (r) {
            unsigned char anyMissing = 0;
            unsigned cnt2 = this->aliases.size;
            {
                LocalSet set(cnt2);
                if (cnt2) {
                    unsigned long long off = 0;
                    unsigned left = cnt2;
                    do {
                        Struct_1403d3d10_o* o = (Struct_1403d3d10_o*)*(char**)((char*)this->aliases.data + off);
                        unsigned alias = 0xffffffffu;
                        unsigned hashWide;
                        BSCRC32_CRC_8Bytes(&hashWide, (unsigned long long)o);
                        Struct_1403d3d10_e* e = (Struct_1403d3d10_e*)find24(g_BGSRefAlias_KillSDM_ptr, g_BGSRefAlias_KillSDM_qword, g_BGSLocAlias_dtor_92450_pScatterEntry, hashWide, (unsigned long long)o, true);
                        if (e) alias = e->alias;
                        unsigned key = alias;
                        if (alias != 0xffffffffu) {
                            unsigned h;
                            BSCRC32_CRC_4Bytes(&h, alias);
                            if (!set.has(alias, h)) {
                                anyMissing = 1;
                                bool doInsert = true;
                                if (!((o->flags >> 11) & 1)) {
                                    unsigned id = o->aliasID;
                                    unsigned cur;
                                    {
                                        BSReadWriteLock_LockForRead((unsigned*)lock);
                                        cur = (BSUntypedPointerHandle_16_10_hNull);
                                        unsigned hashNarrow;
                                        BSCRC32_CRC_4Bytes(&hashNarrow, id);
                                        Struct_1403d3d10_e2* entryHit = (Struct_1403d3d10_e2*)find16((char*)this->refAliasMap.entries, this->refAliasMap.capacity, (char*)this->refAliasMap.sentinel, hashNarrow, id);
                                        if (entryHit) cur = entryHit->targetHandle;
                                        if (lock) BSReadWriteLock_UnlockForRead(lock);
                                    }
                                    if (cur == (BSUntypedPointerHandle_16_10_hNull)) {
                                        if (!this->GetAliasedLoc(o->aliasID))
                                            doInsert = false;
                                    }
                                }
                                if (doInsert) {
                                    unsigned char one = 1;
                                    unsigned char scratch;
                                    BSScatterTable_Insert_059c0(set.table(), &key, &one, &scratch);
                                }
                            }
                        }
                        off += 8;
                    } while (--left);
                    if (anyMissing) {
                        unsigned i = 0;
                        unsigned long long off2 = 0;
                        unsigned char ok = successFlag;
                        for (;;) {
                            if (!ok) break;
                            Struct_1403d3d10_o* o = (Struct_1403d3d10_o*)*(char**)((char*)this->aliases.data + off2);
                            unsigned fl = o->flags;
                            if ((fl >> 11 & 1) && !(fl >> 1 & 1)) {
                                unsigned id = o->aliasID;
                                unsigned h;
                                BSCRC32_CRC_4Bytes(&h, id);
                                if (!set.has(id, h)) {
                                    ok = 0;
                                    successFlag = 0;
                                }
                            }
                            i++;
                            off2 += 8;
                            if (i >= cnt2) break;
                        }
                    }
                }
                r = successFlag;
            }
            if (r) {
                this->ReserveAliasedForms(true);
                if (this->startEventData) {
                    unsigned old = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x5a;
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    QuestAliasLoadContext* q = (QuestAliasLoadContext*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
                    long long res = 0;
                    if (q) res = BGSStoryEvent_ctor_32790(q, this->startEventData);
                    *(long long*)&this->startEventData = res;
                    core1_tlsAllocTag = old;
                }
                this->AddChange(0x10000000);
                ClearConditionsCache();
            } else {
                this->ClearPartialAliasFill();
                ClearConditionsCache();
            }
        } else {
            this->ClearPartialAliasFill();
            ClearConditionsCache();
        }
    }
    if (lock) BSReadWriteLock_UnlockForWrite(lock);
    return r;
}

// sub_1403d4830  name: TESQuest::ClearPartialAliasFill  // src: LE_MAP (?ClearPartialAliasFill@TESQuest@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d4830: clears handle maps and releases associated handle table entries under spinlocks
void TESQuest::ClearPartialAliasFill() {
    SKD_FN(1403d4830);
    OuterLockGuard outerLock((char*)&this->aliasAccessLock);

    Slot16* cur = nullptr;
    Slot16* end = nullptr;
    Slot16* entries = (Slot16*)this->refAliasMap.entries;
    if (entries) {
        end = entries + this->refAliasMap.capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->val)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    for (;;) {
        Slot16* base = (Slot16*)this->refAliasMap.entries;
        Slot16* curEnd = base ? (base + this->refAliasMap.capacity) : nullptr;
        if (cur == curEnd)
            break;

        unsigned int handle = BSUntypedPointerHandle_16_10_hNull;
        if (cur)
            handle = cur->handle;
        do {
            ++cur;
        } while (cur < end && !cur->val);

        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref.ptr);
        TESObjectREFR* obj = (TESObjectREFR*)ref.ptr;
        if (obj && ((obj->formFlags >> 14) & 1) != 0) {
            TESObjectCELL* ownerCell = obj->parentCell;
            unsigned int h = handle;
            if (ownerCell) {
                int hCopy = h;
                TESObjectCELL_RemoveReference(ownerCell, &hCopy);
            }
            ExtraDataList_SetLinkedRef(&obj->extraList, 0, 0);
            if (h) {
                InnerSpinLockGuard tableLock(BSPointerHandleManager_5_HandleManagerLock);
                unsigned int idx = h & 0xFFFFF;
                unsigned int seq = h & 0x3F00000;
                Struct_1403d4830_slot* slot = (Struct_1403d4830_slot*)&BSPointerHandleManager_5_HandleEntries[4 * idx];
                if (((unsigned int)slot->entryBits & 0x4000000) != 0 && ((unsigned int)slot->entryBits & 0x3F00000) == seq) {
                    Struct_1403d3d10_e* target = (Struct_1403d3d10_e*)slot->targetRel;
                    target->alias &= 0x3FFu;
                    NiRefObject* targetRel = (NiRefObject*)slot->targetRel;
                    if (targetRel) {
                        slot->targetRel = nullptr;
                        if (((_InterlockedExchangeAdd((volatile long*)&targetRel->_refCount, -1) - 1) & 0x3FF) == 0) {
                            targetRel->DeleteThis();
                        }
                    }
                    *(unsigned int*)&slot->entryBits &= ~0x4000000u;
                    unsigned int maskedIdx;
                    if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFF) {
                        g_BSPointerHandleManager_GetHandle_int = idx;
                        maskedIdx = idx & 0xFFFFF;
                    } else {
                        unsigned int* prevSlot = &BSPointerHandleManager_5_HandleEntries[4 * g_BSPointerHandleManager_GetHandle_int_2];
                        maskedIdx = idx & 0xFFFFF;
                        *prevSlot = (*prevSlot & 0xFFF00000u) | maskedIdx;
                    }
                    slot->entryBits = ((unsigned int)slot->entryBits & 0xFFF00000u) | maskedIdx;
                    g_BSPointerHandleManager_GetHandle_int_2 = idx;
                }
            }
        }
    }

    Slot16* table1 = (Slot16*)this->refAliasMap.entries;
    if (table1) {
        unsigned int count1 = this->refAliasMap.capacity;
        if (count1) {
            do {
                --count1;
                if (table1->val) {
                    ((void (*)(void*, void*))EmptyFunction_97b70)(table1, &table1->handle);
                    table1->val = nullptr;
                }
                ++table1;
            } while (count1);
            table1 = (Slot16*)this->refAliasMap.entries;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(table1, false);
        this->refAliasMap.entries = nullptr;
    }
    this->refAliasMap.capacity = 0;
    *(uint64_t*)&this->refAliasMap.free = 0;

    Slot24* table2 = (Slot24*)this->aliasedLocMap.entries;
    if (table2) {
        unsigned int count2 = this->aliasedLocMap.capacity;
        if (count2) {
            do {
                --count2;
                if (table2->val) {
                    ((void (*)(void*, void*))EmptyFunction_14a40)(table2, &table2->key);
                    table2->val = nullptr;
                }
                ++table2;
            } while (count2);
            table2 = (Slot24*)this->aliasedLocMap.entries;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(table2, false);
        this->aliasedLocMap.entries = nullptr;
    }
    this->aliasedLocMap.capacity = 0;
    *(uint64_t*)&this->aliasedLocMap.free = 0;
    this->startEventData = nullptr;
}

// sub_1403d4bc0  name: TESQuest::ClearRefAlias  // src: LE_MAP (?ClearRefAlias@TESQuest@@QAEXPAVBGSRefAlias@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d4bc0: unlinks a scene/actor entry from a container's scatter map and handle array
void TESQuest::ClearRefAlias(BGSBaseAlias* alias /* src: GUESS (high) */) {
    SKD_FN(1403d4bc0);
    if (!alias)
        return;

    char guardSlot;
    Guard0 g0(&guardSlot);

    char* lock = (char*)&this->aliasAccessLock;
    WriteLock wl(lock);

    unsigned int handle = 0;
    {
        unsigned int firstKey = alias->aliasID;
        ReadLock rl(lock);
        handle = BSUntypedPointerHandle_16_10_hNull;
        unsigned int firstHash;
        BSCRC32_CRC_4Bytes(&firstHash, firstKey);
        Node16* table1 = (Node16*)this->refAliasMap.entries;
        if (table1) {
            Node16* slot = table1 + (firstHash & (this->refAliasMap.capacity - 1));
            if (slot->next != nullptr) {
                Node16* sent = (Node16*)this->refAliasMap.sentinel;
                do {
                    if (slot->key == firstKey) {
                        handle = slot->val;
                        break;
                    }
                    slot = slot->next;
                } while (slot != sent);
            }
        }
    }

    unsigned int secondKey = alias->aliasID;
    unsigned int secondHash;
    BSCRC32_CRC_4Bytes(&secondHash, secondKey);
    Node16* table2 = (Node16*)this->refAliasMap.entries;
    if (table2) {
        Node16* cur = table2 + (secondHash & (this->refAliasMap.capacity - 1));
        if (cur->next != nullptr) {
            Node16* prev = nullptr;
            Node16* sent = (Node16*)this->refAliasMap.sentinel;
            while (cur->key != secondKey) {
                prev = cur;
                cur = cur->next;
                if (cur == sent)
                    goto after_remove;
            }
            Node16* nxt = cur->next;
            Node16* endSentinel = (Node16*)this->refAliasMap.sentinel;
            if (nxt == endSentinel) {
                if (prev)
                    prev->next = endSentinel;
                cur->next = nullptr;
            } else {
                cur->next = nullptr;
                if (nxt) {
                    _mm_storeu_ps((float*)cur, _mm_loadu_ps((const float*)nxt));
                } else {
                    *(unsigned long long*)cur = 0;
                    cur->next = nullptr;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nxt->next = nullptr;
            }
            ++this->refAliasMap.free;
        }
    }

after_remove:
    RefPtr_1403d4bc0 ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref.p);
    Struct_1403d4bc0_targetRef* targetRef = (Struct_1403d4bc0_targetRef*)ref.p;  // src: GUESS (medium) (ref pointer resolved from handle)
    if (targetRef) {
        Struct_1403d4bc0_sub* sub = (Struct_1403d4bc0_sub*)(*(char* (**)(char*))((uintptr_t)targetRef->unk00 + 0x250))((char*)targetRef);
        if (sub && (char*)sub->ownerQuest == (char*)this) {
            (*(void (**)(char*, unsigned long long))((uintptr_t)targetRef->unk00 + 0x258))((char*)targetRef, 0);
        }
        unsigned int hVal = handle;
        int hCopy = hVal;
        ((BGSRefAlias*)alias)->RemoveFromRef(&hCopy);
        if ((*(unsigned char*)&alias->flags & 1) != 0) {
            unsigned int id = targetRef->objId;
            unsigned int globalHash;
            BSCRC32_CRC_4Bytes(&globalHash, id);
            Node16* gTable = (Node16*)g_TESQuest_pNode16_2;
            if (gTable) {
                Node16* gCur = gTable + (globalHash & (g_TESQuest_int - 1));
                if (gCur->next != nullptr) {
                    Node16* gSent = (Node16*)g_TESQuest_pNode16;
                    while (gCur->key != id) {
                        gCur = gCur->next;
                        if (gCur == gSent)
                            goto after_global;
                    }
                    unsigned int cnt = gCur->val;
                    if (cnt != 0) {
                        unsigned int newCnt = cnt - 1;
                        int objId = targetRef->objId;
                        if (newCnt != 0) {
                            int kCopy = objId;
                            BSTScatterTable_int_int_InsertOrAssign((long long)TESQuest_ReservedFormMap, &kCopy, &newCnt);
                        } else {
                            int kCopy2 = objId;
                            BSScatterTable_Remove_e05c0((clib::BSTScatterTable*)g_TESQuest_data, (unsigned*)&kCopy2);
                        }
                    }
                }
            }
        }

    after_global:
        bool found = false;
        Node16* it = nullptr;
        Node16* stop1 = nullptr;
        Node16* base = (Node16*)this->refAliasMap.entries;
        int keepGoing = 1;
        Node16* stop2;
        if (base) {
            stop1 = base + this->refAliasMap.capacity;
            bool hit = false;
            it = base;
            do {
                if (it >= stop1)
                    break;
                if (it->next != nullptr)
                    hit = true;
                else
                    ++it;
            } while (!hit);
            stop2 = base + this->refAliasMap.capacity;
        } else {
            stop2 = nullptr;
        }

        if (it != stop2) {
            do {
                if (keepGoing != 1)
                    break;
                found = (it->val == hVal);
                keepGoing = (it->val != hVal);
                do {
                    ++it;
                } while (it < stop1 && it->next == nullptr);
            } while (it != stop2);
        }

        if (!found) {
            unsigned int idx = 0xFFFFFFFF;
            Arr* arr = (Arr*)&this->promotedRefs;
            unsigned int n = arr->size;
            unsigned int i = 0;
            if (n) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    if (((unsigned int*)arr->data)[i] == hVal)
                        idx = i;
                    ++i;
                } while (i < n);

                if (idx != 0xFFFFFFFF) {
                    if (n == 1) {
                        if (arr->data != nullptr)
                            arr->size = 0;
                    } else {
                        BSTArrayBase_MoveItems(&arr->size, arr->data, idx, idx + 1, n - idx - 1, 4);
                        --arr->size;
                    }
                }
            }
            BGSDynamicPersistenceManager_pInstance->DemoteReference((long long*)targetRef, this, 0);
        }
    }
}

// sub_1403d5280  name: TESQuest::ClearRefCollectionAlias  // src: FO4_PDB (?ClearRefCollectionAlias@TESQuest@@QEAAXAEBVBGSRefCollectionAlias@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 3.8)
// sub_1403d5280: remove record from hashed table under lock, update counters, release secondary lock entry.
void TESQuest::ClearRefCollectionAlias(BGSBaseAlias* rec) {
    SKD_FN(1403d5280);
    if (rec) {
        char* lockPtr = (char*)&this->aliasAccessLock;  // src: GUESS (medium) aliasAccessLock at D0
        LockGuard g{lockPtr};  // src: GUESS (low) releases the write lock on scope exit
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lockPtr);
        TESForm* form = this->GetAliasedLoc(rec->aliasID);  // src: GUESS (low)
        unsigned key = rec->aliasID;  // src: GUESS (medium)
        int hash;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes((unsigned*)&hash, key);
        char* bucketBase = (char*)this->aliasedLocMap.entries;  // src: GUESS (low)
        int refCount = 0;  // src: GUESS (low)
        if (bucketBase) {
            Struct_1403d5280_node* node = (Struct_1403d5280_node*)(bucketBase + 0x18ULL * (unsigned)(hash & (unsigned)((int)this->aliasedLocMap.capacity - 1)));  // src: GUESS (low)
            if (node->next) {
                Struct_1403d5280_prev* prev = 0;  // src: GUESS (medium)
                while (node->aliasID != key) {
                    prev = (Struct_1403d5280_prev*)node;
                    node = (Struct_1403d5280_node*)node->next;
                    if ((char*)node == (char*)this->aliasedLocMap.sentinel)
                        goto LABEL_17;
                }
                Struct_1403d5280_next* next = (Struct_1403d5280_next*)node->next;  // src: GUESS (medium)
                char* sentinel = (char*)this->aliasedLocMap.sentinel;  // src: GUESS (medium)
                if ((char*)next == sentinel) {
                    if (prev)
                        prev->sentinel = sentinel;
                    node->next = 0;
                } else {
                    node->next = 0;
                    if (next) {
                        *(__m128i*)node = *(__m128i*)next;
                        *(double*)&node->next = next->next;
                    } else {
                        *(long long*)node = 0;
                        node->location = 0;
                        node->next = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    *(char**)&next->next = 0;
                }
                ++*(int*)&this->aliasedLocMap.free;
            }
        }
    LABEL_17:
        if ((*(unsigned char*)&rec->flags & 1) && form) {
            unsigned formId = form->formID;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes((unsigned*)&hash, formId);
            char* table = (char*)(*(void**)&g_TESQuest_pNode16_2);  // src: GUESS (low)
            if (table) {
                Struct_1403d5280_entry* entry = (Struct_1403d5280_entry*)(table + 0x10ULL * (unsigned)(hash & (unsigned)((g_TESQuest_int)-1)));  // src: GUESS (low)
                if (entry->next) {
                    Opaque_1403d5280_tableEnd* tableEnd = (Opaque_1403d5280_tableEnd*)g_TESQuest_pNode16;  // src: GUESS (low)
                    while (entry->formID != formId) {
                        entry = (Struct_1403d5280_entry*)entry->next;
                        if ((void*)entry == tableEnd)
                            goto LABEL_25;
                    }
                    refCount = entry->refCount;
                }
            }
        LABEL_25:
            int newCount = refCount - 1;  // src: GUESS (medium)
            if (refCount == 1) {
                hash = form->formID;
                BSScatterTable_Remove_e05c0((clib::BSTScatterTable*)g_TESQuest_data, (unsigned*)&hash);
            } else {
                int formKey = form->formID;  // src: GUESS (medium)
                ((bool (*)(long long, int*, unsigned*, int*))BSTScatterTable_int_int_InsertOrAssign)((long long)TESQuest_ReservedFormMap, &formKey, (unsigned*)&newCount, &hash);
            }
        }
    }
}

namespace reserved_forms {

__forceinline unsigned int Hash(unsigned int key) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    return hash;
}

template <class Value>
__forceinline scatter::Entry<unsigned int, Value>* Find(const void* map, unsigned int key) {
    typedef scatter::Entry<unsigned int, Value> Entry;
    const unsigned int hash = Hash(key);
    const clib::BSTScatterTableBody* const table = (const clib::BSTScatterTableBody*)((const char*)map + 8);
    return scatter::Find<Entry>(table, hash, [key](const Entry& entry) { return entry.key == key; }).entry;
}

// The type is the text "Ref" or "Loc"; retail compares the pointers (one dereference of what QType returns).
__forceinline bool IsOfType(BGSBaseAlias* alias, const void* type) { return alias && *(const void* const*)alias->QType() == type; }

__forceinline unsigned int ReferenceOf(TESQuest* quest, BGSBaseAlias* const& alias) {
    const unsigned short kCreatedReference = 4;  // src: GUESS (medium) (BGSBaseAlias::fillType)
    const unsigned int kTemporary = 1u << 14;  // src: COMMONLIB (TESForm::RecordFlags)
    unsigned int handle = BSUntypedPointerHandle_16_10_hNull;
    const auto* const filled = Find<unsigned int>(&quest->refAliasMap, alias->aliasID);
    if (filled)
        handle = filled->value;
    HandleRefGuard pointer;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&pointer.p);
    const TESObjectREFR* const reference = (const TESObjectREFR*)pointer.p;
    if (!reference || (alias->fillType == kCreatedReference && reference->formFlags & kTemporary))
        return 0;
    return reference->formID;
}

__forceinline unsigned int LocationOf(TESQuest* quest, BGSBaseAlias* const& alias) {
    const auto* const filled = Find<const TESForm*>(&quest->aliasedLocMap, alias->aliasID);
    return filled && filled->value ? filled->value->formID : 0;
}

__forceinline void ChangeCount(unsigned int formID, int change) {
    char* const counts = (char*)&g_TESQuest_data;  // form ID -> number of quests
    const auto* const known = Find<int>(counts, formID);
    int count = (known ? known->value : 0) + change;
    if (change < 0 && count == 0) {
        BSScatterTable_Remove_e05c0((clib::BSTScatterTable*)counts, &formID);
        return;
    }
    typedef bool (*Insert)(long long body, unsigned int* key, int* value, void* place);  // retail passes four arguments
    char place[16];
    ((Insert)BSTScatterTable_int_int_InsertOrAssign)((long long)&TESQuest_ReservedFormMap, &formID, &count, place);
}

}  // namespace reserved_forms

// sub_1403d5960  name: TESQuest::ReserveAliasedForms  // src: FO4_PDB (order: between 1403d5810 and 1403d7b90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 675, here 776)
// Counts for every form how many quests reserve it: goes over the aliases that reserve what fills them and adds this quest, or takes it away
// again. The form is the reference of a reference alias or the location of a location alias.
// locals: src: GUESS (confidence: high) (named from their use)
void TESQuest::ReserveAliasedForms(bool isAdd /* src: GUESS (medium) */) {
    SKD_FN(1403d5960);
    using namespace reserved_forms;
    const unsigned int kReserves = 1;  // src: COMMONLIB (BGSBaseAlias::FLAGS)
    LockGuard_1403d5960 lock((unsigned*)&this->aliasAccessLock);
    const unsigned int numAliases = this->aliases.size;
    for (unsigned int i = 0; i < numAliases; ++i) {
        BGSBaseAlias* const& alias = ((BGSBaseAlias**)this->aliases.data)[i];
        if (!(alias->flags & kReserves)) continue;
        unsigned int formID = 0;
        if (IsOfType(alias, g_strRef))
            formID = ReferenceOf(this, alias);
        else if (IsOfType(alias, (const void*)BGSLocAlias_Type))
            formID = LocationOf(this, alias);
        if (formID) ChangeCount(formID, isAdd ? 1 : -1);
    }
}

// sub_1403d5c70  name: TESQuest::HasAliasWithFormID  // src: GUESS (confidence: medium) (locks aliasAccessLock, scans refAliasMap entries, resolves each handle, compares entry+0x14 to formI)
bool TESQuest::HasAliasWithFormID(int formID /* src: GUESS (medium) */) {
    SKD_FN(1403d5c70);
    LockGuard_1403d5c70 g((char*)&this->aliasAccessLock);  // src: GUESS (high)
    unsigned int flagTemp = 0;  // src: GUESS (low)
    int refID = 0;  // src: GUESS (low)
    bool found = false;  // src: GUESS (high)
    Struct_1403d5c70_cursor* cursor = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* entriesBegin = (char*)this->refAliasMap.entries;  // src: GUESS (low)
    if (entriesBegin) {
        end = (char*)&((Struct_TES_interiorCell_el_2*)entriesBegin)[(unsigned long long)this->refAliasMap.capacity];
        bool hasLive = false;  // src: GUESS (low)
        cursor = (Struct_1403d5c70_cursor*)this->refAliasMap.entries;
        do {
            if ((char*)cursor >= end) break;
            if (cursor->next)
                hasLive = true;
            else
                ++cursor;
        } while (!hasLive);
    }
    for (;;) {
        unsigned int nextFlag = flagTemp | 1;  // src: GUESS (low)
        char* entriesNow = (char*)this->refAliasMap.entries;  // src: GUESS (low)
        char* limit = entriesNow ? (char*)&((Struct_TES_interiorCell_el_2*)entriesNow)[(unsigned long long)this->refAliasMap.capacity] : 0;  // src: GUESS (low)
        if ((char*)cursor == limit || found) break;
        flagTemp = nextFlag & 0xFFFFFFFEu;
        refID = (BSUntypedPointerHandle_16_10_hNull);
        if (cursor) refID = cursor->refID;
        do {
            ++cursor;
        } while ((char*)cursor < end && !cursor->next);
        Struct_1403d5c70_entry* entry = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&refID, (Struct_14017be10*)&entry);
        if (entry) {
            if (((TESForm*)entry)->formID == formID) found = true;
            NiRefObject* holder = (NiRefObject*)&entry->handleRefObject;  // src: GUESS (low)
            // Drop the intrusive ref count; release the holder when it reaches zero.
            if (((_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)holder)->DeleteThis();
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1403d7b90  name: TESQuest::FindLocForAlias  // src: FO4_PDB (order: between 1403d4fa0 and 1403d82d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2143, here 1847)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d7b90 -- TESQuest: resolve the target form of an alias entry (a2) for the quest a1; returns the form (or 0).
//   Switch on the word at a2+0x20:
//    0: pick a random candidate from the list built by sub_1403dde90 / sub_1403dc4e0 (two BSScrapArray<void*>:
//       A = all candidates, B = pre-filtered; B is used when non-empty). With a2 flag 8 the first pick is
//       accepted; otherwise a pick already present in the quest's map at +0xc8 is swap-removed and retried.
//       TLS alloc tag 0x67 around the scratch arrays.
//    1: the form at a2+0x28 unless flagged 0x20 / (a2 flag 0x200 clear and sub_1403d5810(form id)).
//    2: map a2+0x30 through the handle table at a1+0x98 to a reference, then a2+0x38 inside it, require
//       !(flag 0x20) and sub_1403d5610.
//    3: if a3 matches a2+0x40, resolve a3 (sub_140532a20) and, when a2+0x58 is set, test it against a
//       temporary reference built under tag 0x67 (sub_1402dd7d0 / sub_1404a6660 / sub_1404a6e70).
//    4: sub_1403d8610(a2+0x48, a2+0x50), null if flagged 0x20.
BGSLocation* TESQuest::FindLocForAlias(BGSLocAlias* alias /* src: GUESS (high) */, Struct_1403d7b90* hint /* src: GUESS (low) */) {
    SKD_FN(1403d7b90);
    BGSLocation* result = 0;
    if (!alias) return result;

    switch (alias->fillType) {
    case 0: {
        TagScope_1403d7b90 tag(0x67);
        ScrapStore storeA = {0, 0, 0, 0, 0, 0};
        unsigned& hdrA = storeA.size;
        BSTArrayBase_ctor((char*)&hdrA);
        ScrapFunctor fa;
        fa.vt = vtbl_1417efb40;
        fa.store = &storeA;
        BSTArrayBase_InitialReserve(&hdrA, &fa, 0x10, 8);
        fa.vt = vtbl_1417e1408;

        ScrapStore storeB = {0, 0, 0, 0, 0, 0};
        unsigned& hdrB = storeB.size;
        BSTArrayBase_ctor((char*)&hdrB);
        ScrapFunctor fb;
        fb.vt = vtbl_1417efb40;
        fb.store = &storeB;
        BSTArrayBase_InitialReserve(&hdrB, &fb, 0x10, 8);
        fb.vt = vtbl_1417e1408;

        char obj66[0x28];
        sub_1403dde90((void**)obj66, alias, this, &storeA, &storeB);
        GetAllGoodLocationsFunctor_call(g_pTESDataHandler, 0x68, (long long*)obj66);

        unsigned bSize = hdrB;  // v70: decides which list is live
        unsigned n = hdrA;
        if (bSize) n = bSize;
        if (n) {
            for (;;) {
                if (result) break;
                unsigned* rng = (unsigned*)GetSharedRandomGenerator();
                unsigned idx = BSRandom_UnsignedInt(rng, n);
                char* data = storeA.data;
                if (bSize) data = storeB.data;
                char* cand = ((char**)data)[idx];
                bool remove = false;
                if (!cand) {
                    remove = true;
                } else if (alias->flags & 8) {
                    result = (BGSLocation*)cand;
                    if (!n) break;
                    continue;
                } else {
                    char* lock = (char*)&this->aliasAccessLock;
                    BSReadWriteLock_LockForRead((unsigned*)lock);
                    bool found = false;
                    char* bucketBase = (char*)this->aliasedLocMap.entries;
                    Struct_1403d7b90_cur* cur = 0;
                    char* end = 0;
                    if (bucketBase) {
                        end = (char*)&((Struct_Holder_cap_el*)bucketBase)[this->aliasedLocMap.capacity];
                        bool got = false;
                        cur = (Struct_1403d7b90_cur*)bucketBase;
                        do {
                            if ((char*)cur >= end) break;
                            if (cur->next)
                                got = true;
                            else
                                ++cur;
                        } while (!got);
                    }
                    for (;;) {
                        char* matchEntry = bucketBase ? (char*)&((Struct_Holder_cap_el*)bucketBase)[this->aliasedLocMap.capacity] : 0;
                        if ((char*)cur == matchEntry || found) break;
                        char* val = 0;
                        if (cur) val = cur->location;
                        do { ++cur; } while ((char*)cur < end && !cur->next);
                        if (val && val == cand) found = true;
                    }
                    if (lock) BSReadWriteLock_UnlockForRead(lock);
                    if (!found) {
                        result = (BGSLocation*)cand;
                        continue;
                    }
                    remove = true;
                }
                if (remove) {
                    unsigned size = bSize ? hdrB : hdrA;
                    unsigned cnt = 1;
                    unsigned rem = size - idx - 1;
                    if (rem < cnt) cnt = rem;
                    unsigned* hdr = bSize ? &hdrB : &hdrA;
                    Opaque_1403d7b90_base* base = (Opaque_1403d7b90_base*)(bSize ? storeB.data : storeA.data);
                    BSTArrayBase_MoveItems(hdr, (char*)base, idx, size - cnt, cnt, 8);
                    *hdr = (bSize ? hdrB : hdrA) - 1;
                    n--;
                    result = 0;
                    if (!n) break;
                }
            }
        }

        Opaque_1403d7b90_ref66* ref66 = (Opaque_1403d7b90_ref66*)((Struct_1403cfc20_nullptr*)obj66)->ownerQuest;
        if (ref66) release_1403d7b90((char*)ref66);
        if (storeB.data) {
            BSScrapArrayAllocator_Deallocate(&storeB);
            hdrB = 0;
        }
        BSTArrayBase_dtor_e0ca0(&hdrB);
        if (storeA.data) {
            BSScrapArrayAllocator_Deallocate(&storeA);
            hdrA = 0;
        }
        BSTArrayBase_dtor_e0ca0(&hdrA);
        return result;
    }
    case 1: {
        result = (BGSLocation*)*(char**)&alias->forcedLoc;
        if (!result) return result;
        if (((result->formFlags >> 5) & 1) == 0 &&
            ((alias->flags & 0x200) != 0 || !TESQuest_IsFormReserved(result->formID)))
            return result;
        return nullptr;
    }
    case 2: {
        unsigned id = alias->fromRefAliasID;
        if (id != 0xffffffffu) {
            unsigned handle = (BSUntypedPointerHandle_16_10_hNull);
            unsigned h;
            BSCRC32_CRC_4Bytes(&h, id);
            char* b = (char*)this->refAliasMap.entries;
            if (b) {
                Struct_1403d1f50_slot* e = &((Struct_1403d1f50_slot*)b)[(unsigned long long)(h & (this->refAliasMap.capacity - 1))];
                if (e->next != nullptr) {
                    for (;;) {
                        if (e->aliasId == id) {
                            handle = e->targetHandle;
                            break;
                        }
                        e = (Struct_1403d1f50_slot*)e->next;
                        if ((char*)e == (char*)this->refAliasMap.sentinel) break;
                    }
                }
            }
            char* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref);
            if (ref) {
                result = TESObjectREFR_GetCurrentLocation(ref);
                if (result) {
                    result = (BGSLocation*)BGSLocation_FindLocationWithKeyword((char*)result, (void*)alias->forcedFromAliasFilter);
                    if (result) {
                        if ((result->formFlags >> 5) & 1)
                            result = 0;
                        else if (!checkForm((char*)result, alias))
                            result = 0;
                    }
                }
                release_1403d7b90(ref);
            }
        }
        return result;
    }
    case 3: {
        if (!hint) return result;
        if (hint->unk04 != alias->fromEventIndex) return result;
        if (alias->fromEventDataIndex == 0xffffffffu) return result;
        result = (BGSLocation*)BGSStoryEvent_QLocation((char*)hint, alias->fromEventDataIndex);
        if (!result) return result;
        if ((result->formFlags >> 5) & 1) return nullptr;
        if (*(unsigned long long*)alias->conditions) {
            TagScope_1403d7b90 tag(0x67);
            Struct_1402dd7d0* mem = (Struct_1402dd7d0*)MemoryManager_Allocate_0b9f0(0xa0);
            Struct_1403d7b90_tmp* tmp = (Struct_1403d7b90_tmp*)(mem ? ((char* (*)(void* p))TESObjectREFR_ctor)(mem) : 0);
            _InterlockedIncrement((volatile long*)&tmp->refCount);
            TESForm_SetTemporary((char*)tmp);
            ((TESObjectREFR*)tmp)->SetObjectReference((TESBoundObject*)pXMarker);
            ExtraDataList_SetLocation((BaseExtraList*)&tmp->extraList, result);
            unsigned markerTok = result->worldLocMarker;
            TESObjectREFR* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&markerTok, (char**)&ref);
            if (ref) {
                tmp->locationX = (*(unsigned int*)&ref->data.location.x);
                tmp->locationY = (*(unsigned int*)&ref->data.location.y);
                tmp->locationZ = (*(unsigned int*)&ref->data.location.z);
            }
            char buf68[0x68];
            ConditionCheckParams_ctor_a6660(buf68, tmp, 0, (char*)this);
            if (!TESCondition_IsTrue_a6e70(alias->conditions, buf68))
                result = 0;
            unsigned releaseTok;
            HandleTable_ReleaseHandle(((TESObjectREFR*)tmp)->GetHandle(&releaseTok));
            if (ref) release_1403d7b90((char*)ref);
            release_1403d7b90((char*)tmp);
        }
        if (result && !checkForm((char*)result, alias))
            return nullptr;
        return result;
    }
    case 4: {
        unsigned key = alias->externalAliasID;
        if (key != 0xffffffffu) {
            TESQuest* owner = (TESQuest*)(*(char**)&alias->externalQuest);
            if (owner) {
                result = owner->GetAliasedLoc(key);
                if (result && ((result->formFlags >> 5) & 1))
                    return nullptr;
            }
        }
        return result;
    }
    default:
        return result;
    }
}

// sub_1403d82d0  name: TESQuest::OutputAliases  // src: LE_MAP (?OutputAliases@TESQuest@@QAEXXZ, matched by unique string "- %i Aliases for quest '%s' (%08X)-")
// sub_1403d82d0: dumps quest reference and location aliases to the console/log
void TESQuest::OutputAliases() {
    SKD_FN(1403d82d0);
    ReadLockGuard_1403d82d0 lockGuard((unsigned*)&this->aliasAccessLock);  // holds aliasAccessLock for the dump

    unsigned count = this->aliases.size;  // src: GUESS (high)
    unsigned formId = this->formID;  // src: GUESS (high)
    ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console/log sink)
    const char* questName = CallGetName(this);  // src: GUESS (high)
    ConsoleLog_PrintLine(log, "- %i Aliases for quest '%s' (%08X)-", count, questName, formId);

    if (count) {
        uintptr_t offset = 0;  // src: GUESS (high) (byte offset into alias array, 8 per entry)
        uintptr_t rem = count;  // src: GUESS (high) (remaining iterations)
        do {
            Struct_1403d82d0_alias* alias = (Struct_1403d82d0_alias*)*(char**)((uintptr_t)this->aliases.data + offset);  // src: GUESS (medium) (reference alias)
            if (alias && *CallGetType(alias) == ((uintptr_t)g_strRef)) {
                unsigned handle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium) (default/none handle)
                unsigned key = alias->aliasID;  // src: GUESS (medium) (alias ID key)
                unsigned hash;  // src: GUESS (high) (filled by sub_140ce2570)
                BSCRC32_CRC_4Bytes(&hash, key);

                RefEntry* table = (RefEntry*)this->refAliasMap.entries;  // src: GUESS (medium) (hash bucket array)
                if (table) {
                    RefEntry* entry = table + (hash & (this->refAliasMap.capacity - 1));  // src: GUESS (medium) (bucket head)
                    if (entry->next != nullptr) {
                        RefEntry* sentinel = (RefEntry*)this->refAliasMap.sentinel;  // src: GUESS (medium) (list end marker)
                        do {
                            if (entry->key == key) {
                                handle = entry->handle;
                                break;
                            }
                            entry = entry->next;
                        } while (entry != sentinel);
                    }
                }

                RefPtrGuard ref;  // src: GUESS (medium) (owns the resolved reference)
                BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref.p);
                TESObjectREFR* refObj = (TESObjectREFR*)ref.p;  // src: GUESS (medium) (resolved reference object)
                if (refObj) {
                    unsigned refId = refObj->formID;  // src: GUESS (high) (form ID)
                    const char* aliasName = (const char*)alias->aliasName;  // src: GUESS (medium) (alias name)
                    ConsoleLog* logRef = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console/log sink)
                    const char* refName = CallGetName(refObj);  // src: GUESS (high)
                    ConsoleLog_PrintLine(logRef, "REF '%s'-> '%s' (%08X)", aliasName, refName, refId);
                } else {
                    ((ConsoleLog*)g_pConsoleLog)->PrintLine("REF '%s'-> NONE", (const char*)alias->aliasName);
                }
            } else {
                Struct_1403d82d0_alias* locAlias = (Struct_1403d82d0_alias*)*(char**)((uintptr_t)this->aliases.data + offset);  // src: GUESS (medium) (location alias)
                if (locAlias && *CallGetType(locAlias) == (BGSLocAlias_Type)) {
                    unsigned key = locAlias->aliasID;  // src: GUESS (medium) (alias ID key)
                    unsigned hash;  // src: GUESS (high) (filled by sub_140ce2570)
                    BSCRC32_CRC_4Bytes(&hash, key);

                    LocEntry* table = (LocEntry*)this->aliasedLocMap.entries;  // src: GUESS (medium) (hash bucket array)
                    if (table) {
                        LocEntry* entry = table + (hash & (this->aliasedLocMap.capacity - 1));  // src: GUESS (medium) (bucket head)
                        if (entry->next != nullptr) {
                            LocEntry* sentinel = (LocEntry*)this->aliasedLocMap.sentinel;  // src: GUESS (medium) (list end marker)
                            do {
                                if (entry->key == key) {
                                    Struct_1403d5960_valObj* locObj = (Struct_1403d5960_valObj*)entry->loc;  // src: GUESS (medium) (resolved location object)
                                    if (!locObj)
                                        break;
                                    unsigned locId = locObj->locId;  // src: GUESS (high) (form ID)
                                    const char* aliasName = (const char*)locAlias->aliasName;  // src: GUESS (medium) (alias name)
                                    ConsoleLog* logLoc = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console/log sink)
                                    const char* locName = CallGetName(locObj);  // src: GUESS (high)
                                    ConsoleLog_PrintLine(logLoc, "LOC '%s'-> '%s' (%08X)", aliasName, locName, locId);
                                    goto next_iter;
                                }
                                entry = entry->next;
                            } while (entry != sentinel);
                        }
                    }
                    ((ConsoleLog*)g_pConsoleLog)->PrintLine("LOC '%s'-> NONE", (const char*)locAlias->aliasName);
                }
            }
        next_iter:
            offset += 8;
            --rem;
        } while (rem);
    }
}

// sub_1403d8610  name: TESQuest::GetAliasedLoc  // src: FO4_PDB (?GetAliasedLoc@TESQuest@@QEBAPEAVBGSLocation@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 10.2)
// sub_1403d8610 -- locked hash-map lookup by int key: lock this+0xd0 (null-checked release), h = sub_140ce2570(key); bucket =
// table(+0xc8)[(cap(+0xac)-1) & h] (0x18-byte entries {key@0,value@8,next@0x10}); walk the chain (to the sentinel at
// +0xb8) until key matches; return value or 0.
// Compile: -EHs + lock guard.
BGSLocation* TESQuest::GetAliasedLoc(int key /* src: GUESS (medium) */) {
    SKD_FN(1403d8610);
    BGSLocation* found = 0;  // src: GUESS (high) -- result, returned as BGSLocation*
    {
        Lk lk(&this->aliasAccessLock);  // src: GUESS (medium) -- guard over the alias lock at +0xd0
        unsigned hash;  // src: GUESS (medium) -- hash of key
        ((void (*)(unsigned*, int))BSCRC32_CRC_4Bytes)(&hash, key);
        char* buckets = ((char*)this->aliasedLocMap.entries);  // src: GUESS (medium) -- bucket table at +0xc8
        if (buckets != 0) {
            Struct_1403d8610_entry* entry = &((Struct_1403d8610_entry*)buckets)[(unsigned long long)((((int)this->aliasedLocMap.capacity) - 1U) & hash)];  // src: GUESS (medium) -- bucket entry
            // an empty bucket has next == 0; a chain ends at the map sentinel entry (+0xb8), not at a null next
            for (bool done = entry->next == 0; !done; done = (char*)entry == ((char*)this->aliasedLocMap.sentinel)) {
                if (entry->aliasId == key) {
                    found = (BGSLocation*)entry->location;
                    break;
                }
                entry = (Struct_1403d8610_entry*)entry->next;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1403d8ac0  name: TESQuest::FindAliasByID  // src: GUESS (confidence: medium) (scans a pointer array for the entry whose leading dword matches the key, returns it or null; called )
// sub_1403d8ac0: find first pointer in a1->array[0x38] whose leading dword == a2; returns it or 0
long long TESQuest::FindAliasByID(int key /* src: GUESS (medium) */) {
    SKD_FN(1403d8ac0);
    unsigned count = this->instanceData.size;  // src: GUESS (medium)
    long long found = 0;  // src: GUESS (medium)
    for (unsigned index = 0; index < count; ++index) {  // src: GUESS (medium)
        if (found)
            break;
        long long arrayData = (long long)this->instanceData.data;  // src: GUESS (low)
        int* entry = *(int**)(arrayData + 8 * (long long)index);  // src: GUESS (medium)
        if (entry) {
            if (*entry == key)
                found = *(long long*)(arrayData + 8 * (long long)index);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1403d8b10  name: TESQuest::FindAliasByID  // src: GUESS (confidence: medium) (scans a pointer array on self, matches each element's leading int id to key)
// sub_1403d8b10 -- first element of the pointer array (+0x38, count +0x48) whose leading int equals `key`
int* TESQuest::FindAliasByID_1403d8b10(int key /* src: GUESS (high) */) {
    SKD_FN(1403d8b10);
    int* found = 0;  // src: GUESS (high)
    unsigned count = this->instanceData.size;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (count != 0) {
        do {
            // Keep the first match; later elements are not inspected once found.
            if (found != 0) return found;
            int* elem = ((int**)this->instanceData.data)[(long long)index];  // src: GUESS (medium)
            if (elem != 0 && *elem == key) found = elem;
            ++index;
        } while (index < count);
    }
    return found;  // src: GUESS (low)
}

// sub_1403d8b60  name: TESQuest::HasJournalEntry  // src: FO4_PDB (?HasJournalEntry@TESQuest@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 8.8 above the next one)
// sub_1403d8b60: walks linked list at +0xE8, returns true if any node's item satisfies sub_1403e1970.
bool TESQuest::HasJournalEntry() {
    SKD_FN(1403d8b60);
    bool res = false;  // src: GUESS (medium)
    Node* curr = (Node*)&this->executedStages;  // src: GUESS (medium) list head is the inline E8 slot
    if (!curr) return false;
    do {
        if (res) break;
        if (curr->item) {
            if (TESQuestStage_HasJournalEntry(curr->item)) {
                res = true;
            }
        }
        curr = curr->next;
    } while (curr);
    return res;
}

// sub_1403d8bd0  name: TESQuest::SetCurrentJournalText  // src: FO4_PDB (TESQuest::SetCurrentJournalText, obj order: same position between paired neighbours, sim 0.90)
// sub_1403d8bd0: find first entry in a1->arr whose int key equals a1->key; if found, call sub_140399b60(entry, a2, a3).
void TESQuest::SetCurrentJournalText(unsigned short value /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(1403d8bd0);
    int key = this->currentInstanceID;  // src: GUESS (medium) (instance ID used as lookup key)
    char* found = 0;  // src: GUESS (medium) (first matching entry)
    unsigned idx = 0;  // src: GUESS (high) (loop index)
    unsigned count = this->instanceData.size;  // src: GUESS (high) (array count)
    if (count) {
        do {
            if (!found) {
                char** entries = (char**)this->instanceData.data;  // src: GUESS (high) (array of entry pointers)
                char* entry = entries[idx];  // src: GUESS (medium) (candidate entry)
                if (entry)
                    found = (*(int*)entry == key) ? entry : found;
            }
            ++idx;
        } while (idx < count);
        if (!found)
            return;
        BGSQuestInstanceText_SetJournalText(found, (char*)(size_t)value, (char*)(size_t)flag);
    }
}

// sub_1403d8c50  name: TESQuest::GetCurrentJournalText  // src: FO4_PDB (TESQuest::GetCurrentJournalText, obj order: same position between paired neighbours, sim 0.92)
// sub_1403d8c50: find entry in this->array (+0x38, count +0x48) whose first dword == this->+0x50; if found, call sub_140399b70.
void TESQuest::GetCurrentJournalText(Opaque_1403d8c50_context* arOutString /* name src: FO4_PDB */) {
    SKD_FN(1403d8c50);
    unsigned int wantedID = this->currentInstanceID;  // src: GUESS (medium)
    unsigned int* found = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int count = this->instanceData.size;  // src: GUESS (medium)
    if (count) {
        do {
            if (!found) {
                char* entries = (char*)this->instanceData.data;  // src: GUESS (medium)
                unsigned int* entry = *(unsigned int**)(entries + 8 * idx);  // src: GUESS (medium)
                if (entry && *entry == wantedID)
                    found = entry;
            }
            ++idx;
        } while (idx < count);
        if (!found)
            return;
        BGSQuestInstanceText_GetJournalText(found, this, arOutString);
    }
}
