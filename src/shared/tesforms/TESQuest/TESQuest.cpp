// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
#include "array_element.h"
#include "types/TESGlobal.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/Struct_1403dab70.h"
#include "types/BGSRefAlias.h"
#include "types/Struct_1403e1f60.h"
#include "types/TESQuestStageItem.h"
#include "types/Struct_140399350.h"
#include "types/Struct_14038ce30.h"
#include "types/MemoryManager.h"
#include "types/BGSStoryTeller.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/BGSScene.h"
#include "types/TESQuest.h"
#include <intrin.h>
#include "types/TESCondition.h"
#include "types/BGSQuestObjective.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/BGSStoryEventManager.h"
#include "types/_enums.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <string.h>
#include "types/BGSStoryManagerQuestFinder.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "types/QueuedPromoteQuestTask.h"
#include "types/BGSBaseAlias.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/TESDataHandler.h"
#include "types/TESWorldSpace.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/ProcessLists.h"
#include "types/Struct_1403d3d10.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/TESQuestTarget.h"

namespace {
// Struct_releaseRef_a0_12: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_12 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1403d1230_head_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403d1230_head_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1403d9200_v83: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1403d9200_v83 {
    unsigned char _pad_0[0x400];
    void* nextChunk;  // 400  src: GUESS (medium)
};
}

namespace {
// Struct_1403da3d0_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403da3d0_j {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_1403da3d0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403da3d0_i {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
}
namespace {
// Struct_1403da5f0_rec: the fields this code uses; src: SHAPE (class not known)
struct Struct_1403da5f0_rec {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1403da5f0_rec) == 0x18, "Struct_1403da5f0_rec layout");
}

namespace {
// Struct_140382a30_lookupHandle_e: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140382a30_lookupHandle_e {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_140382a30_lookupHandle_e) == 0x10, "Struct_140382a30_lookupHandle_e layout");
}

namespace {
// Struct_140382a30_findForm_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140382a30_findForm_e {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140382a30_findForm_e) == 0x1C, "Struct_140382a30_findForm_e layout");
}

namespace {
// Struct_140382a30_iterAdvance_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140382a30_iterAdvance_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140382a30_iterAdvance_p) == 0x10, "Struct_140382a30_iterAdvance_p layout");
}

namespace {
// Struct_140382a30_qpush_slot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140382a30_qpush_slot {
    unsigned char _pad_0[0x400];
    void* unk400;  // 400
};
static_assert(sizeof(Struct_140382a30_qpush_slot) == 0x408, "Struct_140382a30_qpush_slot layout");
}

namespace {
// Struct_1403d1230_waitData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403d1230_waitData {
    unsigned char _pad_0[0x1F];
    signed char unk1F;  // 1F
};
static_assert(sizeof(Struct_1403d1230_waitData) == 0x20, "Struct_1403d1230_waitData layout");
}

namespace {
// Struct_1403d28a0_entries1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d28a0_entries1_2 {
    unsigned char _pad_0[0x4];
    unsigned char targetHandle[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d28a0_entries1_2) == 0x8, "Struct_1403d28a0_entries1_2 layout");
}

namespace {
// Struct_1403d28a0_entries2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d28a0_entries2_2 {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d28a0_entries2_2) == 0x10, "Struct_1403d28a0_entries2_2 layout");
}

namespace {
// Struct_1403cdf70_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cdf70_sub {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cdf70_sub) == 0x18, "Struct_1403cdf70_sub layout");
}

namespace {
// Struct_140399350_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140399350_p {
    unsigned char _pad_0[0x34];
    float globalValue;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140399350_p) == 0x38, "Struct_140399350_p layout");
}

namespace {
struct Struct_1403ce450_nx;
}

namespace {
// Struct_1403d1230_table: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403d1230_table {
    unsigned char _pad_0[0x1C];
    unsigned char entries[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_1403d1230_table) == 0x30, "Struct_1403d1230_table layout");
}

namespace {
struct Struct_1403d1230_list;
}
namespace {
// Struct_1403d1230_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d1230_it {
    unsigned char _pad_0[0x8];
    Struct_1403d1230_list* list;       // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1230_it) == 0x18, "Struct_1403d1230_it layout");
}

namespace {
// Struct_1403d1230_arr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403d1230_arr {
    unsigned char _pad_0[0x10];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403d1230_arr) == 0x18, "Struct_1403d1230_arr layout");
}

namespace {
// Struct_1403d28a0_entries1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d28a0_entries1 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d28a0_entries1) == 0x10, "Struct_1403d28a0_entries1 layout");
}

namespace {
// Struct_1403d28a0_entries2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d28a0_entries2 {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d28a0_entries2) == 0x18, "Struct_1403d28a0_entries2 layout");
}

namespace {
// Struct_1403d9200_v20_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d9200_v20_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9200_v20_2) == 0x78, "Struct_1403d9200_v20_2 layout");
}

namespace {
// Struct_1403d9200_v42: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d9200_v42 {
    unsigned char _pad_0[0x30];
    int sourceAliasIndex;                          // 30  src: GUESS (medium)
    int levelModifier;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9200_v42) == 0x38, "Struct_1403d9200_v42 layout");
}

namespace {
// Struct_1403d9200_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d9200_cur {
    unsigned char _pad_0[0x400];
    void* nextChunk;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9200_cur) == 0x408, "Struct_1403d9200_cur layout");
}

namespace {
// Struct_1403da3d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403da3d0_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403da3d0_unk00) == 0x18, "Struct_1403da3d0_unk00 layout");
}

namespace {
// Struct_1403da770_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403da770_ref {
    unsigned char _pad_0[0x20];
    unsigned char refObjectBase[0xD8];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1403da770_ref) == 0x100, "Struct_1403da770_ref layout");
}

namespace {
// Struct_1403da770_h_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403da770_h_2 {
    unsigned char _pad_0[0x20];
    unsigned long long info;  // 20  src: GUESS (low) (field of DialogueItem)
};
static_assert(sizeof(Struct_1403da770_h_2) == 0x28, "Struct_1403da770_h_2 layout");
}

namespace {
// Struct_1403db310_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403db310_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1403db310_DAT_14219e5c0) == 0x164, "Struct_1403db310_DAT_14219e5c0 layout");
}

namespace {
// Struct_140399350_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399350_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140399350_arr) == 0x18, "Struct_140399350_arr layout");
}

namespace {
// Struct_1403ce450_nx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ce450_nx {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1403ce450_nx) == 0x10, "Struct_1403ce450_nx layout");
}

namespace {
// Struct_1403ce9d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ce9d0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ce9d0_arr) == 0x18, "Struct_1403ce9d0_arr layout");
}

namespace {
// Struct_1403ce9d0_stage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ce9d0_stage {
    unsigned char _pad_0[0x8];
    unsigned char logEntries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* nextLogEntry;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ce9d0_stage) == 0x18, "Struct_1403ce9d0_stage layout");
}

namespace {
// Struct_1403d9200_fl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d9200_fl {
    unsigned char _pad_0[0x400];
    char* next;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9200_fl) == 0x408, "Struct_1403d9200_fl layout");
}

namespace {
// Struct_1403d9200_v50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d9200_v50 {
    unsigned char _pad_0[0x1A];
    unsigned char baseKind;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d9200_v50) == 0x1B, "Struct_1403d9200_v50 layout");
}

namespace {
// Struct_1403da770_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403da770_h {
    long _refCount;  // 00  src: GUESS (low) (field of DialogueItem)
    unsigned char _pad_4[0x1C];
    unsigned long long info;  // 20  src: GUESS (low) (field of DialogueItem)
    unsigned char _pad_28[0x8];
    char* quest;  // 30  src: GUESS (low) (field of DialogueItem)
};
static_assert(sizeof(Struct_1403da770_h) == 0x38, "Struct_1403da770_h layout");
}
struct MenuTopicManager;

// Opaque_1403d8cc0_outBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d8cc0_outBuf;

// Opaque_1403d8d30_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d8d30_out__p;

// Opaque_1403da3d0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403da3d0_first;
// Opaque_1403e06b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e06b0_arg;
// Opaque_1403e0760_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0760_context;
// Opaque_1403e0760_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0760_callback;

// Opaque_1403ce450_end: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1403ce450_list: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1403cf3a0_v43: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1403d9200_v12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d9200_v12;

// Opaque_1403d9200_v38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d9200_v38;

// Opaque_1403dab70_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dab70_data;

// Opaque_1403dab70_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dab70_key;

// Opaque_1403dab70_nullOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dab70_nullOut;

namespace {
// Struct_1403ce450_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ce450_base {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403ce450_base) == 0x8, "Struct_1403ce450_base layout");
}

namespace {
// Struct_1403d9200_v103: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d9200_v103 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    Struct_1403d9200_v50* baseDef;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d9200_v103) == 0x48, "Struct_1403d9200_v103 layout");
}

namespace {
// Struct_1403d9200_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d9200_v20 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    unsigned int formID;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9200_v20) == 0x18, "Struct_1403d9200_v20 layout");
}

namespace {
// Struct_1403ce9d0_last: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ce9d0_last {
    void* logEntry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ce9d0_last) == 0x10, "Struct_1403ce9d0_last layout");
}

namespace {
// Struct_1403d1230_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d1230_list {
    void* topics;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int listCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403d1230_list) == 0x18, "Struct_1403d1230_list layout");
}

namespace {
// Struct_1403d28a0_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSLoadFormBuffer at the same offsets
struct Struct_1403d28a0_buf {
    unsigned char _pad_0[0x44];
    unsigned int oldChangeFlags;  // 44
};
static_assert(sizeof(Struct_1403d28a0_buf) == 0x48, "Struct_1403d28a0_buf layout");
}

namespace {
// Struct_1403d9200_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d9200_e {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9200_e) == 0x18, "Struct_1403d9200_e layout");
}

extern "C" BGSStoryTeller* DAT_1421a36e8;
struct IAllocatorFunctor;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* sub_140398e00(void* mem /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool TESQuest_HasJournalEntry(TESQuest* form /* src: GUESS (medium) */);  // 1403d8b60
extern "C" unsigned long long BGSQuestInstanceText_AddAlias(char* list /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */, TESQuest* arg /* src: GUESS (medium) */);  // 140399680
namespace {
struct Functor {
    void* vt;
    void* owner;
};
struct Entry {
    void* p;
    float f;
    unsigned pad;
};

char* make_collector(int mode /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40ull, 0u, false);  // src: GUESS (medium)
    if (mem) return (char*)sub_140398e00(mem, mode);
    return nullptr;
}
}
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl BSTScatterTable_ctor_ddd60(void* p);  // 1403ddd60
extern "C" void __cdecl sub_1403de570(void* p);
extern "C" void __cdecl sub_1403ddc50(void* p);
extern "C" void __cdecl sub_1403de380(void* p);
extern "C" char DAT_1417f5db0[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_141860910[];
extern "C" char DAT_141860b10[];
extern "C" char DAT_14207b678[];
extern "C" char DAT_14207be24[];
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" char DAT_1421a4270[];
extern "C" char DAT_1421a426c[];
extern "C" void TESCondition_ClearAllConditionItems(void** self);  // 1404a6d90
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned char sub_1403df9f0(char* a);
extern "C" void* TESQuestStage_dtor(char* self);  // 1403e1560
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void ClearLinkedList_e0760(void* head, Opaque_1403e0760_callback* callback, Opaque_1403e0760_context* context);
extern "C" unsigned char sub_1403df9d0(char* a);
extern "C" void Obj_dtor(void* self);  // 14039aee0
extern "C" void ClearIntrusiveList_e06b0(void* list, void* del, Opaque_1403e06b0_arg* arg);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BGSQuestInstanceText_dtor(void* obj);  // 140398e80
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void* BGSRefAlias_ctor_9ef90(void* self, TESQuest* a2, int a3);  // 14039ef90
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* sub_1403e1540(char* a);
extern "C" void TESQuestStage_Load(char* self, TESFile* a2);  // 1403e1640
extern "C" bool TESQuestStageItem_Load(char* self, TESFile* stream);  // 1403e1b10
extern "C" char* BGSLocAlias_ctor_92280(char* self, TESQuest* owner, int a3);  // 140392280
extern "C" void TESQuestStageItem_LoadLogEntry(char* a, char* b);  // 1403e1bc0
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void* BGSQuestObjective_ctor(BGSQuestObjective* self);  // 14039ae80
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char* sub_1403e2a00(char* self);
extern "C" void TESQuestTarget_Load(char* self, TESFile* apFile);  // 1403e2a80
extern "C" void BGSQuestObjective_AddTarget(char* self, void* item);  // 14039b240
extern "C" char* TESQuestStageItem_ctor(char* self);  // 1403e1aa0
extern "C" void sub_1403df0e0(char* arr, void* item, long long a, long long b);
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>: {vptr, array*}
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};

inline void* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

inline bool swapped(char* a2) { return (char)((TESFile*)a2)->isBigEndian != 0; }

inline unsigned readDword(char* a2) {
    unsigned v = 0;
    TESFile_ReadData(a2, &v, 4);
    if (swapped(a2)) v = _byteswap_ulong(v);
    return v;
}

// append the alias object to the form's pointer array {data@+0x58, cap@+0x60, size@+0x68}, then let it load
void addAlias(char* a1Arg, char* a2, char* obj) {
    TESQuest* a1 = (TESQuest*)a1Arg;
    unsigned idx;
    {
        HeapFunctor f(&a1->aliases);
        idx = BSTArrayBase_AddUninitialized((unsigned*)&a1->aliases.size, &f, a1->aliases.capacity, 8);
    }
    if (idx != 0xFFFFFFFFu)
        ((char**)a1->aliases.data)[idx] = obj;
    ((void (*)(char*, char*))(*(const BGSBaseAlias_vtbl**)obj)->Load)(obj, a2);  // class: GUESS (confidence: medium) (read, not recorded)
}

// 12-byte on-disk DATA / DNAM payload
struct Rec12 {
    unsigned short w;
    unsigned char b2;
    unsigned char b3;
    unsigned d4;
    unsigned d8;
};
}
namespace {
struct IAllocatorFunctor_1403cf3a0 {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" char vtbl_1417efb40[];
extern "C" void* DAT_1431e0290;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void BGSQuestObjective_InitItem(char* self, TESQuest* apUser);  // 14039b0c0
extern "C" unsigned int BGSBaseAlias_QForceToAlias(BGSBaseAlias* self);  // 1403dffb0
extern "C" void TESQuest_LinkItemReferences(char* owner, TESQuest* ctx);  // 1403e16c0
extern "C" __int64 TESCondition_InitItem(void** self, TESForm* apOwner);  // 1404a6940
extern "C" char TESCondition_Compare(void** a, void** b);  // 1404a6ba0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* sub_140530f50(char* a, char* b);
extern "C" unsigned DAT_1420b3ad8;
extern "C" void TESTopic_ClearSaidOnceInfos(void*);  // 1403ee370
extern "C" void* QuestStatus_GetEventSource();  // 1403dfec0
extern "C" void BSTEventSource_Event_SendEvent_dfa20(void*, void*);  // 1403dfa20
// BSTEventSource<Event>::SendEvent
namespace {
struct Msg {
    void* p;
    int n;
};  // src: GUESS (medium)
}
// sub_1403d1a40: copies a2 to stack buffer, compares with a1->[0x230] (or default); if different, stores it via BSString::Set (sub_14010d710) and returns 1.
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];
extern "C" void* _alloca(size_t);
extern "C" void TESForm_FinishLoadGame();  // 1401e5840
extern "C" void QueuedPromoteReferencesTask_QueueMe(QueuedPromoteReferencesTask*);  // 140204250
extern "C" void TESForm_Revert(void* a1, void* a2);  // 1401e5850
extern "C" void EmptyFunction_97b70(void* a1, void* a2);  // 140297b70
extern "C" void EmptyFunction_14a40(void* a1, void* a2);  // 140314a40
extern "C" void BSTaskManager_CancelTask(long long self, long long* task, unsigned long long p3, unsigned long long p4);  // 140fc2e10
extern "C" long long DAT_14331f570;
namespace {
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

struct ListNode {
    uint8_t* item;
    ListNode* next;
};

struct Elem40 {
    char pad[0x40];
    __forceinline ~Elem40() noexcept {
        BGSQuestInstanceText_dtor(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

__forceinline bool test_bit(unsigned int v, unsigned int shift) {
    return ((unsigned char)(v >> shift) & 1) != 0;
}
}
extern "C" void* BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* lockHolder);  // 1402057e0
extern "C" unsigned long BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();  // 140205810
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
namespace {
struct Guard0 {
    char pad;
    __forceinline Guard0() {
        BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(this);
    }
    __forceinline ~Guard0() {
        BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();
    }
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct Entry_1403d44b0 {
    uint32_t key;
    int32_t val;
    Entry_1403d44b0* next;
};
}
extern "C" void BSReadWriteLock_LockForRead(void* lk);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lk);  // 140ce3510
extern "C" void TESQuest_DoGetAliasedRef(void* tab, unsigned* key, unsigned* out);  // 1403df830
namespace {
struct LockGuard_1403d8590 {
    void* lk;
    explicit LockGuard_1403d8590(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_1403d8590() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
extern "C" void BGSQuestInstanceText_GetJournalText(void* found, TESQuest* self, void* a2);  // 140399b70
struct BSStr_1403d8d30;
extern "C" void* TESQuestStage_GetStageItem(void* item, unsigned char b);  // 1403e1610
namespace {
struct Iter {
    unsigned* p;
    unsigned long long end;
};
}
extern "C" char* DAT_14209a3a0;
extern "C" unsigned DAT_14209a384;
extern "C" char* DAT_14209a390;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" long long DAT_14219e5e8;
extern "C" char* DAT_1432303b8;
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* pool);  // 140ce3f00
extern "C" void* AllocateFromScrapHeap(void* pool, unsigned long long size);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void* pool, void* chunk);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void* pool);  // 140ce3f60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" bool BSTScatterTable_u32_u32_insert_or_assign(char* t, unsigned* key, unsigned* value, char* extra);  // 140297930
extern "C" void BSPointerHandleManagerInterface_Destroy(unsigned* handle);  // 1403df5c0
extern "C" BGSLocation* ExtraDataList_GetLocation(void* self);  // 14016a1f0
extern "C" Iter* BSTScatterTable_EraseAndAdvanceIterator(char* table, void* out, Iter* range);  // 1403e0810
extern "C" void ExtraDataList_SetLinkedRef(void* self, long long value, long long key);  // 1401675c0
extern "C" unsigned* TESDataHandler_CreateReferenceAtLocation(unsigned long long a1, void* a2, unsigned long long a3, char* a4, char* a5, char* a6,
                                                              void* a7, long long a8, long long a9, long long a10, char a11, char a12);
extern "C" void ExtraDataList_SetLevCreaModifier(char* self, int v);  // 1401693e0
extern "C" char Actor_RecalcLeveledActor(Actor* self, unsigned a2);  // 140678a50
extern "C" unsigned char TES_IsCellLoaded(char* p, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" int TES_GetCellPriority(char* a, char* b, float* c);  // 1401a3b50
extern "C" void ModelLoader_QueueReference(long long self, TESObjectREFR* ref, unsigned lodLevel, char param_4);  // 140195c90
extern "C" long long TESObjectREFR_AddReferenceItem(TESObjectREFR* self, unsigned* a2, int a3, unsigned char a4, char a5);  // 1402e7b60
extern "C" void TESObjectREFR_MarkAsPickedUp(char* self);  // 1402f38a0
namespace {
// Retail chunk deque living on the stack: pool handle, then the list/cursor fields.
struct Q {
    char pool[8];
    void* head;  // first chunk
    void** tailLink;  // &next-slot of the last chunk (initially &head)
    char* cur;  // last chunk
    char* freeList;  // recycled chunks
    void** push;  // next free slot in `cur`
    void** first;  // oldest live slot
    unsigned count;
};

inline void qpush(Q& q, void* val) {
    void** slot;
    if (!q.cur || (slot = q.push, q.push == (void**)(q.cur + 0x400))) {
        slot = (void**)q.freeList;
        if (slot)
            q.freeList = (char*)((Struct_140382a30_qpush_slot*)slot)->unk400;
        else
            slot = (void**)AllocateFromScrapHeap(q.pool, 0x408);
        ((Struct_140382a30_qpush_slot*)slot)->unk400 = nullptr;
        *q.tailLink = slot;
        q.tailLink = &((Struct_140382a30_qpush_slot*)slot)->unk400;
        q.cur = (char*)slot;
        if (!q.first)
            q.first = slot;
    }
    q.push = slot + 1;
    ++q.count;
    *slot = val;
}

inline char* findForm(char* a1Arg, unsigned id) {
    TESQuest* a1 = (TESQuest*)a1Arg;
    char* r = 0;  // src: GUESS (medium) (found form, null if none)
    unsigned n = a1->aliases.size;
    if (n) {
        char** arr = (char**)a1->aliases.data;  // src: GUESS (medium) (form array)
        unsigned i = 0;
        for (;;) {
            Struct_140382a30_findForm_e* e = (Struct_140382a30_findForm_e*)arr[i];
            if (e && e->unk18 == id) {
                r = (char*)e;
                break;
            }
            ++i;
            if (i >= n)
                break;
        }
    }
    return r;
}

inline char* castForm(char* f) {
    if (f) {
        void* t = ((void* (*)(char*))(*(const BGSBaseAlias_vtbl**)f)->QType)(f);  // class: GUESS (confidence: medium) (read, not recorded)
        if (*(void**)t == g_strRef)
            return f;
    }
    return 0;
}

inline void releaseRef(char* obj) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_releaseRef_a0_12*)obj)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_releaseRef_a0_12*)obj)->unk20[0])->DeleteThis();
}

inline unsigned lookupHandle(char* a1Arg, unsigned key) {
    TESQuest* a1 = (TESQuest*)a1Arg;
    unsigned r = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low) (handle result)
    unsigned h;
    BSCRC32_CRC_4Bytes(&h, key);
    char* base = (char*)a1->refAliasMap.entries;  // src: GUESS (medium) (pending-ref map base)
    if (base) {
        char* e = (char*)&((Struct_TES_interiorCell_el_2*)base)[((unsigned long long)(a1->refAliasMap.capacity - 1) & h)];  // src: GUESS (medium) (bucket entry)
        if (*(char**)&((Struct_140382a30_lookupHandle_e*)e)->unk08) {
            for (;;) {
                if (*(unsigned*)e == key) {
                    r = (unsigned)((Struct_140382a30_lookupHandle_e*)e)->unk04;
                    break;
                }
                e = *(char**)&((Struct_140382a30_lookupHandle_e*)e)->unk08;
                if (e == a1->refAliasMap.sentinel)
                    break;
            }
        }
    }
    return r;
}

inline void iterBegin(char* a1Arg, Iter& it) {
    TESQuest* a1 = (TESQuest*)a1Arg;
    unsigned* v5 = 0;
    unsigned long long v6 = 0;
    char* base = (char*)a1->refAliasMap.entries;
    if (base) {
        v6 = (unsigned long long)&((Struct_TES_interiorCell_el_2*)base)[a1->refAliasMap.capacity];
        char flag = 0;
        v5 = (unsigned*)base;
        do {
            if ((unsigned long long)v5 >= v6)
                break;
            if (((Struct_140382a30_iterAdvance_p*)v5)->unk08)
                flag = 1;
            else
                v5 += 4;
        } while (!flag);
    }
    it.p = v5;
    it.end = v6;
}

inline bool iterAtEnd(char* a1Arg, const Iter& it) {
    TESQuest* a1 = (TESQuest*)a1Arg;
    char* base = (char*)a1->refAliasMap.entries;
    unsigned long long e = base ? (unsigned long long)base + 0x10ull * a1->refAliasMap.capacity : 0;  // src: GUESS (medium) (map end)
    return (unsigned long long)it.p == e;
}

inline void iterAdvance(Iter& it) {
    unsigned* p = it.p;
    do {
        p += 4;
        it.p = p;
    } while ((unsigned long long)p < it.end && !((Struct_140382a30_iterAdvance_p*)p)->unk08);
}

inline void appendU32(char* a1Arg, unsigned v) {
    TESQuest* a1 = (TESQuest*)a1Arg;
    struct {
        void* vt;
        void* arr;
    } f = {vtbl_1417e16e8, &a1->promotedRefs};  // src: GUESS (medium) (temporary array wrapper)
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&a1->promotedRefs.size, &f, a1->promotedRefs.capacity, 4);
    f.vt = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu)
        ((unsigned*)a1->promotedRefs.data)[idx] = v;
}

inline void qreset(Q& q) {
    q.push = 0;
    q.first = 0;
    q.tailLink = &q.head;
    q.cur = 0;
}
}
namespace {
struct ScrapArray_1403da3d0;
}
extern "C" bool TESFile_IsCompiledFile(char* a);  // 1401cc700
extern "C" void sub_1403da250(TESQuest* self, void* a2);
extern "C" void QuickSortFormsByFormID(void* a1, void* a2, unsigned lo, unsigned hi);  // 1403db5b0
extern "C" void TESTopic_RefreshFromSourceFiles(char* self, TESFile* a2);  // 1403edf40
namespace {
struct ScrapArray_1403da3d0 {
    void* allocator;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
    char allocStorage[16];

    __forceinline ScrapArray_1403da3d0() : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~ScrapArray_1403da3d0() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
}
extern "C" char TESTopic_ClearTopicInfos(void* p);  // 1403ee170
namespace {
struct ListRef {
    void** data;
    char pad[8];
    unsigned int count;
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x1];  // 18 only its address is used: extent unknown
};
struct Rec {
    char pad0[8];
    ListRef* list;
    unsigned long long cond;
    unsigned char unk18[0x1];  // 18 only its address is used: extent unknown
};
}
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" bool sub_1405f1250(void* tbl, TESQuest* obj);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(int* id, long long* out);  // 14018ff80
extern "C" void** AIProcess_GetGreetingInfo(AIProcess* a, volatile long** out);  // 1406f4be0
extern "C" void DialogueItem_dtor(volatile long* p);  // 1405ec640
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
namespace {
__forceinline void Release(volatile long* handle /* src: GUESS (medium) refcounted handle */) {
    if (handle && _InterlockedExchangeAdd(handle, -1) == 1) {
        DialogueItem_dtor(handle);
        ((void (*)(void* p, u32 size))operator_delete_sized)((void*)handle, 0x48);
    }
}
}
extern "C" char DAT_14209ce58[];
extern "C" void* TESQuest_GetTopicArray(TESQuest* a, unsigned int b, void* c);  // 1403daea0
extern "C" void BSTScatterTable_u64_u64_InsertOrAssign_dd510(void* a, void* b, void* c, void* d);  // 1403dd510
extern "C" void sub_1403ded00(void* self, int v);
extern "C" char* DAT_14219e5c0;
extern "C" void TESQuest_dtor_ce190(void*);  // 1403ce190

// sub_140382a30  name: `anonymous namespace'::StartQuestsFunctor  // src: FO4_PDB (`anonymous namespace'::StartQuestsFunctor, loose hash (mnemonics + operand kinds), unique on both sides)
// Tests bit 0 of byte +0xDC; if clear, calls sub_14053aa50(global, obj). Always returns 1.
int TESQuest::ProcessStartUpQuest() {
    SKD_FN(140382a30);
    if (!(*(unsigned char*)&this->data.flags & 1))
        BGSStoryTeller_pInstance->BeginStartUpQuest(this);
    return 1;
}

// sub_140399350  name: BGSQuestInstanceText::CreateInstanceData  // src: FO4_PDB (?CreateInstanceData@BGSQuestInstanceText@@SAPEAV1@PEBVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 12.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140399350 -- build (lazily) a 0x40-byte collector object (sub_140398e00(mem, mode)) for a form (self) and fill it:
//   * each non-null element p of the pointer array {data @+0x58, count @+0x68} whose flag bit 8 of dword +0x1c is set is
//     appended through sub_140399680(obj, p, self) (alloc tag 0x6f around each element, restored after);
//   * each non-null element p of the pointer array held by self->0x220 ({data @0, count @+0x10}) is appended to obj's
//     16-byte-entry BSTArray at obj+0x20 as {p, p->0x34 (float)} via sub_140ce0a20 with the heap functor {vtbl_1417e16e8, array};
//   * when still no object and sub_1403d8b60(self) holds, one is created anyway. Returns the object or null.
// An allocation failure leaves obj null and the loops carry on (retail dereferences it in the second loop).
char* TESQuest::BuildCollector(int mode /* src: GUESS (medium) */) {
    SKD_FN(140399350);
    char* obj = nullptr;  // src: GUESS (medium) collector, created lazily
    unsigned cnt = this->aliases.size;  // src: GUESS (medium)
    if (cnt) {
        char** it = (char**)this->aliases.data;  // src: GUESS (medium)
        char** end = it + cnt;  // src: GUESS (medium)
        for (; it != end; ++it) {
            char* p = *it;  // src: GUESS (medium)
            if (p && ((((BGSBaseAlias*)p)->flags >> 8) & 1)) {
                unsigned old = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
                core1_tlsAllocTag = 0x6f;
                if (!obj) obj = make_collector(mode);
                BGSQuestInstanceText_AddAlias(obj, p, this);
                core1_tlsAllocTag = old;
            }
        }
    }
    Struct_140399350* list2 = (Struct_140399350*)this->textGlobals;  // src: GUESS (medium)
    if (list2) {
        unsigned entryCount = list2->unk10;  // src: GUESS (medium)
        if (entryCount) {
            char** it = (char**)list2->unk00;  // src: GUESS (medium)
            char** end = it + entryCount;  // src: GUESS (medium)
            for (; it != end; ++it) {
                Struct_140399350_p* p = (Struct_140399350_p*)*it;  // src: GUESS (medium)
                if (!p) continue;
                unsigned old = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
                core1_tlsAllocTag = 0x6f;
                if (!obj) obj = make_collector(mode);
                core1_tlsAllocTag = 0x6f;
                Entry e;  // src: GUESS (medium) {p, float} entry
                e.p = p;
                e.f = p->globalValue;
                Struct_140399350_arr* arr = (Struct_140399350_arr*)(obj + 0x20);  // src: GUESS (medium) entry array at obj+0x20
                Functor f;  // src: GUESS (medium) heap functor
                f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.owner = arr;
                unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &f, arr->capacity, 0x10);  // src: GUESS (medium)
                if (idx != 0xffffffffu)
                    ((Entry*)(*(char**)arr))[(unsigned long long)idx] = e;
                core1_tlsAllocTag = old;
            }
        }
    }
    if (obj || !TESQuest_HasJournalEntry(this)) return obj;
    return make_collector(mode);
}

// sub_1403cdf70  name: TESQuest::TESQuest  // src: EXE (stores the vtables BGSStoryManagerTreeForm -> TESQuest into its object in this order (RTTI))
// sub_1403cdf70: constructs object at a1 (base ctor, vtables, member sub-objects, field init); returns a1
TESQuest* TESQuest::Construct() {
    SKD_FN(1403cdf70);
    TESQuest* obj = this;  // src: GUESS (high) (object constructed in place, returned)
    obj->TESForm::Construct();  // TESForm base ctor; src: GUESS (low)
    *(void**)obj = BGSStoryManagerTreeForm_vftable;
    this->lastVisitorID = 0;
    Struct_1403cdf70_sub* sub = (Struct_1403cdf70_sub*)&static_cast<TESFullName&>(*obj);  // src: GUESS (low) (reused pointer to a sub-object)
    sub->vtbl = TESFullName_vftable;
    BGSLocalizedString_ctor(&obj->fullName);  // TESBoundObject ctor; src: GUESS (low)
    *(void**)obj = TESQuest_vftable;
    sub->vtbl = TESQuest_vftable_TESFullName;
    sub = (Struct_1403cdf70_sub*)&obj->instanceData;
    BSTArrayHeapAllocator_ctor((char*)sub);
    BSTArrayBase_ctor((char*)&sub->count);
    sub = (Struct_1403cdf70_sub*)&obj->aliases;
    BSTArrayHeapAllocator_ctor((char*)sub);
    BSTArrayBase_ctor((char*)&sub->count);
    *(long long*)&obj->refAliasMap.capacity = 0;
    this->refAliasMap.good = 0;
    this->refAliasMap.sentinel = g_GetOrCreateFormDataCache_data;
    this->refAliasMap.entries = nullptr;
    *(long long*)&obj->aliasedLocMap.capacity = 0;
    this->aliasedLocMap.good = 0;
    this->aliasedLocMap.sentinel = g_TESWorldSpace_ctor_data_2;
    this->aliasedLocMap.entries = nullptr;
    BSReadWriteLock_ctor((unsigned int*)&obj->aliasAccessLock);  // src: GUESS (low)
    *(long long*)&obj->data.questDelayTime = 0;
    this->executedStages = nullptr;
    this->waitingStages = nullptr;
    this->objectives.item = nullptr;
    this->objectives.next = nullptr;
    TESCondition_ctor((char*)&obj->objConditions);  // src: GUESS (low)
    TESCondition_ctor((char*)&obj->storyManagerConditions);  // src: GUESS (low)
    EHVectorConstructorIterator(&obj->branchedDialogue[0], 0x30, 2, BSTScatterTable_ctor_ddd60, sub_1403de570);  // EHVectorConstructorIterator array; src: GUESS (low)
    EHVectorConstructorIterator(&obj->topics[0], 0x18, 6, sub_1403ddc50, sub_1403de380);  // EHVectorConstructorIterator array (TESForm / BSResourceRecordA dtors); src: GUESS (low)
    sub = (Struct_1403cdf70_sub*)&obj->scenes;
    BSTArrayHeapAllocator_ctor((char*)sub);
    BSTArrayBase_ctor((char*)&sub->count);
    this->textGlobals = nullptr;
    this->formEditorID.data = nullptr;
    *(int*)&obj->formEditorID.size = 0;
    this->promoteTask = nullptr;
    sub = (Struct_1403cdf70_sub*)&obj->promotedRefs;
    BSTArrayHeapAllocator_ctor((char*)sub);
    BSTArrayBase_ctor((char*)&sub->count);
    this->formType = 0x4D;
    this->eventID = -1;
    this->data.flags |= 0x100;
    this->currentStage = 0;
    this->startEventData = nullptr;
    this->currentInstanceID = 0;
    *(unsigned char*)&this->alreadyRun = 0;
    return obj;  // src: GUESS (low)
}

namespace {

struct AliasEntry {  // of TESQuest::refAliasMap: who plays which part
    unsigned aliasID;
    int handle;
    AliasEntry* next;
};
__forceinline AliasEntry* EndOf(const clib::BSTScatterTable& map) { return map.entries ? (AliasEntry*)map.entries + map.capacity : nullptr; }
__forceinline AliasEntry* FirstUsed(AliasEntry* entry, const AliasEntry* end) {
    while (entry < end && !entry->next) ++entry;
    return entry;
}
__forceinline AliasEntry* PreviousInChain(const clib::BSTScatterTable& map, const AliasEntry* entry) {
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, entry->aliasID);
    AliasEntry* previous = (AliasEntry*)map.entries + (hash & (map.capacity - 1));
    if (previous == entry) return nullptr;
    while (previous->next != entry) previous = previous->next;
    return previous;
}
// Takes an entry out, and gives the next one to be looked at: it may be at the same place.
__forceinline AliasEntry* Erase(clib::BSTScatterTable* map, AliasEntry* entry, const AliasEntry* end) {
    AliasEntry* const next = entry->next;
    AliasEntry* unused = entry;
    if (next == map->sentinel) {
        if (AliasEntry* const previous = PreviousInChain(*map, entry)) previous->next = (AliasEntry*)map->sentinel;
        ++entry;
    } else {
        unused = next;
        *entry = *next;
        if (next < entry) ++entry;  // that one was looked at before
    }
    unused->next = nullptr;
    ++map->free;
    return FirstUsed(entry, end);
}

__forceinline int NoHandle() { return *(const int*)BSUntypedPointerHandle_16_10_hNull; }
// The object isn't found by its handle any more, and the place in the table is free for another one.
__forceinline void FreeHandle(unsigned handle) {
    if (!handle) return;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)BSPointerHandleManager_5_HandleManagerLock);
    refhandle::TableEntry* const table = (refhandle::TableEntry*)BSPointerHandleManager_5_HandleEntries;
    const unsigned index = handle & refhandle::kIndexMask;
    refhandle::TableEntry& entry = table[index];
    if ((entry.state & refhandle::kInUse) && (entry.state & refhandle::kAgeMask) == (handle & refhandle::kAgeMask)) {
        entry.object->_refCount &= refs::kHandleRefCountMask;
        if (BSHandleRefObject* const object = entry.object) {
            entry.object = nullptr;
            refs::Release(object);
        }
        entry.state &= ~refhandle::kInUse;
        int& lastFree = *(int*)g_BSPointerHandleManager_GetHandle_int_2;
        if (lastFree == -1)
            *(unsigned*)g_BSPointerHandleManager_GetHandle_int = index;  // the first one
        else
            table[(unsigned)lastFree].state = (table[(unsigned)lastFree].state & ~refhandle::kIndexMask) | index;
        entry.state = (entry.state & ~refhandle::kIndexMask) | index;  // the last one points to itself
        lastFree = (int)index;
    }
    BSReadWriteLock_UnlockForWrite(BSPointerHandleManager_5_HandleManagerLock);
}
__forceinline void Dismiss(TESQuest* self, unsigned aliasID, unsigned handle) {
    for (unsigned i = 0, count = self->aliases.size; i < count; ++i) {
        BGSBaseAlias* const alias = ((BGSBaseAlias* const*)self->aliases.data)[i];
        if (!alias || alias->aliasID != aliasID) continue;
        alias->QType();  // not used
        break;
    }
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&reference.object);
    const unsigned kTemporary = 1 << 14;  // src: COMMONLIB (RecordFlags)
    if (reference.object && (reference.object->formFlags & kTemporary)) FreeHandle(handle);
}

struct ItemNode {  // BSSimpleList
    void* item;
    ItemNode* next;
};
template <class ClearList>
__forceinline void RemoveFirst(ItemNode* list, ClearList clear) {
    ItemNode* const next = list->next;
    if (!next) {
        list->item = nullptr;
        return;
    }
    list->next = next->next;
    list->item = next->item;
    next->next = nullptr;
    clear(next, nullptr, nullptr);
    operator_delete_sized(next, sizeof(ItemNode));
}
__forceinline void DeleteStages(ItemNode* stages) {
    while (!sub_1403df9f0((char*)stages)) {
        if (stages->item) {
            TESQuestStage_dtor((char*)stages->item);
            operator_delete_sized(stages->item, 0x18);
        }
        RemoveFirst(stages, ClearLinkedList_e0760);
    }
}
__forceinline void DeleteObjectives(ItemNode* objectives) {
    while (!sub_1403df9d0((char*)objectives)) {
        if (objectives->item) {
            Obj_dtor(objectives->item);
            operator_delete_sized(objectives->item, sizeof(BGSQuestObjective));
        }
        RemoveFirst(objectives, ClearIntrusiveList_e06b0);
    }
}
__forceinline void DeleteAliases(TESQuest* self) {
    auto& aliases = self->aliases;
    while (aliases.size) {
        PolymorphicObject** const items = (PolymorphicObject**)aliases.data;
        PolymorphicObject* const first = items[0];
        const unsigned moved = aliases.size != 1;  // the last one takes its place
        BSTArrayBase_MoveItems(&aliases.size, (char*)items, 0, aliases.size - moved, moved, sizeof(*items));
        --aliases.size;
        if (first) first->DeletingDtor(1);
    }
}
__forceinline void DeleteTextGlobals(TESQuest* self) {
    struct Array {  // a BSTArray
        void* data;
        unsigned capacity, _pad_C, size, _pad_14;
    };
    if (Array* const array = (Array*)self->textGlobals) {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate((void**)array);
            array->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array->size);
        BSTArrayHeapAllocator_dtor(array);
        operator_delete_sized(array, sizeof(*array));
        self->textGlobals = nullptr;
    }
}
__forceinline void DeleteTexts(TESQuest* self) {
    auto& texts = self->instanceData;
    void* const* const items = (void* const*)texts.data;
    for (unsigned i = 0, count = texts.size; i < count; ++i) {
        if (!items[i]) continue;
        BGSQuestInstanceText_dtor(items[i]);
        operator_delete_sized(items[i], 0x40);
    }
    if (texts.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&texts);
        texts.size = 0;
    }
}

}  // namespace

// sub_1403ce450  name: TESQuest::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Empties a quest, before it is read again or goes away: those who played a part in it are free, and its stages, objectives and texts are deleted.
// locals: src: GUESS (confidence: high) (named from their use)
void TESQuest::ClearData() {
    SKD_FN(1403ce450);
    TESCondition_ClearAllConditionItems((void**)this->QConditions());
    TESCondition_ClearAllConditionItems((void**)&this->storyManagerConditions);
    AliasEntry* const end = EndOf(this->refAliasMap);
    for (AliasEntry* entry = FirstUsed((AliasEntry*)this->refAliasMap.entries, end); entry != EndOf(this->refAliasMap);) {
        const unsigned aliasID = entry->aliasID;
        const int handle = entry->handle;
        entry = Erase(&this->refAliasMap, entry, end);
        if (handle != NoHandle()) Dismiss(this, aliasID, handle);
    }
    DeleteStages((ItemNode*)&this->executedStages);
    DeleteObjectives((ItemNode*)&this->objectives);
    DeleteAliases(this);
    DeleteTextGlobals(this);
    operator_delete_sized(this->startEventData, 0x38);
    this->startEventData = nullptr;
    DeleteTexts(this);
}

// sub_1403ce9d0  name: TESQuest::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403ce9d0 -- subrecord loader of a quest-like form (self = form, mod = load buffer): checks the record
// type byte (0x4D), runs the base loaders, then walks the subrecords (sub_1401cdc10 = next tag,
// sub_1401cdc60 = advance) and dispatches on the tag (EDID, VMAD, OBND, FULL, DATA/DNAM, ENAM, CNAM,
// QSTA/QSDT/INDX/QOBJ/ALST/ALLS/CTDA/QTGL ...), building the quest's child objects. The alloc tag word is
// 0x65 for the whole load.
bool TESQuest::Load(TESFile* mod) {
    SKD_FN(1403ce9d0);
    if ((unsigned char)mod->GetTESForm() != 0x4D)
        return 0;
    Struct_1403ce9d0_stage* stage = 0;  // src: GUESS (medium) current stage (INDX/QSTA target)
    Struct_1403e1f60* logEntry = 0;  // src: GUESS (medium) current log entry (QSDT target)
    char* objective = 0;  // src: GUESS (medium) current objective (QSTA target)
    BGSQuestObjective* qobj = 0;  // src: GUESS (medium) current QOBJ object
    bool inNext = false;  // src: GUESS (medium) set by NEXT, routes CTDA to the next-list
    char idx = 0;  // src: GUESS (medium) log entry index counter
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    {
        TagScope tag(0x65);
        unsigned t = mod->GetCurrentSubRecordType();
        while (t) {
            bool skipAdvance = false;
            switch (t) {
            case 0x4D414E45:  // ENAM
                mod->ReadData(&this->eventID, 4);
                if (swapped((char*)mod))
                    this->eventID = _byteswap_ulong(this->eventID);
                break;
            case 0x4D414E46: {  // FNAM
                (void)readDword((char*)mod);
                break;
            }
            case 0x4D414E43:  // CNAM
                if (logEntry) {
                    TESQuestStageItem_LoadLogEntry((char*)logEntry, (char*)mod);
                    logEntry->unk16 = 1;
                }
                break;
            case 0x4D414E44: {  // DNAM
                Rec12 r = {};
                if (swapped((char*)mod) && mod->actualChunkSize < 0xCu) {
                    r.w = _rotr16(r.w, 8);
                    r.d4 = _byteswap_ulong(r.d4);
                    r.d8 = _byteswap_ulong(r.d8);
                }
                mod->ReadData(&r, 0xC);
                if (swapped((char*)mod)) {
                    r.w = _rotr16(r.w, 8);
                    r.d4 = _byteswap_ulong(r.d4);
                    r.d8 = _byteswap_ulong(r.d8);
                }
                this->data.flags = r.w;
                this->data.priority = r.b2;
                this->data.questDelayTime = *(float*)&r.d4;
                this->data.questType = r.d8;
                break;
            }
            case 0x41544144: {  // DATA
                Rec12 r;
                r.w = 0;
                *(unsigned long long*)&r.d4 = 0;
                if (swapped((char*)mod) && mod->actualChunkSize < 0xCu) {
                    r.d4 = _byteswap_ulong(r.d4);
                    r.d8 = _byteswap_ulong(r.d8);
                }
                mod->ReadData(&r, 0xC);
                if (swapped((char*)mod)) {
                    r.d4 = _byteswap_ulong(r.d4);
                    r.d8 = _byteswap_ulong(r.d8);
                }
                this->data.flags = (unsigned char)r.w;
                this->data.priority = (unsigned char)(r.w >> 8);
                this->data.questDelayTime = *(float*)&r.d4;
                this->data.questType = r.d8;
                break;
            }
            case 0x4C4C5546:  // FULL
                TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
                break;
            case 0x44414D56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x444E424F:  // OBND
                this->LoadObjectBound(mod);
                break;
            case 0x44494445: {  // EDID
                TagScope inner(0x65);
                unsigned long long buf;
                MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
                mod->ReadData((void*)buf, 0x200);
                this->SetFormEditorID((const char*)buf);
                MemoryManager_AutoScrapBuffer_dtor(&buf);
                break;
            }
            case 0x4A424F51: {  // QOBJ
                char* o = (char*)MemoryManager_Allocate_0b9f0(0x28);
                if (o) o = (char*)BGSQuestObjective_ctor((BGSQuestObjective*)o);
                qobj = (BGSQuestObjective*)o;
                qobj->Load(mod);
                qobj->ownerQuest = this;
                this->AddObjective((char*)qobj);
                break;
            }
            case 0x41545351: {  // QSTA
                stage = 0;
                logEntry = 0;
                char* o = (char*)MemoryManager_Allocate_0b9f0(0x60);
                objective = o ? sub_1403e2a00(o) : 0;
                TESQuestTarget_Load(objective, mod);
                if (!qobj) {
                    BGSQuestObjective* q = (BGSQuestObjective*)MemoryManager_Allocate_0b9f0(0x28);
                    qobj = (BGSQuestObjective*)(q ? (char*)BGSQuestObjective_ctor(q) : 0);
                    qobj->ownerQuest = this;
                    this->AddObjective((char*)qobj);
                }
                BGSQuestObjective_AddTarget((char*)qobj, objective);
                break;
            }
            case 0x58444E49: {  // INDX
                char* o = (char*)MemoryManager_Allocate_0b9f0(0x18);
                if (o) o = sub_1403e1540(o);
                stage = (Struct_1403ce9d0_stage*)o;
                TESQuestStage_Load(o, mod);
                sub_1403df0e0((char*)&this->executedStages, &stage, 0, 0);
                idx = 0;
                break;
            }
            case 0x54445351:  // QSDT
                if (stage) {
                    char* o = (char*)mmAlloc(0x28);
                    if (o) o = TESQuestStageItem_ctor(o);
                    logEntry = (Struct_1403e1f60*)o;
                    TESQuestStageItem_Load(o, mod);
                    logEntry->itemIndex = idx++;
                    Struct_1403ce9d0_last* last = (Struct_1403ce9d0_last*)&stage->logEntries;
                    for (char** i = (char**)stage->nextLogEntry; i; i = (char**)i[1])
                        last = (Struct_1403ce9d0_last*)i;
                    if (last->logEntry) {
                        Struct_1403ce9d0_last* n = (Struct_1403ce9d0_last*)mmAlloc(0x10);
                        if (n) {
                            n->logEntry = logEntry;
                            n->next = 0;
                            last->next = n;
                        } else {
                            last->next = 0;
                        }
                    } else {
                        last->logEntry = logEntry;
                    }
                }
                skipAdvance = true;
                break;
            case 0x54534C41: {  // ALST
                unsigned v = readDword((char*)mod);
                char* o = (char*)mmAlloc(0x48);
                char* alias = 0;
                if (o) alias = (char*)BGSRefAlias_ctor_9ef90(o, this, v);
                addAlias((char*)this, (char*)mod, alias);
                break;
            }
            case 0x534C4C41: {  // ALLS
                unsigned v = readDword((char*)mod);
                char* o = (char*)MemoryManager_Allocate_0b9f0(0x60);
                char* alias = 0;
                if (o) alias = BGSLocAlias_ctor_92280(o, this, v);
                addAlias((char*)this, (char*)mod, alias);
                break;
            }
            case 0x5458454E:  // NEXT
                inNext = true;
                break;
            case 0x41445443:  // CTDA
                if (logEntry) {
                    ((TESCondition*)logEntry)->Load(mod);
                } else if (objective) {
                    ((TESCondition*)&((TESQuestTarget*)objective)->conditions.head)->Load(mod);
                } else if (inNext) {
                    ((TESCondition*)&this->storyManagerConditions)->Load(mod);
                } else {
                    TESCondition* list = (TESCondition*)(this->QConditions());
                    list->Load(mod);
                }
                break;
            case 0x4C475451: {  // QTGL
                unsigned v = readDword((char*)mod);
                if (!v)
                    break;
                TagScope inner(0x65);
                Struct_1403ce9d0_arr* arr = (Struct_1403ce9d0_arr*)this->textGlobals;
                if (!arr) {
                    char* o = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    arr = (Struct_1403ce9d0_arr*)o;
                    if (o) {
                        BSTArrayHeapAllocator_ctor(o);
                        BSTArrayBase_ctor(o + 0x10);
                    } else {
                        arr = 0;
                    }
                    *(char**)&this->textGlobals = (char*)arr;
                }
                unsigned i;
                {
                    HeapFunctor f(((char*)arr));
                    i = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &f, arr->capacity, 8);
                }
                ((unsigned long long*)(*(char**)arr))[i] = v;
                break;
            }
            // subrecords that feed the current log entry (scripts / conditions of the stage)
            case 0x41444353:  // SCDA
            case 0x44534C53:  // SLSD
            case 0x52484353:  // SCHR
            case 0x52564353:  // SCVR
            case 0x56524353:  // SCRV
            case 0x58544353:  // SCXT
            case 0x4D414E51:  // QNAM
            case 0x4F525353:
                if (logEntry) {
                    TESQuestStageItem_Load((char*)logEntry, mod);
                    skipAdvance = true;
                }
                break;
            default:
                break;
            }
            if (!skipAdvance && !mod->NextChunk())
                break;
            t = mod->GetCurrentSubRecordType();
        }
    }
    return 1;
}

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};
const unsigned short kEnabled = 1 << 0, kStartsEnabled = 1 << 4;  // src: COMMONLIB (QuestFlag)
const unsigned short kAliasesDiffer = 1 << 12;  // src: GUESS (medium)

struct Alias {  // BGSRefAlias; src: FO4_PDB for the names
    unsigned char unk00[0x18];
    unsigned aliasID;                   // 18
    unsigned flags;                     // 1C
    unsigned short fillType;            // 20
    unsigned char unk22[0x1E];
    void* conditions;  // 40
};
__forceinline Alias* const* Aliases(const TESQuest* self) { return (Alias* const*)self->aliases.data; }

// The event is still a number from the file.
__forceinline void InitEvent(TESQuest* self) {
    const unsigned kNoEvent = 0xFFFFFFFF;
    if (self->eventID == kNoEvent) return;
    self->eventID = ((BGSStoryEventManager*)BGSStoryEventManager_func())->GetEventIndex(self->eventID);
    if (!(self->data.flags & kEnabled)) return;
    self->data.flags &= ~kEnabled;  // the event is what starts it
    const unsigned kQuestFlags = 1 << 1;  // src: GUESS (medium)
    self->AddChange(kQuestFlags);
}
// Marks those that others are filled from.
__forceinline bool IsUsedByOther(const TESQuest* self, unsigned aliasID) {
    Alias* const* const aliases = Aliases(self);
    for (unsigned i = 0, count = self->aliases.size; i < count; ++i)
        if (aliases[i] && BGSBaseAlias_QForceToAlias((BGSBaseAlias*)aliases[i]) == aliasID) return true;
    return false;
}
__forceinline void InitAliases(TESQuest* self) {
    for (unsigned i = 0, count = self->aliases.size; i < count; ++i)
        if (Aliases(self)[i]) ((BGSBaseAlias*)Aliases(self)[i])->InitItem(self);
    const unsigned kIsUsedByOther = 1 << 11;  // src: GUESS (medium)
    Alias* const* const aliases = Aliases(self);
    for (unsigned i = 0, count = self->aliases.size; i < count; ++i) {
        if (IsUsedByOther(self, aliases[i]->aliasID))
            aliases[i]->flags |= kIsUsedByOther;
        else
            aliases[i]->flags &= ~kIsUsedByOther;
    }
}

struct GlobalArray {  // a BSTArray
    TESForm** globals;
    unsigned capacity, _pad_C;
    unsigned size, _pad_14;

    __forceinline void Remove(unsigned index) {
        if (size == 1) {
            if (globals) size = 0;
            return;
        }
        BSTArrayBase_MoveItems(&size, (char*)globals, index, index + 1, size - index - 1, sizeof(*globals));
        --size;
    }
    __forceinline ~GlobalArray() {
        if (globals) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
// The globals whose values stand in the texts, still as form IDs; what isn't one is left out.
__forceinline void InitTextGlobals(TESQuest* self) {
    const auto array = [self] { return (GlobalArray*)self->textGlobals; };
    if (!array()) return;
    for (unsigned i = 0, count = array()->size; i < count; ++i) {
        unsigned id = *(const unsigned*)&array()->globals[i];
        if (!id) continue;
        TESForm_AddCompileIndex(&id, (TESFile*)TESForm_GetFile(self, -1));
        TESForm* const form = TESForm_GetFormByNumericID(id);
        if (form && form->formType == FormType::kGlobal) {
            array()->globals[i] = form;
        } else {
            array()->Remove(i);
            --i;
            --count;
        }
    }
    GlobalArray* const last = array();
    if (last->size != 0) return;
    last->~GlobalArray();
    operator_delete_sized(last, sizeof(*last));
    self->textGlobals = nullptr;
}

struct FormNode {  // BSSimpleList
    void* item;
    FormNode* next;
};
template <class Init>
__forceinline void InitAll(void* list, TESQuest* self, Init init) {
    for (const FormNode* node = (const FormNode*)list; node && (node->next || node->item); node = node->next) init((char*)node->item, self);
}

struct ConditionLists {  // a BSScrapArray
    void* allocator = nullptr;
    void** items = nullptr;
    unsigned capacity = 0;
    unsigned _pad_14;
    unsigned size;
    unsigned _pad_1C;
    __forceinline ConditionLists() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~ConditionLists() {
        if (items) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(void* conditions) {
        unsigned index;
        {
            struct Allocator {  // BSTArrayAllocatorFunctor
                void* vtable;
                void* array;
                __forceinline ~Allocator() { vtable = vtbl_1417e1408; }
            } allocator = {vtbl_1417efb40, this};
            index = BSTArrayBase_AddUninitialized(&size, &allocator, capacity, sizeof(conditions));
        }
        if (index != 0xFFFFFFFF) items[index] = conditions;
    }
};
// Is there a part for which somebody else is looked for than for the others?
__forceinline bool DoAliasesDiffer(const TESQuest* self, ConditionLists& seen) {
    unsigned seenCount = 0;
    for (unsigned i = 0, count = self->aliases.size; i < count; ++i) {
        const Alias* const alias = Aliases(self)[i];
        if (!alias) continue;
        const unsigned short kByConditions = 0;
        if (*(void**)((BGSBaseAlias*)alias)->QType() != g_strRef || alias->fillType != kByConditions || !alias->conditions) continue;
        for (unsigned k = 0; k < seenCount; ++k)
            if (!TESCondition_Compare((void**)alias->conditions, (void**)seen.items[k])) return true;
        seen.Add(alias->conditions);
        ++seenCount;
    }
    return false;
}

__forceinline void SetFlag(TESQuest* self, unsigned short flag, bool isSet) {
    if (isSet)
        self->data.flags |= flag;
    else
        self->data.flags &= ~flag;
}

}  // namespace

// sub_1403cf3a0  name: TESQuest::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// After all forms are loaded: turns what a quest knows of others (its event, parts, globals, conditions, stages) from numbers into pointers.
// locals: src: GUESS (confidence: high) (named from their use)
void TESQuest::InitItemImpl() {
    SKD_FN(1403cf3a0);
    const unsigned kQuestTag = 0x6F;
    const MemoryTag tag(kQuestTag);
    const unsigned kInitialized = 1 << 3;
    if (this->formFlags & kInitialized) return;
    InitEvent(this);
    InitAliases(this);
    InitTextGlobals(this);
    ((TESCondition*)this->QConditions())->InitItem(this);
    TESCondition_InitItem((void**)&this->storyManagerConditions, this);
    InitAll(&this->executedStages, this, TESQuest_LinkItemReferences);
    InitAll(&this->objectives, this, BGSQuestObjective_InitItem);
    SetFlag(this, kStartsEnabled, (this->data.flags & kEnabled) != 0);
    {
        ConditionLists seen;
        SetFlag(this, kAliasesDiffer, DoAliasesDiffer(this, seen));
    }
    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_1403d0480  name: TESQuest::SetEnabled  // src: GUESS (confidence: medium) (sets or clears flag bit 0x2000 at +0xDC, returns old bit, marks form changed via vfunc +0x50)
// sub_1403d0480: TESQuest -- set / clear flag bit 13 (0x2000) of the word at +0xDC; on a change marks the form
// changed through vfunc +0x50 (this, 2). Retail: `movzx r8d,word [rcx+0xdc]; shr ax,0xd; and al,1; cmp dl,al; jz ret`,
// then `or r8w,0x2000` / `and ax,0xdfff` (cmovz on dl), `mov edx,2; mov [rcx+0xdc],r8w; jmp [rax+0x50]` (tail call:
// the virtual's result is this function's result, otherwise al = the old bit).
long long TESQuest::SetEnabled(bool enable /* src: GUESS (high) */) {
    SKD_FN(1403d0480);
    uint16_t flags = this->data.flags;  // src: GUESS (high)
    unsigned char cur = (flags >> 13) & 1;  // src: GUESS (high)
    if ((unsigned char)enable != cur) {
        uint16_t cleared = flags & 0xDFFFu;  // src: GUESS (medium)
        uint16_t set = flags | 0x2000u;  // src: GUESS (medium)
        if (!enable)
            set = cleared;
        char* vt = *(char**)this;  // src: GUESS (medium)
        this->data.flags = set;
        return ((long long (*)(void*, unsigned int))((const TESQuest_vtbl*)vt)->AddChange)(this, 2);
    }
    return cur;
}

// sub_1403d0cb0  name: TESQuest::EnsureQuestStarted  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403d0cb0: flag-gated check on this+0xDC; writes out-byte *a2 and returns bool result.
char TESQuest::EnsureQuestStarted(unsigned char* outDone /* src: GUESS (medium) */, char isForced /* src: GUESS (low) */) {
    SKD_FN(1403d0cb0);
    *outDone = 0;
    unsigned short questFlags = this->data.flags;  // src: GUESS (medium)
    if (questFlags & 1) {
        unsigned char bit7Set = (unsigned char)((unsigned char)questFlags >> 7) & 1;  // src: GUESS (low)
        if ((bit7Set || this->promoteTask) && !bit7Set) {
            *outDone = 1;
            return 1;
        }
        *outDone = 0;
        return 1;
    }
    // flag 0x100 gates on alreadyRun (bool at 0x22A)
    char canStart = ((questFlags & 0x100) == 0 || !this->alreadyRun) ? 1 : 0;  // src: GUESS (medium)
    if (isForced) {
        if (canStart && this->FillAliases(0, 0, 0)) {
            BGSStoryTeller_pInstance->BeginStartUpQuest(this);
            *outDone = 1;
            return 1;
        }
        return 0;
    }
    if (canStart) {
        unsigned long long argBuf;  // src: GUESS (low)  sub_140530f50 stores a qword through rcx
        sub_140530f50((char*)&argBuf, (char*)this);
        BGSStoryEventManager* eventMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
        eventMgr->AddEvent_Impl(BGSStartQuestEvent_uiIndex, &argBuf);
        *outDone = 1;
    }
    return canStart;  // src: GUESS (low)
}

// sub_1403d1230  name: TESQuest::ResetQuest  // src: LE_MAP (?ResetQuest@TESQuest@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESQuest::Reset)
// Clears per-node flags/entries of self, notifies via vfunc+0x50 and dfa20, returns masked word at +0xdc.
short TESQuest::ResetQuest() {
    SKD_FN(1403d1230);
    // Walk executed-stage list (+0xe8) and clear the low flag bit on each node's data.
    {
        Struct_1403ce9d0_last* stageNode = (Struct_1403ce9d0_last*)&this->executedStages;  // src: GUESS (low)
        if (stageNode) {
            do {
                char* stageData = (char*)stageNode->logEntry;  // src: GUESS (low)
                if (stageData) stageData[2] &= ~1u;
                stageNode = (Struct_1403ce9d0_last*)stageNode->next;
            } while (stageNode);
        }
    }
    this->currentStage = 0;
    // Walk waiting-stage list (+0xf8) and zero the byte at node data +0x1f.
    {
        Struct_1403ce9d0_last* waitNode = (Struct_1403ce9d0_last*)&this->objectives;  // src: GUESS (low)
        if (waitNode) {
            do {
                Struct_1403d1230_waitData* waitData = (Struct_1403d1230_waitData*)waitNode->logEntry;  // src: GUESS (low)
                if (!waitData) break;
                waitData->unk1F = 0;
                waitNode = (Struct_1403ce9d0_last*)waitNode->next;
            } while (waitNode);
        }
    }
    // Two branched-dialogue tables (stride 0x30 at +0x124): notify every topic entry.
    {
        int tableCount = 2;  // src: GUESS (medium)
        Struct_1403d1230_table* table = (Struct_1403d1230_table*)&this->branchedDialogue[0].capacity;  // src: GUESS (medium)
        do {
            char* head = *(char**)table->entries;  // src: GUESS (low)
            Struct_1403d1230_it* it = 0;  // src: GUESS (low)
            char* itEnd = 0;  // src: GUESS (low)
            char* itBegin;  // src: GUESS (low)
            if (head) {
                bool found = false;  // src: GUESS (low)
                it = (Struct_1403d1230_it*)head;
                itEnd = (char*)&((Struct_1403d1230_head_el*)head)[(uint64_t)((unsigned int*)table)[0]];
                do {
                    if ((char*)it >= itEnd) break;
                    if (it->next)
                        found = true;
                    else
                        ++it;
                } while (!found);
                itBegin = (char*)&((Struct_1403d1230_head_el*)head)[(uint64_t)((unsigned int*)table)[0]];
            } else {
                itBegin = 0;
            }
            if ((char*)it != itBegin) {
                do {
                    Struct_1403d1230_list* list = it->list;  // src: GUESS (low)
                    if (list) {
                        unsigned int listCount = list->listCount;  // src: GUESS (low)
                        if (listCount) {
                            void** item = (void**)list->topics;  // src: GUESS (low)
                            void** listEnd = item + listCount;  // src: GUESS (low)
                            for (; item != listEnd; ++item)
                                TESTopic_ClearSaidOnceInfos(*item);
                        }
                    }
                    do
                        ++it;
                    while ((char*)it < itEnd && !it->next);
                } while ((char*)it != itBegin);
            }
            ++table;
        } while (--tableCount);
    }
    // Six aliases-like arrays (stride 0x18 at +0x178): notify each stored entry.
    {
        Struct_1403d1230_arr* arr = (Struct_1403d1230_arr*)this->topics;  // src: GUESS (medium)
        int arrCount = 6;  // src: GUESS (medium)
        do {
            if (arr) {
                unsigned int entryCount = arr->entryCount;  // src: GUESS (low)
                if (entryCount) {
                    void** entry = *(void***)arr;  // src: GUESS (low)
                    void** entryEnd = entry + entryCount;  // src: GUESS (low)
                    if (entry != entryEnd) {
                        do TESTopic_ClearSaidOnceInfos(*entry++);
                        while (entry != entryEnd);
                    }
                }
            }
            ++arr;
        } while (--arrCount);
    }
    unsigned short w = this->data.flags;
    // Clear bit 0x2 and notify the change, then post a message to the quest event source.
    if (w & 2) {
        this->data.flags = w & 0xfffd;
        this->AddChange(2);
        Msg m;  // src: GUESS (medium)
        m.p = this;
        m.n = 2;
        BSTEventSource_Event_SendEvent_dfa20(QuestStatus_GetEventSource(), &m);
    }
    w = this->data.flags;
    // Clear bit 0x40 and notify the change.
    if (w & 0x40) {
        this->data.flags = w & 0xffbf;
        this->AddChange(2);
        w = this->data.flags;
    }
    w = w & 0xffdf;
    this->data.flags = w;
    return w;
}

// sub_1403d17a0  name: TESQuest::AcceptVisitor  // src: COMMONLIB (vtable slot 0x3e: BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) override)
// sub_1403d17a0 -- swap-and-forward: calls vtable slot 3 of b with (b, a).
long long TESQuest::AcceptVisitor(BGSStoryManagerQuestFinder* finder /* src: GUESS (medium) */) {
    SKD_FN(1403d17a0);
    return ((long long (*)(void*, void*))(*(BGSStoryManagerQuestFinder_vtbl**)(finder))->VisitQuest)(finder, this);
}

// sub_1403d1a40  name: TESQuest::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
bool TESQuest::SetFormEditorID(const char* str /* src: GUESS (high) */) {
    SKD_FN(1403d1a40);
    size_t len = -1;  // src: GUESS (medium) strlen loop counter
    do {
        ++len;
    } while (str[len]);
    size_t bufSize = len + 1;  // src: GUESS (medium) length including terminator
    size_t allocSize = bufSize + 0xF;  // src: GUESS (medium) rounded up to 16 bytes
    if (allocSize < bufSize)
        allocSize = 0xFFFFFFFFFFFFFF0ULL;
    char* buf = (char*)_alloca(allocSize & 0xFFFFFFFFFFFFFFF0ULL);  // src: GUESS (medium) stack copy of the new name
    strcpy_s(buf, bufSize, str);
    char* current = *(char**)&this->formEditorID;  // src: GUESS (medium) currently stored editor ID
    const char* compareStr = str_Empty_19;  // src: GUESS (medium) defaults to the empty string
    if (current)
        compareStr = current;
    bool equal;  // src: GUESS (medium)
    if (buf)
        equal = _stricmp(compareStr, buf) == 0;
    else
        equal = current == 0;
    if (equal)
        return 0;
    BSString_Set_0d710((BSStr*)&this->formEditorID, buf, 0);
    return 1;
}

// sub_1403d2870  name: TESQuest::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1403d2870: call sub_1401e5840, then tail-call sub_140204250 on this->[+0x248] if non-null.
void TESQuest::FinishLoadGame(BGSLoadFormBuffer* buf) {
    SKD_FN(1403d2870);
    TESForm_FinishLoadGame();
    QueuedPromoteQuestTask* promoteTask = this->promoteTask;
    if (promoteTask)
        QueuedPromoteReferencesTask_QueueMe(promoteTask);
}

// sub_1403d28a0  name: TESQuest::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d28a0: cleans up cached actor/magic state, arrays, and hash tables under a write lock
void TESQuest::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1403d28a0);
    Struct_1403d28a0_buf* buf = (Struct_1403d28a0_buf*)buf__p;
    WriteLockGuard guard((char*)&this->aliasAccessLock);  // src: GUESS (high) RAII lock on aliasAccessLock

    TESForm_Revert(this, buf);

    if ((int)buf->oldChangeFlags < 0) {
        ListNode* node = (ListNode*)&this->executedStages;  // src: GUESS (medium)
        if (node) {
            do {
                if (node->item)
                    node->item[2] &= 0xFE;
                node = node->next;
            } while (node);
        }
        this->currentStage = 0;
    }

    unsigned int flags = buf->oldChangeFlags;  // src: GUESS (medium) buffer flag word
    if (test_bit(flags, 0x1D)) {
        ListNode* node = (ListNode*)&this->objectives;  // src: GUESS (medium)
        if (node) {
            do {
                if (node->item)
                    node->item[0x1F] = 0;
                node = node->next;
            } while (node);
            flags = buf->oldChangeFlags;
        }
    }

    if (test_bit(flags, 0x1C)) {
        operator_delete_sized(this->startEventData, 0x38);
        this->startEventData = nullptr;
        flags = buf->oldChangeFlags;
    }

    if (test_bit(flags, 0x1B)) {
        this->currentInstanceID = 0;
        uint32_t count = this->instanceData.size;  // src: GUESS (medium)
        if (count) {
            Elem40** p = (Elem40**)this->instanceData.data;  // src: GUESS (medium) loop cursor
            Elem40** end = p + count;  // src: GUESS (medium) loop end
            for (; p != end; ++p) {
                Elem40* elem = *p;  // src: GUESS (medium)
                delete elem;
            }
        }
        if (this->instanceData.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->instanceData);
            this->instanceData.size = 0;
        }
    }

    if (test_bit(buf->oldChangeFlags, 0x1A)) {
        *(uint8_t*)&this->alreadyRun = 0;
    }

    long long* pendingWork = (long long*)this->promoteTask;  // src: GUESS (medium)
    if (pendingWork) {
        BSTaskManager_CancelTask(pIOManager, pendingWork, 0, 0);
        QueuedPromoteQuestTask* obj = this->promoteTask;  // src: GUESS (medium)
        if (obj) {
            this->promoteTask = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
                obj->__vecDelDtor(1);
            }
        }
    }

    if (this->promotedRefs.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->promotedRefs);
        this->promotedRefs.size = 0;
    }

    Struct_1403d28a0_entries1* entries1 = (Struct_1403d28a0_entries1*)this->refAliasMap.entries;  // src: GUESS (medium)
    if (entries1) {
        uint32_t cap1 = this->refAliasMap.capacity;  // src: GUESS (medium)
        if (cap1) {
            do {
                --cap1;
                if (entries1->next) {
                    EmptyFunction_97b70(entries1, ((Struct_1403d28a0_entries1_2*)entries1)->targetHandle);
                    entries1->next = nullptr;
                }
                ++entries1;
            } while (cap1);
            entries1 = (Struct_1403d28a0_entries1*)this->refAliasMap.entries;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(entries1, false);
        this->refAliasMap.entries = nullptr;
    }
    this->refAliasMap.capacity = 0;
    *(uint64_t*)&this->refAliasMap.free = 0;

    Struct_1403d28a0_entries2* entries2 = (Struct_1403d28a0_entries2*)this->aliasedLocMap.entries;  // src: GUESS (medium)
    if (entries2) {
        uint32_t cap2 = this->aliasedLocMap.capacity;  // src: GUESS (medium)
        if (cap2) {
            do {
                --cap2;
                if (entries2->next) {
                    EmptyFunction_14a40(entries2, ((Struct_1403d28a0_entries2_2*)entries2)->location);
                    entries2->next = nullptr;
                }
                ++entries2;
            } while (cap2);
            entries2 = (Struct_1403d28a0_entries2*)this->aliasedLocMap.entries;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(entries2, false);
        this->aliasedLocMap.entries = nullptr;
    }
    this->aliasedLocMap.capacity = 0;
    *(uint64_t*)&this->aliasedLocMap.free = 0;
}

// sub_1403d31f0  name: TESQuest::GetAlias  // src: FO4_PDB (TESQuest::GetAlias, confidence: medium; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 0.68; callees same 0, other 0)
// sub_1403d31f0: find entry in array at +0x58 (count +0x68) with +0x18 == key
BGSBaseAlias* TESQuest::GetAliasByID(int key /* src: GUESS (medium) */) {
    SKD_FN(1403d31f0);
    uint32_t count = this->aliases.size;  // src: GUESS (medium)
    uint32_t i = 0;  // src: GUESS (low)
    if (count) {
        BGSBaseAlias** data = (BGSBaseAlias**)this->aliases.data;  // src: GUESS (medium)
        do {
            BGSBaseAlias* item = data[i];  // src: GUESS (medium)
            // aliasID is read as a signed int to match the comparison against key
            if (item && item->aliasID == key)
                return item;
            ++i;
        } while (i < count);
    }
    return nullptr;
}

// sub_1403d44b0  name: TESQuest::ClearAliases  // src: LE_MAP (?ClearAliases@TESQuest@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d44b0: reset and tear down object state, scatter table, and buffers
void TESQuest::ClearAliases() {
    SKD_FN(1403d44b0);
    TESQuest* const self_ = this;
    Guard0 g0;
    LockGuard lg((char*)&this->aliasAccessLock);

    self_->ReserveAliasedForms(0);

    long long* pendingWork = (long long*)self_->promoteTask;
    if (pendingWork) {
        BSTaskManager_CancelTask(pIOManager, pendingWork, 0, 0);
        QueuedPromoteQuestTask* obj = self_->promoteTask;
        if (obj) {
            self_->promoteTask = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
                obj->__vecDelDtor(1);
            }
        }
    }

    Entry_1403d44b0* cur = nullptr;
    Entry_1403d44b0* end = nullptr;
    Entry_1403d44b0* table = (Entry_1403d44b0*)self_->refAliasMap.entries;
    if (table) {
        end = table + self_->refAliasMap.capacity;
        bool found = false;
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    while (true) {
        Entry_1403d44b0* t = (Entry_1403d44b0*)self_->refAliasMap.entries;
        Entry_1403d44b0* tEnd = t ? (t + self_->refAliasMap.capacity) : nullptr;
        if (cur == tEnd)
            break;

        int32_t val = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
        uint32_t key = 0;
        if (cur) {
            key = cur->key;
            val = cur->val;
            Entry_1403d44b0* next = cur->next;
            if (next) {
                Entry_1403d44b0* sentinel = (Entry_1403d44b0*)self_->refAliasMap.sentinel;
                if (next == sentinel) {
                    unsigned hash = 0;
                    BSCRC32_CRC_4Bytes(&hash, key);
                    Entry_1403d44b0* bucket = (Entry_1403d44b0*)self_->refAliasMap.entries + (hash & (self_->refAliasMap.capacity - 1));
                    if (bucket != cur) {
                        for (Entry_1403d44b0* i = bucket->next; i != cur; i = i->next)
                            bucket = i;
                        bucket->next = (Entry_1403d44b0*)self_->refAliasMap.sentinel;
                    }
                    next = cur;
                    ++cur;
                } else {
                    cur->key = next->key;
                    cur->val = next->val;
                    cur->next = next->next;
                    if (next < cur)
                        ++cur;
                }
                next->next = nullptr;
                ++self_->refAliasMap.free;
            }
            bool found = false;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
        }

        if (val != (*(int*)&BSUntypedPointerHandle_16_10_hNull)) {
            BGSBaseAlias* match = nullptr;
            uint32_t count = self_->aliases.size;
            uint32_t idx = 0;
            if (count) {
                char** arr = (char**)self_->aliases.data;
                while (true) {
                    BGSBaseAlias* elem = (BGSBaseAlias*)arr[idx];
                    if (elem && elem->aliasID == key) {
                        match = elem;
                        break;
                    }
                    if (++idx >= count)
                        break;
                }
            }
            if (match) {
                s64* rtti = (s64*)match->QType();
                if (*rtti == ((long long)g_strRef)) {
                    int tmpVal = val;
                    ((BGSRefAlias*)match)->RemoveFromRef(&tmpVal);
                }
            }
        }
    }

    if (self_->promotedRefs.size) {
        BGSDynamicPersistenceManager_pInstance->DemoteReferences((char*)&this->promotedRefs, self_);
        if (self_->promotedRefs.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->promotedRefs);
            self_->promotedRefs.size = 0;
        }
    }

    Struct_1403d28a0_entries2* arrC8 = (Struct_1403d28a0_entries2*)self_->aliasedLocMap.entries;
    if (arrC8) {
        uint32_t cap = self_->aliasedLocMap.capacity;
        if (cap) {
            do {
                --cap;
                if (arrC8->next) {
                    EmptyFunction_14a40(arrC8, ((Struct_1403d28a0_entries2_2*)arrC8)->location);
                    arrC8->next = nullptr;
                }
                ++arrC8;
            } while (cap);
            arrC8 = (Struct_1403d28a0_entries2*)self_->aliasedLocMap.entries;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(arrC8, false);
        self_->aliasedLocMap.entries = nullptr;
    }
    self_->aliasedLocMap.capacity = 0;
    *(uint64_t*)&this->aliasedLocMap.free = 0;

    ((void (*)(void*, uint32_t))operator_delete_sized)(self_->startEventData, 0x38);
    self_->startEventData = nullptr;

    self_->RemoveChange(0x10000000);
}

// sub_1403d8590  name: TESQuest::GetAliasedRef  // src: FO4_PDB (?GetAliasedRef@TESQuest@@QEBA?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESQuest::CreateRefHandleByAliasID)
// sub_1403d8590 -- under the lock object at this+0xd0 (ctor sub_140ce3250 / dtor sub_140ce3510, held for the call):
// *out = DAT_14219e55c; sub_1403df830(this+0x70, &key, out); returns out. Compile: -EHs.
unsigned* TESQuest::GetAliasedRef(unsigned* out, unsigned key) {
    SKD_FN(1403d8590);
    LockGuard_1403d8590 g(&this->aliasAccessLock);
    *out = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    TESQuest_DoGetAliasedRef(&this->refAliasMap, &key, out);
    return out;
}

// sub_1403d8cc0  name: TESQuest::GetJournalTextForInstance  // src: COMMONLIB (CommonLibSSE-po3)
void TESQuest::GetJournalTextForInstance(Opaque_1403d8cc0_outBuf* outBuf /* src: GUESS (low) */, uint32_t instanceID /* src: GUESS (medium) */) {
    SKD_FN(1403d8cc0);
    uint32_t* found = 0;  // src: GUESS (medium) first instance whose ID matches
    uint32_t index = 0;  // src: GUESS (high) loop index over instanceData
    uint32_t count = this->instanceData.size;  // src: GUESS (low)
    if (count) {
        while (!found) {
            char* items = (char*)this->instanceData.data;  // src: GUESS (high) instanceData element array
            uint32_t* entry = *(uint32_t**)(items + 8 * index);  // src: GUESS (medium) instance record, ID at offset 0
            if (entry) {
                if (*entry == instanceID)
                    found = *(uint32_t**)(items + 8 * index);
            }
            if (++index >= count) {
                if (!found)
                    return;
                break;
            }
        }
        BGSQuestInstanceText_GetJournalText(found, this, outBuf);
    }
}

// sub_1403d8d30  name: TESQuest::GetJournalTextForStageItem  // src: LE_MAP (?GetJournalTextForStageItem@TESQuest@@QBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@GE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scan self+0xe8 node list for key a3; on hit with flag set, forward result through sub_14010d710.
char TESQuest::GetJournalTextForStageItem(Opaque_1403d8d30_out__p* out__p, unsigned short key /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1403d8d30);
    BSStr_1403d8d30* out /* src: GUESS (medium) */ = (BSStr_1403d8d30*)out__p;
    TESQuestStageItem* node;  // src: GUESS (medium)
    unsigned short* entry;  // src: GUESS (medium)
    const char* logEntry;  // src: GUESS (medium)
    BSString_Set_0d710((BSStr*)out, nullptr, 0);
    node = (TESQuestStageItem*)(&this->executedStages);
    if (node) {
        for (;;) {
            entry = (unsigned short*)node->objConditions.head;
            if (node->objConditions.head) {
                if (*entry == key)
                    break;
            }
            node = (TESQuestStageItem*)node->nextQuest;
            if (!node)
                return (char)(__int64)node;
        }
        node = (TESQuestStageItem*)TESQuestStage_GetStageItem(entry, flag);
        // Byte at +0x16 gates whether this stage item has log text to emit.
        if (node && node->hasLogEntry) {
            // Resolve the matched entry's log text (TESQuestStageItem::GetLogEntry) and forward it.
            logEntry = node->GetLogEntry((void**)this);
            return BSString_Set_0d710((BSStr*)out, logEntry, 0);
        }
    }
    return (char)(__int64)node;
}

// sub_1403d9200  name: TESQuest::FinishedLoadingQuestReferences  // src: LE_MAP (?FinishedLoadingQuestReferences@TESQuest@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403d9200: reconcile the pending-reference map (holder+0x98, 16-byte entries {u32 id, u32 handle, next*}) after a
// load. Pass 1 walks the map, resolving each entry's form (array holder+0x58) and its loaded reference: forms flagged
// 0x800 are queued; resolved references get their handle published (sub_14039fde0); type-4 forms are deferred to
// pass 2, which creates/binds the placed references. Queued forms are then re-published under the read lock and the
// result list is extended. The queue is the retail chunk deque (128 pointers + next link per 0x408 chunk) built on a
// scrap-heap pool. Alloc tag 0x6f is held for the whole call. Retail quirks kept (null deref on missing form).
unsigned TESQuest::FinishedLoadingQuestReferences() {
    SKD_FN(1403d9200);
    TESQuest* holder = this;
    TESQuest* const self_ = holder;  // src: GUESS (medium) (quest owning the pending map)
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) (saved alloc tag, restored on exit)
    core1_tlsAllocTag = 0x6f;
    if (!self_->promoteTask) {
        core1_tlsAllocTag = oldTag;
        return oldTag;
    }

    alignas(8) char guard[8];  // src: GUESS (medium) (scoped guard object)
    char dummy133;
    BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(guard);
    char* lockp = (char*)&holder->aliasAccessLock;  // src: GUESS (high) (read/write lock at +0xd0)
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lockp);

    Q q;  // src: GUESS (high) (queue of forms to re-publish)
    MemoryManager_GetThreadScrapHeap_e3f00(q.pool);
    q.head = 0;
    q.tailLink = &q.head;
    q.cur = 0;
    q.freeList = 0;
    q.push = 0;
    q.first = 0;
    q.count = 0;
    self_->ReserveAliasedForms(false);

    Iter it;  // src: GUESS (high) (map iterator)
    iterBegin((char*)holder, it);
    char laterWork = 0;
    while (!iterAtEnd((char*)holder, it)) {
        unsigned packedId = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
        unsigned keyCopy = 0;
        unsigned entryKey = 0;
        if (it.p) {
            entryKey = it.p[0];
            keyCopy = it.p[0];
            packedId = it.p[1];
        }
        Opaque_1403d9200_v12* lookedUp = (Opaque_1403d9200_v12*)findForm((char*)holder, entryKey);
        BGSBaseAlias* slotObj = (BGSBaseAlias*)castForm((char*)lookedUp);
        bool skipped = false;
        if (slotObj->flags & 0x800) {
            qpush(q, slotObj);
        } else {
            Struct_1403d9200_v20* liveRec = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&packedId, (char**)&liveRec);
            if (liveRec) {
                unsigned oldIndex = 0xFFFFFFFFu;
                unsigned newIndex = 0xFFFFFFFFu;
                unsigned hashCode;
                BSCRC32_CRC_8Bytes(&hashCode, (unsigned long long)slotObj);
                if (g_BGSRefAlias_KillSDM_ptr) {
                    Struct_1403d9200_e* e = &((Struct_1403d9200_e*)g_BGSRefAlias_KillSDM_ptr)[(hashCode & (g_BGSRefAlias_KillSDM_qword - 1))];
                    if (e->next) {
                        bool found = true;  // src: GUESS (medium) (bucket search hit)
                        while ((char*)e->key != (char*)slotObj) {
                            e = (Struct_1403d9200_e*)e->next;
                            if ((char*)e == g_BGSLocAlias_dtor_92450_pScatterEntry) {
                                found = false;
                                break;
                            }
                        }
                        if (found) {
                            oldIndex = e->index;
                            newIndex = oldIndex;
                        }
                    }
                }
                unsigned priorIndex = oldIndex;
                if (liveRec->formFlags & 0x4000) {
                    if (slotObj->fillType != 4) {
                        TESForm* targetObj = TESForm_GetFormByNumericID(liveRec->formID);
                        if (targetObj && targetObj->AsReference2()) {
                            unsigned targetId;
                            TESObjectREFR_GetHandle_f60c0((char*)targetObj, &targetId);
                            BSTScatterTable_u32_u32_insert_or_assign((char*)SCATTER_BODY(&holder->refAliasMap), &keyCopy, &targetId, &dummy133);
                            unsigned cnt = self_->promotedRefs.size;  // src: GUESS (high) (promoted ref count)
                            bool have = false;  // src: GUESS (high) (already-promoted flag)
                            if (cnt) {
                                for (unsigned k = 0; k < cnt; ++k) {
                                    if (self_->promotedRefs.items[k] == targetId) {
                                        have = true;
                                        break;
                                    }
                                }
                            }
                            if (!have)
                                appendU32((char*)holder, targetId);
                            char scratchFlag;
                            if (newIndex != 0xFFFFFFFFu)
                                BSTScatterTable_u32_u32_insert_or_assign((char*)SCATTER_BODY(&holder->refAliasMap), &priorIndex, &targetId, &scratchFlag);
                            unsigned ownerTok = targetId;
                            slotObj->ClearAliasedRef(&ownerTok);
                            skipped = false;
                            BSPointerHandleManagerInterface_Destroy(&packedId);
                        } else {
                            ExtraDataList_GetLocation(((Struct_1403d9200_v20_2*)liveRec)->extraList);
                            alignas(8) char tmp[16];  // src: GUESS (low) (iterator scratch)
                            Iter* r = BSTScatterTable_EraseAndAdvanceIterator((char*)&holder->refAliasMap, tmp, &it);
                            it.p = r->p;
                            it.end = r->end;
                            skipped = true;
                            BSPointerHandleManagerInterface_Destroy(&packedId);
                        }
                    } else {
                        laterWork = 1;
                    }
                } else {
                    unsigned clearTok = packedId;
                    slotObj->ClearAliasedRef(&clearTok);
                }
            }
            if (liveRec)
                releaseRef((char*)liveRec);
        }
        if (!skipped)
            iterAdvance(it);
    }

    if (laterWork) {
        iterBegin((char*)holder, it);
        while (!iterAtEnd((char*)holder, it)) {
            unsigned waitTok = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
            unsigned waitKey = 0;
            unsigned lookupKey = 0;
            if (it.p) {
                lookupKey = it.p[0];
                waitKey = it.p[0];
                waitTok = it.p[1];
            }
            bool skipEntry = false;
            Opaque_1403d9200_v38* matchObj = (Opaque_1403d9200_v38*)findForm((char*)holder, lookupKey);
            BGSRefAlias* targetSlot = (BGSRefAlias*)castForm((char*)matchObj);
            if (targetSlot->fillType == 4) {
                Struct_1403d9200_v103* placedRec = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&waitTok, (char**)&placedRec);
                Struct_1403d9200_v103* placedCopy = placedRec;
                if (placedCopy && (placedCopy->formFlags & 0x4000)) {
                    ExtraDataList_SetLinkedRef(((Struct_1403d9200_v20_2*)placedCopy)->extraList, 0, 0);
                    unsigned storedIndex = targetSlot->fillType == 4 ? ((unsigned int)(((Struct_1403d9200_v42*)targetSlot)->sourceAliasIndex) & 0x7FFFFFFFu) : 0xFFFFFFFFu;
                    unsigned lookupTok = lookupHandle((char*)holder, storedIndex);
                    TESObjectREFR* lookedRec = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&lookupTok, (char**)&lookedRec);
                    unsigned createdTok = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
                    TESObjectREFR* sourceObj = lookedRec;  // src: GUESS (medium) (placed reference)
                    if (sourceObj && !(sourceObj->formFlags & 0x4000)) {
                        Struct_1403d9200_v50* baseDef = (Struct_1403d9200_v50*)(targetSlot->fillType == 4 ? (*(unsigned long long*)&targetSlot->fillData) : 0);
                        unsigned char baseKind = baseDef->baseKind;
                        if (baseKind == 0x35 || baseKind == 0x2C)
                            baseDef = placedCopy->baseDef;
                        if (baseDef) {
                            char* areaHolder = (char*)sourceObj->parentCell;  // src: GUESS (high) (parent cell of reference)
                            TESDataHandler* dataMgr = g_pTESDataHandler;
                            TESWorldSpace* areaRealm = sourceObj->GetWorldSpace();
                            alignas(8) char outBuf[8];
                            createdTok = *TESDataHandler_CreateReferenceAtLocation((unsigned long long)dataMgr, outBuf, (unsigned long long)baseDef, (char*)&sourceObj->data.location, (char*)&sourceObj->data.angle, areaHolder, areaRealm, 0, 0, 0, 0, 0);
                        }
                    }
                    TESObjectREFR* spawnedObj = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&createdTok, (char**)&spawnedObj);
                    if (spawnedObj) {
                        char ignoreFlag;
                        BSTScatterTable_u32_u32_insert_or_assign((char*)SCATTER_BODY(&holder->refAliasMap), &waitKey, &createdTok, &ignoreFlag);
                        BGSDynamicPersistenceManager_pInstance->PromoteReference(spawnedObj, self_);
                        appendU32((char*)holder, createdTok);
                        unsigned spawnId = createdTok;
                        unsigned forcedIdx = BGSBaseAlias_QForceToAlias(targetSlot);
                        if (forcedIdx != 0xFFFFFFFFu) {
                            char unusedFlag;
                            BSTScatterTable_u32_u32_insert_or_assign((char*)SCATTER_BODY(&holder->refAliasMap), &forcedIdx, &createdTok, &unusedFlag);
                        }
                        if (spawnedObj->IsLeveledCreature()) {
                            int rankMod = targetSlot->fillType == 4 ? (((Struct_1403d9200_v42*)targetSlot)->levelModifier) : 0;
                            ExtraDataList_SetLevCreaModifier((char*)&spawnedObj->extraList, rankMod);
                            Actor* npcHolder = (Actor*)(spawnedObj->formType == 0x3E ? (char*)spawnedObj : 0);
                            Actor_RecalcLeveledActor(npcHolder, 0xFFFFFFFFu);
                            TESObjectCELL* spawnArea = spawnedObj->parentCell;
                            if (spawnArea && TES_IsCellLoaded(g_tes, spawnArea, 0)) {
                                long long loaderPtr = ModelLoader_pInstance;
                                unsigned priorityVal = TES_GetCellPriority(g_tes, (char*)spawnedObj->parentCell, 0);
                                ModelLoader_QueueReference(loaderPtr, spawnedObj, priorityVal, 0);
                            }
                        }
                        unsigned exitTok = spawnId;
                        targetSlot->ClearAliasedRef(&exitTok);
                        if (targetSlot->fillType == 4 && (((Struct_1403d9200_v42*)targetSlot)->sourceAliasIndex) != -1 && (((Struct_1403d9200_v42*)targetSlot)->sourceAliasIndex) < 0 &&
                            sourceObj && sourceObj->GetContainer()) {
                            TESObjectREFR_AddReferenceItem(sourceObj, (unsigned*)spawnedObj, 1, 1, 0);
                            TESObjectREFR_MarkAsPickedUp((char*)spawnedObj);
                        }
                        if (targetSlot->flags & 0x8000)
                            spawnedObj->Disable();
                        spawnedObj->formFlags &= 0xFFDFFFFFu;
                        skipEntry = false;
                    } else {
                        alignas(8) char tmp[80];  // src: GUESS (low) (iterator scratch)
                        Iter* r = BSTScatterTable_EraseAndAdvanceIterator((char*)&holder->refAliasMap, tmp, &it);
                        it.p = r->p;
                        it.end = r->end;
                        skipEntry = true;
                    }
                    BSPointerHandleManagerInterface_Destroy(&waitTok);
                    if (spawnedObj)
                        releaseRef((char*)spawnedObj);
                    if (sourceObj)
                        releaseRef((char*)sourceObj);
                }
                if (placedCopy)
                    releaseRef((char*)placedCopy);
                if (skipEntry)
                    continue;
            }
            iterAdvance(it);
        }
    }

    // Re-publish the queued forms under the read lock.
    void** pushPtr = q.push;
    void** cursorPtr;
    void** blockPtr;
    if (q.first == q.push) {
        cursorPtr = q.push;
        if (q.cur && (char*)q.push >= q.cur + 0x400) {
            void** nx = (void**)((Struct_1403d9200_cur*)q.cur)->nextChunk;  // src: GUESS (medium) (next chunk)
            if (nx)
                cursorPtr = nx;
        }
        blockPtr = 0;
    } else {
        cursorPtr = 0;
        blockPtr = (void**)q.head;
        if (blockPtr)
            cursorPtr = q.first;
    }
    if (q.cur && (char*)q.push >= q.cur + 0x400) {
        void** nx = (void**)((Struct_1403d9200_cur*)q.cur)->nextChunk;  // src: GUESS (medium) (next chunk)
        if (nx)
            pushPtr = nx;
    }
    while (cursorPtr != pushPtr) {
        BGSBaseAlias* waitSlot = (BGSBaseAlias*)(*cursorPtr);
        if (waitSlot) {
            unsigned waitId = waitSlot->aliasID;
            BSReadWriteLock_LockForRead(lockp);
            unsigned lookedTok = lookupHandle((char*)holder, waitId);
            BSReadWriteLock_UnlockForRead(lockp);
            unsigned clearedTok = lookedTok;
            waitSlot->ClearAliasedRef(&clearedTok);
        }
        ++cursorPtr;
        void** blockLimit = blockPtr + 0x80;
        if (cursorPtr >= blockLimit) {
            blockPtr = (void**)*blockLimit;
            if (blockPtr)
                cursorPtr = blockPtr;
        }
    }

    self_->ReserveAliasedForms(true);
    char* collectorObj = self_->BuildCollector(self_->currentInstanceID + 1);  // src: GUESS (medium) (newly created instance)
    if (collectorObj) {
        ++self_->currentInstanceID;
        struct {
            void* vt;
            void* arr;
        } f = {vtbl_1417e16e8, (char*)&holder->instanceData};  // src: GUESS (medium) (temporary array wrapper)
        unsigned idx = BSTArrayBase_AddUninitialized(&holder->instanceData.size, &f, self_->instanceData.capacity, 8);
        f.vt = vtbl_1417e1408;
        if (idx != 0xFFFFFFFFu)
            ((char**)self_->instanceData.data)[idx] = collectorObj;
        self_->AddChange(0x8000000);
    }
    QueuedPromoteQuestTask* waitTask = self_->promoteTask;  // src: GUESS (medium) (promote task, ref-counted)
    if (waitTask) {
        self_->promoteTask = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&waitTask->refCount, -1) == 1)
            ((PolymorphicObject*)waitTask)->DeletingDtor(1);
    }

    // Tear the chunk deque down.
    unsigned cnt = q.count;
    void** segCursor = (void**)q.head;
    if (cnt) {
        char* walkPtr = (char*)q.first;
        bool z;  // src: GUESS (low) (loop-exit flag)
        do {
            walkPtr += 8;
            q.first = (void**)walkPtr;
            if (walkPtr >= (char*)&((Struct_1403d9200_v83*)segCursor)->nextChunk) {
                void** nextSeg = (void**)((Struct_1403d9200_v83*)segCursor)->nextChunk;
                if (segCursor == (void**)q.cur)
                    qreset(q);
                else
                    q.first = nextSeg;
                DeallocateFromScrapHeap(q.pool, segCursor);
                segCursor = nextSeg;
                q.head = nextSeg;
                cnt = q.count;
                walkPtr = (char*)q.first;
            }
            z = cnt == 1;
            cnt = cnt - 1;
            q.count = cnt;
        } while (!z);
    }
    if (segCursor) {
        void** freeSeg;
        do {
            freeSeg = (void**)((Struct_1403d9200_v83*)segCursor)->nextChunk;
            if (segCursor == (void**)q.cur)
                qreset(q);
            else
                q.first = freeSeg;
            DeallocateFromScrapHeap(q.pool, segCursor);
            segCursor = freeSeg;
            q.head = freeSeg;
        } while (freeSeg);
    }
    qreset(q);
    Struct_1403d9200_fl* fl = (Struct_1403d9200_fl*)q.freeList;  // src: GUESS (medium) (recycled chunk list)
    while (fl) {
        char* nx = fl->next;  // src: GUESS (medium) (next recycled chunk)
        DeallocateFromScrapHeap(q.pool, fl);
        q.freeList = nx;
        fl = (Struct_1403d9200_fl*)nx;
    }
    ScrapHeapAllocator_Dtor(q.pool);
    BSReadWriteLock_UnlockForWrite(lockp);
    ((void (*)(void* p1))BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor)(guard);
    core1_tlsAllocTag = oldTag;
    return oldTag;
}

// sub_1403da3d0  name: TESObjectREFR::UpdateSortedItemEffects  // src: GUESS (confidence: low) (collects and quicksorts items by +0x14 key, then applies each to a global list's items via sub_1403e)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403da3d0: collects, sorts, and processes items against the global list at 0x14219ded8
void TESQuest::UpdateSortedItemEffects() {
    SKD_FN(1403da3d0);
    // Bail out when flag bit 4 at +0xDC is set.
    if (((*(unsigned char*)&this->data.flags >> 4) & 1) != 0)
        return;

    ScrapArray_1403da3d0 arr;
    sub_1403da250(this, &arr);

    unsigned int count = arr.size;  // src: GUESS (medium)
    if (count) {
        if (count > 1) {
            unsigned int high = count - 1;  // src: GUESS (medium)
            if (high) {
                // Quicksort of arr by the key at +0x14 (Hoare-style partition).
                unsigned int i = 0;  // src: GUESS (medium)
                unsigned int j = high;  // src: GUESS (medium)
                char** d = arr.data;  // src: GUESS (medium)
                Struct_1403ce450_base* pivotHead = (Struct_1403ce450_base*)d;  // src: GUESS (medium)
                char cmpDummy;  // src: GUESS (low)
            partition_loop:
                unsigned int pivot = ((Struct_1403da3d0_unk00*)pivotHead->unk00)->formID;  // src: GUESS (medium)
                do {
                    if (((Struct_1403da3d0_j*)d[j])->formID <= pivot) {
                        while (((Struct_1403da3d0_i*)d[i])->formID <= pivot) {
                            ++i;
                            if (i >= j)
                                goto partition_done;
                        }
                        char* tmp = d[i];  // src: GUESS (medium)
                        d[i] = d[j];
                        d[j] = tmp;
                        d = arr.data;
                        goto partition_loop;
                    }
                    --j;
                } while (i < j);
            partition_done:
                Struct_1403ce450_base* pj = (Struct_1403ce450_base*)&d[j];  // src: GUESS (medium)
                Opaque_1403da3d0_first* first = (Opaque_1403da3d0_first*)*d;  // src: GUESS (medium)
                *d = (char*)pj->unk00;
                pj->unk00 = first;
                if (j)
                    QuickSortFormsByFormID(&arr, &cmpDummy, 0, j - 1);
                count = arr.size;
                if (j < count - 1) {
                    QuickSortFormsByFormID(&arr, &cmpDummy, j + 1, high);
                    count = arr.size;
                }
            }
        }

        // Walk the global list at (*(char**)&DAT_14219ded8) + 0xD60; the special item lives at +0xD58.
        TESDataHandler* mgr = g_pTESDataHandler;  // src: GUESS (high)
        Struct_1403ce9d0_last* node = (Struct_1403ce9d0_last*)&mgr->files;  // src: GUESS (medium)
        if (node) {
            do {
                Struct_1403ce9d0_last* next = (Struct_1403ce9d0_last*)node->next;  // src: GUESS (medium)
                if (!next && !node->logEntry)
                    break;
                char* item = (char*)node->logEntry;  // src: GUESS (medium)
                node = next;
                if (TESFile_IsCompiledFile(item) && item != (char*)mgr->activeFile) {
                    unsigned int idx = 0;  // src: GUESS (medium)
                    count = arr.size;
                    if (count) {
                        do {
                            TESTopic_RefreshFromSourceFiles(arr.data[idx], (TESFile*)item);
                            ++idx;
                            count = arr.size;
                        } while (idx < count);
                    }
                } else {
                    count = arr.size;
                }
            } while (node);
        }

        TESFile* special = mgr->activeFile;  // src: GUESS (medium)
        if (special && count) {
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                TESTopic_RefreshFromSourceFiles(arr.data[idx], special);
                ++idx;
            } while (idx < arr.size);
        }
    }
}

// sub_1403da5f0  name: TESQuest::IsSafeToFreeInfos  // src: FO4_PDB (?IsSafeToFreeInfos@TESQuest@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 12.0, 2.0 above the next one)
// Walks two per-slot callback tables on the object (gated by byte 0xdc & 0x10) and invokes sub_1403ee170 on each entry.
char TESQuest::IsSafeToFreeInfos(unsigned long long unusedRdx /* src: GUESS (low) */) {
    SKD_FN(1403da5f0);
    unsigned char result = ((unsigned char)*(char*)&this->data.flags) >> 4;  // src: GUESS (medium)
    if ((*(char*)&this->data.flags & 0x10) == 0) {
        int slotCount = 2;  // src: GUESS (medium)
        Struct_1403d1230_table* slot = (Struct_1403d1230_table*)&this->branchedDialogue[0].capacity;  // src: GUESS (medium)
        u64 anyFound = 1;  // src: GUESS (low)
        do {
            Rec* firstRec = *(Rec**)slot->entries;  // src: GUESS (medium)
            Rec* cur = 0;  // src: GUESS (medium)
            Rec* end = 0;  // src: GUESS (medium)
            Rec* stop = 0;  // src: GUESS (medium)
            if (firstRec) {
                // retail: `xor dl,dl` per slot -- the search flag starts at 0 (a2/rdx is never read)
                unsigned char search = 0;  // src: GUESS (medium)
                cur = firstRec;
                end = (Rec*)&((Struct_1403da5f0_rec*)firstRec)[*(unsigned int*)slot];
                do {
                    if ((char*)cur >= (char*)end) break;
                    if (cur->cond)
                        search = 1;
                    else
                        cur = (Rec*)&cur->unk18;  // src: GUESS (low)
                } while (!search);
                stop = (Rec*)&((Struct_1403da5f0_rec*)firstRec)[*(unsigned int*)slot];
            } else {
                stop = 0;
            }
            if (cur != stop) {
                do {
                    ListRef* list = cur->list;  // src: GUESS (medium)
                    if (list) {
                        result = list->count;
                        if (list->count) {
                            void** begin = list->data;  // src: GUESS (medium)
                            void** endPtr = &begin[list->count];  // src: GUESS (medium)
                            for (; begin != endPtr; ++begin)
                                result = TESTopic_ClearTopicInfos(*begin);
                        }
                    }
                    do {
                        cur = (Rec*)&cur->unk18;
                    } while ((char*)cur < (char*)end && !cur->cond);
                } while (cur != stop);
                anyFound = 1;
            }
            ++slot;
            --slotCount;
        } while (slotCount);

        int entryCount = 6;  // src: GUESS (medium)
        ListRef* tail = (ListRef*)&this->topics[0];  // src: GUESS (medium)
        do {
            if (tail) {
                result = tail->count;
                if (tail->count) {
                    void** cursor = tail->data;  // src: GUESS (medium)
                    void** last = tail->data + tail->count;  // src: GUESS (medium)
                    if (tail->data != last) {
                        do
                            result = TESTopic_ClearTopicInfos(*cursor++);
                        while (cursor != last);
                    }
                }
            }
            tail = (ListRef*)&tail->unk18;
            --entryCount;
        } while (entryCount);
    }
    return result;
}

// sub_1403da770  name: Actor::IsNotTargetedByTrackedActors  // src: GUESS (confidence: low) (walks tracked id list, resolves each ref's target handle, returns true if none match actor)
bool TESQuest::IsNotTargetedByTrackedActors() {
    SKD_FN(1403da770);
    int refId = 0;  // src: GUESS (medium) id slot passed to the id resolver
    if ((*(unsigned char*)&this->data.flags & 0x81) != 0 || sub_1405f1250(MenuTopicManager_pInstance, this)) return false;
    bool noActiveTarget = true;  // src: GUESS (medium) result flag, cleared when a target matches
    u32 idCount = ProcessLists_pInstance->highActorHandles.size;  // src: GUESS (medium) count of tracked ids
    if (idCount) {
        int* idIt = ((int*)ProcessLists_pInstance->highActorHandles.data);  // src: GUESS (medium) id list cursor
        int* idEnd = idIt + idCount;  // src: GUESS (medium) one past last id
        for (; idIt != idEnd; ++idIt) {
            refId = *idIt;
            Struct_1403da770_ref* ref = 0;  // src: GUESS (medium) resolved reference
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&refId, (long long*)&ref);
            if (ref) {
                volatile long* tmp = nullptr;  // src: GUESS (low) extra handle released at end
                volatile Struct_1403da770_h* h = nullptr;  // src: GUESS (medium) target handle
                AIProcess* target = (AIProcess*)ref->currentProcess;  // src: GUESS (low) target object of the reference
                if (target) {
                    h = (Struct_1403da770_h*)*(volatile long**)AIProcess_GetGreetingInfo(target, &tmp);
                    volatile long* keep = &h->_refCount;  // src: GUESS (low) keeps handle alive across releases
                    if (h) _InterlockedIncrement(&h->_refCount);
                    if (h) _InterlockedIncrement(&h->_refCount);
                    Release(keep);
                    Release(tmp);
                }
                noActiveTarget = !h || !((Struct_1403da770_h_2*)h)->info || *(char**)&h->quest != (char*)this;
                if (h && _InterlockedExchangeAdd(&h->_refCount, -1) == 1) {
                    DialogueItem_dtor(&h->_refCount);
                    ((void (*)(void* p, u32 size))operator_delete_sized)((void*)h, 0x48);
                }
            }
            if (ref) {
                NiRefObject* refCounted = (NiRefObject*)ref->refObjectBase;  // src: GUESS (low) refcounted sub-object
                if ((_InterlockedDecrement((volatile long*)&ref->refObjectBase[8]) & 0x3FF) == 0)
                    ((NiRefObject*)refCounted)->DeleteThis();
            }
            if (!noActiveTarget) break;
        }
    }
    return noActiveTarget;  // src: GUESS (low)
}

// sub_1403dab70  name: TESForm::RemoveTypedListEntry  // src: GUESS (confidence: low) (finds entry in a type-indexed pointer list, compacts it with sub_140ce0980, and releases the list an)
// sub_1403dab70: find entry in its typed list under owner, remove it via sub_140ce0980, and release the list when empty.
void TESQuest::RemoveTypedListEntry(Struct_1403dab70* entry /* src: GUESS (medium) */) {
    SKD_FN(1403dab70);
    if (entry) {
        // entry type id at +0x32 indexes a table of 10-int rows
        int listKind = ((int*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype)[entry->unk32 * 10];  // src: GUESS (medium)
        Struct_14038ce30* list = (Struct_14038ce30*)::TESQuest_GetTopicArray(this, listKind, entry->unk38);  // src: GUESS (medium)
        Struct_14038ce30* listCopy = list;  // src: GUESS (medium)
        if (list) {
            unsigned int count = list->entryCount;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (high)
            int foundIdx = -1;  // src: GUESS (medium)
            if (count) {
                // linear search for entry in the list's pointer array
                do {
                    if (foundIdx != -1) break;
                    foundIdx = i;
                    s64 idx = i++;  // src: GUESS (medium)
                    if (((void**)list->entries)[idx] != entry) foundIdx = -1;
                } while (i < count);
                if (foundIdx > -1) {
                    Opaque_1403dab70_data* data = (Opaque_1403dab70_data*)list->entries;  // src: GUESS (medium)
                    if (count == 1) {
                        if (data) list->entryCount = 0;
                    } else {
                        BSTArrayBase_MoveItems(&list->entryCount, (char*)data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
                        --*(int*)&listCopy->entryCount;
                    }
                }
            }
            // list is empty and of a kind that gets released
            if (!listCopy->entryCount && listKind < 2) {
                char unusedOut;  // src: GUESS (low)
                Opaque_1403dab70_key* key;  // src: GUESS (medium)
                Opaque_1403dab70_nullOut* nullOut;  // src: GUESS (low)
                key = (Opaque_1403dab70_key*)entry->unk38;
                nullOut = 0;
                BSTScatterTable_u64_u64_InsertOrAssign_dd510((char*)this + 0x30 * (listKind + 6), &key, &nullOut, &unusedOut);
                sub_1403ded00(listCopy, 1);
            }
        }
    }
}

// sub_1403db310  name: TESQuest::UpdateScenes  // src: GUESS (confidence: medium) (walks TESQuest scenes array, calls two per-scene helpers gated on flag +0xb0 and a global)
// sub_1403db310: null-guarded walk of the entry array at +0x208 (count +0x218); calls sub_1403a76b0 on each live
// entry whose +0xb0 flag is set (while DAT_14219e5c0+0x160 == 0), then sub_1403a7970 on a second pass.
void TESQuest::UpdateScenes() {
    SKD_FN(1403db310);
    if (!this)
        return;
    // scene pointers are walked as raw bytes: BGSScene is only forward-declared here
    unsigned count = this->scenes.size;  // src: GUESS (low)
    if (count) {
        char** cursor = (char**)this->scenes.data;  // src: GUESS (medium)
        char** last = cursor + count;  // src: GUESS (medium)
        for (; cursor != last; ++cursor) {
            BGSScene* scene = (BGSScene*)*cursor;  // src: GUESS (medium)
            // +0x160 of the global is the gate that stops further scene updates
            if (scene && scene->isPlaying && ((Struct_1403db310_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0)
                scene->Update();
        }
    }
    // second pass only runs while the global gate is still clear
    if (((Struct_1403db310_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0) {
        unsigned count2 = this->scenes.size;  // src: GUESS (medium)
        if (count2) {
            char** cursor2 = (char**)this->scenes.data;  // src: GUESS (medium)
            char** last2 = cursor2 + count2;  // src: GUESS (medium)
            for (; cursor2 != last2; ++cursor2) {
                BGSScene* scene2 = (BGSScene*)(*cursor2);  // src: GUESS (medium)
                if (scene2) {
                    if (scene2->isPlaying)
                        scene2->RunScene();
                }
            }
        }
    }
}

// sub_1403dedb0  name: TESQuest::~TESQuest  // src: COMMONLIB (vtable slot 0x0: ~TESQuest() override)
TESQuest* TESQuest::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403dedb0);
    TESQuest_dtor_ce190(this);
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x268u);
    return this;
}
