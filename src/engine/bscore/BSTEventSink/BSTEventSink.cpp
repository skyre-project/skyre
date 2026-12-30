// BSTEventSink: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSink.h
#include "polymorphic_object.h"
#include "types/BSWin32TaskletManager.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSPathEventManager.h"
#include "types/BSTEventSource.h"

namespace {
// Struct_1401f4500_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401f4500_entry {
    char* soundMap;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404c8fd0_entryTable_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404c8fd0_entryTable_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1401f4500_entries2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4500_entries2_2 {
    unsigned char _pad_0[0x8];
    unsigned char soundMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f4500_entries2_2) == 0x10, "Struct_1401f4500_entries2_2 layout");
}

namespace {
// Struct_140607df0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140607df0_holder {
    unsigned char _pad_0[0x688];
    unsigned char unk688[0x8];  // 688  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140607df0_holder) == 0x690, "Struct_140607df0_holder layout");
}

namespace {
// Struct_140779270_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140779270_sub {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140779270_sub) == 0x18, "Struct_140779270_sub layout");
}

namespace {
// Struct_1401f4500_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4500_this {
    unsigned char _pad_0[0x1C];
    int capacity;                          // 1C  src: GUESS (medium)
    int freeCount;                          // 20  src: GUESS (medium)
    int freeIndex;                          // 24  src: GUESS (low)
    unsigned char _pad_28[0x10];
    char* entries;                        // 38  src: GUESS (medium)
    unsigned char lock[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4500_this) == 0x48, "Struct_1401f4500_this layout");
}

namespace {
// Struct_1401f4500_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4500_slot {
    unsigned char _pad_0[0x8];
    char* soundHandle;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4500_slot) == 0x18, "Struct_1401f4500_slot layout");
}

namespace {
// Struct_1401f4500_entries2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4500_entries2 {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4500_entries2) == 0x18, "Struct_1401f4500_entries2 layout");
}

namespace {
// Struct_1404c8fd0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c8fd0_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char queuedRefsToAdds[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char queuedRefsToRemoves[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    void* obstaclesUpdates;                        // 70  src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char _pad_78[0x10];
    unsigned char obstaclesToAddToUpdates[0x18];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char obstaclesToRemoveFromUpdates[0x20];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char unkC0[0x4];           // C0  src: SHAPE (embedded object: address only)
    unsigned int capacity;                 // C4  src: GUESS (medium)
    unsigned char _pad_C8[0x18];
    char* entries;                        // E0  src: GUESS (medium)
    unsigned char queuedClosedDoors[0x18];          // E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char queuedOpenDoors[0x18];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char queuedRemovedDoors[0x20];         // 118  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char openDoorObstacles[0x30];         // 138  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char closedDoorObstacles[0x28];         // 168  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    void* deactivationListener;                       // 190  src: GUESS (low) (field of NavMeshObstacleManager)
    void* removalListener;                       // 198  src: GUESS (low) (field of NavMeshObstacleManager)
    void* obstacleTaskletJobber;                       // 1A0  src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char _pad_1A8[0x8];
    unsigned char unk1B0[0x28];         // 1B0  src: SHAPE (embedded object: address only)
    unsigned char backgroundTasks[0x18];         // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char processedTasks[0x20];         // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char pendingEdgeUpdates[0x18];         // 210  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
    unsigned char pendingLinks[0x8];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshObstacleManager)
};
static_assert(sizeof(Struct_1404c8fd0_this) == 0x230, "Struct_1404c8fd0_this layout");
}

namespace {
// Struct_1404c8fd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c8fd0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c8fd0_entry) == 0x18, "Struct_1404c8fd0_entry layout");
}

namespace {
// Struct_140607df0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140607df0_this {
    unsigned char _pad_0[0x20];
    char* dataFolderContent;                        // 20  src: GUESS (low) (field of InstalledContent)
    void* pluginEntries;                        // 28  src: GUESS (low) (field of InstalledContent)
    unsigned char _pad_30[0x8];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* registeredPluginEntries;  // 40  src: GUESS (low) (field of InstalledContent)
    unsigned char _pad_48[0x8];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140607df0_this) == 0x58, "Struct_140607df0_this layout");
}

namespace {
// Struct_140779270_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140779270_this {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char regionSounds[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerRegionState)
    unsigned char borderRegions[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerRegionState)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned short isCellWithinBorder;               // 40  src: GUESS (low) (field of PlayerRegionState)
    unsigned char _pad_42[0x6];
    char* lastKnownWeatherRegion;                        // 48  src: GUESS (low) (field of PlayerRegionState)
    char* musicType;                        // 50  src: GUESS (low) (field of PlayerRegionState)
    char* eventSource;                        // 58  src: GUESS (low) (field of PlayerRegionState)
};
static_assert(sizeof(Struct_140779270_this) == 0x60, "Struct_140779270_this layout");
}

namespace {
// Struct_1407b59e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b59e0_this {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char avoidNodes[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b59e0_this) == 0x28, "Struct_1407b59e0_this layout");
}

namespace {
// Struct_14095ee10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095ee10_this {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* handlers;  // 18  src: GUESS (low) (field of MenuControls)
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* regBuffer;  // 30  src: GUESS (low) (field of MenuControls)
    unsigned char _pad_38[0x8];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* clickHandler;                        // 48  src: GUESS (low) (field of MenuControls)
    void* directionHandler;                        // 50  src: GUESS (low) (field of MenuControls)
    void* consoleOpenHandler;                        // 58  src: GUESS (low) (field of MenuControls)
    void* quickSaveLoadHandler;                        // 60  src: GUESS (low) (field of MenuControls)
    void* menuOpenHandler;                        // 68  src: GUESS (low) (field of MenuControls)
    void* favoritesHandler;                        // 70  src: GUESS (low) (field of MenuControls)
    void* screenshotHandler;                        // 78  src: GUESS (low) (field of MenuControls)
};
static_assert(sizeof(Struct_14095ee10_this) == 0x80, "Struct_14095ee10_this layout");
}

namespace {
// Struct_14095ee10_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095ee10_DAT_14219e5c0 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14095ee10_DAT_14219e5c0) == 0x68, "Struct_14095ee10_DAT_14219e5c0 layout");
}

namespace {
// Struct_1409a4870_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a4870_this {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409a4870_this) == 0x20, "Struct_1409a4870_this layout");
}

namespace {
// Struct_1409a48d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a48d0_this {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409a48d0_this) == 0x20, "Struct_1409a48d0_this layout");
}

namespace {
// Struct_1409a4a70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a4a70_this {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409a4a70_this) == 0x20, "Struct_1409a4a70_this layout");
}

// Opaque_1401f4500_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f4500_obj;

// Opaque_140607df0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140607df0_child;

// Opaque_14064da50_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14064da50_held;

namespace {
// Struct_1401f4500_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4500_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4500_entries) == 0x18, "Struct_1401f4500_entries layout");
}

namespace {
// Struct_1401f4500_guardRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f4500_guardRecord {
    unsigned int ownerThreadId;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4500_guardRecord) == 0x8, "Struct_1401f4500_guardRecord layout");
}

namespace {
// Struct_1401f4500_subBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f4500_subBlock {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
    int freeIndex;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4500_subBlock) == 0x30, "Struct_1401f4500_subBlock layout");
}
extern "C" char vtbl_1417f3e40[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417f3e58[];
extern "C" char DAT_1417f3e70[];
extern "C" char vtbl_1417f4e30[];
extern "C" char vtbl_1417f63d8[];
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void EmptyFunction_f58d0();  // 1401f58d0
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/PlayerRegionState.h"
struct BGSStoryTeller;
struct BSMusicManager;
struct GarbageCollector;
struct MenuControls;
struct UIBlurManager;
struct BSStringPool__Entry;
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSTArray_Destroy_f5680(void* p);  // 1401f5680
extern "C" char DAT_1417fc308[];
extern "C" char DAT_1417fc2f0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long DAT_1421a3d68;
extern "C" char DAT_141821418[];
extern "C" char DAT_1418277a8[];
extern "C" char DAT_14185ec08[];
extern "C" char DAT_1418d0280[];
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1418dbc28[];
extern "C" char vtbl_1418dbc10[];
extern "C" u64 DAT_1421a05a8;
extern "C" int NavMeshObstacleManager_RemoveColObjHelper(void** entryHandle /* src: GUESS (low) */);  // 1404cf1e0
extern "C" void NavMeshObstacleManager_ClearAllObstacles(char* self /* src: GUESS (low) */);  // 1404c9450
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(char* obj /* src: GUESS (low) */, char* slot /* src: GUESS (low) */);  // 140ec3a80
extern "C" long long BSTaskletManager_DestroyTaskGroup(void* obj /* src: GUESS (low) */, void** slot /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 140ec3aa0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void ClearCountedElementArray(char* self /* src: GUESS (low) */);  // 1404d2f40
extern "C" long long ReleaseRefCountedArrayEntries_d2d60(void** owner /* src: GUESS (low) */);  // 1404d2d60
extern "C" void BSTScatterTableBase_KillTable_d1b00(char* owner /* src: GUESS (low) */, void* cb /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 1404d1b00
extern "C" void BSTScatterTableBase_KillTable_d1bf0(char* owner /* src: GUESS (low) */, void* cb /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 1404d1bf0
extern "C" void EmptyFunction_d45a0();  // 1404d45a0
extern "C" void EmptyFunction_d45b0();  // 1404d45b0
namespace {
// BSTArray-like member {data@0, ..., size@0x10}: release storage, reset the size, tear the pieces down
inline void arrDtor(char* arrArg /* src: GUESS (medium) */) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    if (*(u64*)arr) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)arr);
        arr->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->size);
    BSTArrayHeapAllocator_dtor(arr);
}
}
extern "C" char DAT_1418dbc10[];
extern "C" char DAT_1418e4b78[];
extern "C" void ClearSlotArray(char* self, bool resetSlots);  // 14053c880
extern "C" void sub_14053cea0(char* self) noexcept;
extern "C" void BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(char* self, __int64 key);  // 14053dfa0
extern "C" char vtbl_1418e8928[];
extern "C" char vtbl_1418e8940[];
extern "C" BGSStoryTeller* DAT_1421a36e8;
namespace {
struct BaseSink {
    void* vftable;
    char pad8[8];
    __forceinline ~BaseSink() noexcept {
        vftable = vtbl_1418e8928;
        BGSStoryTeller_pInstance = nullptr;
    }
};

struct ArrayAlloc {
    void* data;
    uint32_t cap;
    uint32_t padC;
    __forceinline ~ArrayAlloc() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArraySize {
    uint32_t size;
    uint32_t pad4;
    __forceinline ~ArraySize() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSTArrayMember : ArrayAlloc, ArraySize {
    __forceinline ~BSTArrayMember() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->data);
            this->size = 0;
        }
    }
};

struct MemberB0 {
    uint64_t val;
    __forceinline ~MemberB0() noexcept {
        sub_14053cea0((char*)this);
    }
};

struct QuestStageSink : BaseSink {
    BSTArrayMember arr10;
    BSTArrayMember arr28;
    BSTArrayMember arr40;
    BSTArrayMember arr58;
    BSTArrayMember arr70;
    BSTArrayMember arr88;
    uint64_t unkA0;
    uint64_t unkA8;
    MemberB0 mB0;

    __forceinline ~QuestStageSink() noexcept {
        this->vftable = vtbl_1418e8940;
        ClearSlotArray((char*)&this->unkA8, false);
        char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) script event source holder manager
        BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(mgr + 0xAA8, (__int64)this);
    }
};
}
extern "C" char DAT_1418e8928[];
extern "C" char DAT_1418ebcc8[];
extern "C" char DAT_1418f5128[];
extern "C" char DAT_1418f5110[];
extern "C" char DAT_1418f6470[];
extern "C" char DAT_1418fd5d8[];
extern "C" char DAT_1418fd688[];
extern "C" char DAT_1418fe0c0[];
extern "C" char DAT_141905718[];
extern "C" char DAT_141905700[];
extern "C" long long DAT_143210eb0;
extern "C" void InstalledContent_Reset(void* self);  // 140609580
extern "C" void FileStreamRequests_Shutdown();  // 1405fe530
extern "C" void sub_14060b680(void* p);
extern "C" void BSTEventSource_RemoveSink_0b2e0(void* a, void* b);  // 14060b2e0
extern "C" char DAT_14190ac40[];
extern "C" char DAT_14190ac28[];
extern "C" char DAT_14190c8e0[];
extern "C" char DAT_14190d2a8[];
extern "C" char DAT_14190e2b0[];
extern "C" void GarbageCollector_Shutdown(void*);  // 1406503d0
extern "C" char DAT_14190efa0[];
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char DAT_14190f900[];
extern "C" char DAT_14190f918[];
extern "C" char DAT_14190fc50[];
extern "C" char DAT_14190fc68[];
extern "C" char DAT_14190fc80[];
extern "C" char DAT_141914320[];
extern "C" char DAT_1417f63d8[];
extern "C" void BSArchiveReader_dtor(char* self) noexcept;  // 140ec6230
extern "C" void BSResource_UnregisterNameFoundEventSink(char* base /* src: GUESS (low) */);  // 140ecf260
extern "C" char DAT_141914278[];
extern "C" char DAT_141914260[];
extern "C" char DAT_141914248[];
extern "C" char DAT_141915658[];
extern "C" char DAT_141915688[];
extern "C" char DAT_1419156b8[];
extern "C" char DAT_1419156e8[];
extern "C" char DAT_141915718[];
extern "C" char DAT_141915748[];
extern "C" char DAT_141915790[];
extern "C" char DAT_1419157c0[];
extern "C" char DAT_1419157f0[];
extern "C" char DAT_141915820[];
extern "C" char DAT_141915850[];
extern "C" char DAT_141915880[];
extern "C" char DAT_1419158b0[];
extern "C" char DAT_1419158e0[];
extern "C" char DAT_141915910[];
extern "C" char DAT_141915940[];
extern "C" char DAT_141915970[];
extern "C" char DAT_1419159a0[];
extern "C" char DAT_1419159d0[];
extern "C" char DAT_141915a00[];
extern "C" char DAT_141915a30[];
extern "C" char DAT_141915a60[];
extern "C" char DAT_141915a90[];
extern "C" char DAT_141915ac0[];
extern "C" char DAT_141915b08[];
extern "C" char DAT_141915b38[];
extern "C" char DAT_141915b68[];
extern "C" char DAT_141915b98[];
extern "C" char DAT_141915bc8[];
extern "C" char DAT_141915bf8[];
extern "C" char DAT_141915c28[];
extern "C" char DAT_141915c58[];
extern "C" char DAT_141915c88[];
extern "C" char DAT_141915cb8[];
extern "C" char DAT_141915ce8[];
extern "C" char DAT_141915d18[];
extern "C" char DAT_141915d48[];
extern "C" char DAT_141915d78[];
extern "C" char DAT_141915da8[];
extern "C" char DAT_141915dd8[];
extern "C" char DAT_141915e08[];
extern "C" char DAT_141915e38[];
extern "C" char DAT_14191b518[];
extern "C" char DAT_14191b530[];
extern "C" char DAT_14191f8d0[];
extern "C" char DAT_141929628[];
extern "C" char DAT_141929610[];
extern "C" char DAT_14192b100[];
extern "C" char* DAT_1421a36f0;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTEventSource_BGSActorCellEvent_RegisterSink(char* a, char* b);  // 1405eb300
namespace {
struct EhScope {
    char* self;
    __forceinline EhScope(char* p) : self(p) {}
    __forceinline ~EhScope() {}
};
}
extern "C" void BSTEventSource_RemoveEventSink_eba40(BSTEventSource* a, void* b);  // 1405eba40
static __forceinline void call_ca0_rcx(void* p) { BSTArrayBase_dtor_e0ca0(p); }
static __forceinline void call_f30_rcx(void* p) { BSTArrayHeapAllocator_dtor(p); }
extern "C" char DAT_141935058[];
extern "C" void BSTArrayBase_ClearAndFree_b66b0(char* subobject /* src: GUESS (low) */);  // 1407b66b0
extern "C" char* IStaticAvoidNodeManager_dtor(char* self /* src: GUESS (low) */);  // 1411d54c0
extern "C" char DAT_141935768[];
extern "C" char DAT_141935788[];
extern "C" long long DAT_143230a10;
extern "C" char vtbl_14193d618[];
extern "C" char DAT_1419766f0[];
extern "C" char DAT_14197c1e8[];
extern "C" char DAT_14197c200[];
extern "C" void* DAT_14219e5c0;
extern "C" void* DAT_143204b30;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" void MenuControls_UnregisterHandler(void* menuControls /* src: GUESS (medium) MenuControls the sink is registered with */, void* handler /* src: GUESS (low) handler being unregistered */);  // 14095f580
extern "C" void BSTEventSource_UnregisterSink_45140(void* holder /* src: GUESS (low) global holder object */, void* sink /* src: GUESS (low) sink being removed */);  // 140645140
extern "C" void BSTEventSource_MenuModeChangeEvent_UnregisterSink(void* manager /* src: GUESS (low) manager singleton */, void* item /* src: GUESS (low) item slot inside the sink */);  // 1405ebbd0
namespace {
__forceinline void release_slot(void** slot) {
    void* obj = *slot;  // src: GUESS (medium) held ref being released
    if (obj) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
        *slot = 0;
    }
}
}
extern "C" void DefaultObjectsReadyEvent_UnregisterSink(void* self);  // 14031b800
extern "C" char DAT_1419844a0[];
extern "C" UIBlurManager* DAT_143230018;
extern "C" char DAT_141988088[];
extern "C" char DAT_1419880d0[];
extern "C" char DAT_141988130[];
extern "C" void ShoutAttack_NotifyEventSource(void* self);  // 14073e4b0
extern "C" char DAT_141988100[];
extern "C" long long sub_1407ad400(long long a1 /* src: GUESS (low) */);
namespace {
struct HandlerGuard {
    char* s;  // src: GUESS (low)
    ~HandlerGuard() {
        ((void (*)())BSTArrayHeapAllocator_dtor)();
        *(void**)s = BSTEventSink_SpellAttack_Event_vftable;
    }
};
}
extern "C" char DAT_1419880b8[];
extern "C" void sub_14073e450(BSTEventSink* self);
extern "C" char DAT_14198be40[];
extern "C" char DAT_14198be28[];
extern "C" BSPathEventManager* DAT_1432309f0;  // class: BSPathEventManager (te: heap scan)
extern "C" void* DAT_143259048;
extern "C" void sub_1409c3070(void* p, void* q);
extern "C" void sub_1409c2720(void* p, void* fn, bool b);
extern "C" void EmptyFunction_c2bf0();  // 1409c2bf0
extern "C" char DAT_14198c9e0[];
extern "C" char DAT_141991448[];
extern "C" char DAT_141991040[];
extern "C" char DAT_141991058[];
extern "C" char DAT_141991070[];
extern "C" char DAT_141991400[];
extern "C" char DAT_1419913e8[];
extern "C" char DAT_141991088[];
extern "C" char DAT_1419910a0[];
extern "C" char DAT_1419910b8[];
extern "C" char DAT_1419910d0[];
extern "C" char DAT_1419910e8[];
extern "C" char DAT_141991100[];
extern "C" char DAT_141991118[];
extern "C" char DAT_141991130[];
extern "C" char DAT_141991148[];
extern "C" char DAT_141991430[];
extern "C" char DAT_141991160[];
extern "C" char DAT_141991178[];
extern "C" char DAT_141991190[];
extern "C" char DAT_1419911a8[];
extern "C" char DAT_1419911c0[];
extern "C" char DAT_1419911d8[];
extern "C" char DAT_1419911f0[];
extern "C" char DAT_141991208[];
extern "C" char DAT_141991220[];
extern "C" char DAT_141991238[];
extern "C" char DAT_141991250[];
extern "C" char DAT_141991268[];
extern "C" char DAT_141991418[];
extern "C" char DAT_141991280[];
extern "C" char DAT_141991298[];
extern "C" char DAT_1419912b0[];
extern "C" char DAT_1419912c8[];
extern "C" char DAT_1419912f8[];
extern "C" char DAT_1419912e0[];
extern "C" char DAT_141991310[];
extern "C" char DAT_141991328[];
extern "C" char DAT_1419913d0[];
extern "C" char DAT_141991340[];
extern "C" char DAT_141991358[];
extern "C" char DAT_141991388[];
extern "C" char DAT_141991370[];
extern "C" char DAT_1419913a0[];
extern "C" char DAT_1419913b8[];
extern "C" char DAT_1419b2e38[];
extern "C" char DAT_1419b2e50[];
extern "C" char DAT_1419b2e68[];
extern "C" char DAT_1419b2e80[];
extern "C" char DAT_141a88bf0[];
extern "C" char vtbl_141abb828[];
extern "C" char vtbl_141abb840[];
extern "C" BSMusicManager* DAT_1431a57a0;
namespace {
struct BaseMusicSink {
    void* vftable;
    char pad8[8];
    __forceinline ~BaseMusicSink() noexcept {
        vftable = vtbl_141abb828;
        g_pBSMusicManager = nullptr;
    }
};

struct ArrayAlloc_1411b46e0 {
    void* data;
    uint32_t cap;
    uint32_t padC;
    __forceinline ~ArrayAlloc_1411b46e0() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArraySize_1411b46e0 {
    uint32_t size;
    uint32_t pad4;
    __forceinline ~ArraySize_1411b46e0() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSTArrayMember_1411b46e0 : ArrayAlloc_1411b46e0, ArraySize_1411b46e0 {
    __forceinline ~BSTArrayMember_1411b46e0() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->data);
            this->size = 0;
        }
    }
};

struct MusicSink : BaseMusicSink {
    BSTArrayMember_1411b46e0 arr10;
    uint64_t unk28;

    __forceinline ~MusicSink() noexcept {
        this->vftable = vtbl_141abb840;
        if (this->arr10.data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->arr10.data);
            this->arr10.size = 0;
        }
        this->unk28 = 0;
    }
};
}
extern "C" char DAT_141abb828[];
extern "C" char DAT_141b518e8[];

// sub_1401b44a0  name: BSTEventSink<BSResource::ArchiveStreamOpenedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UArchiveStreamOpenedEvent@BSResource@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UArchiveStreamOpenedEvent@BSResource@@)
// sub_1401b44a0 -- scalar deleting destructor of BSTEventSink<ArchiveStreamOpenedEvent> (flags bit0 = also free the 8-byte object)
BSTEventSink* BSTEventSink::DeletingDtor_ArchiveStreamOpenedEvent(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1401b44a0);
    *((void**)this) = vtbl_1417f3e40;
    // bit0 set: deleting dtor, free the object itself
    if ((flags & 1) != 0) operator_delete_sized(this, 8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1401b44d0  name: BSTEventSink<PositionPlayerEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UPositionPlayerEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UPositionPlayerEvent@@)
// sub_1401b44d0: BSTEventSink<PositionPlayerEvent> scalar deleting dtor (vptr store, optional free(this,8)), returns this
BSTEventSink* BSTEventSink::DeletingDtor_PositionPlayerEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401b44d0);
    *((void**)this) = BSTEventSink_PositionPlayerEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1401b4500  name: BSTEventSink<BSSystemEvent>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTEventSink<BSSystemEvent>; 6 of 6 other sourced functions in this slot have the name)
// sub_1401b4500: BSTEventSink<BSSystemEvent> scalar deleting dtor (vptr store, optional sized free)
BSTEventSink* BSTEventSink::DeletingDtor_BSSystemEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401b4500);
    // Reset the vptr to the base sink vtable before any free.
    *(void**)this = BSTEventSink_BSSystemEvent_vftable;
    // Bit 0 set means the object was heap-allocated and must be freed (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1401b61b0  name: BSTEventSink::~BSTEventSink  // src: GUESS (confidence: high) (sets vtable pointer, then frees the 8-byte object when flags bit0 is set; the scalar deleting destru)
// sub_1401b61b0 -- scalar deleting destructor of BSTEventSink<ClearArchiveRegistryEvent> (flags bit0 = also free the 8-byte object)
BSTEventSink* BSTEventSink::DeletingDtor_ClearArchiveRegistryEvent(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(1401b61b0);
    *((void**)this) = vtbl_1417f4e30;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1401c6fc0  name: BSTEventSink<BSResource::ArchiveRegisteredEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UArchiveRegisteredEvent@BSResource@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UArchiveRegisteredEvent@BSResource@@)
// sub_1401c6fc0 -- scalar deleting destructor of BSTEventSink<ArchiveRegisteredEvent> (flags bit0 = also free the 8-byte object)
BSTEventSink* BSTEventSink::DeletingDtor_ArchiveRegisteredEvent(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1401c6fc0);
    *((void**)this) = vtbl_1417f63d8;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1401f4500  name: BGSAnimSoundStateManager::~BGSAnimSoundStateManager  // src: EXE (stores the vtables BGSAnimSoundStateManager -> BSTEventSink<BGSAnimSoundEvent> into its object in this order (RTTI))
void** BSTEventSink::Destruct_1401f4500() {
    SKD_FN(1401f4500);
    Struct_1401f4500_guardRecord* lockGuard;  // src: GUESS (medium) lock-guard record filled by sub_140199fa0
    *(char**)this = BGSAnimSoundStateManager_vftable;
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)((Struct_1401f4500_this*)this)->lock);
    Struct_1401f4500_entries* entries = (Struct_1401f4500_entries*)((Struct_1401f4500_this*)this)->entries;  // src: GUESS (medium) entry array at this+0x38
    int entryCount;  // src: GUESS (medium) count at this+0x1c
    if (entries) {
        entryCount = ((Struct_1401f4500_this*)this)->capacity;
        if (entryCount) {
            char* entry = (char*)&entries->next;  // src: GUESS (medium) current entry, stride 0x18
            do {
                --entryCount;
                if (*(void**)entry) {
                    Struct_1401f4500_subBlock* subBlock = (Struct_1401f4500_subBlock*)((Struct_1401f4500_entry*)entry)[-1].soundMap;  // src: GUESS (medium) per-entry sub-block
                    clib::BSTScatterTableBody* subHeader = (clib::BSTScatterTableBody*)&subBlock->unk08;  // src: GUESS (low) header inside sub-block [retyped subHeader -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
                    Struct_1401f4500_slot* slot = (Struct_1401f4500_slot*)subBlock->entries;  // src: GUESS (medium) slot array
                    int slotCount;  // src: GUESS (medium) count at subBlock+0xc
                    if (slot) {
                        slotCount = subBlock->capacity;
                        if (slotCount) {
                            do {
                                --slotCount;
                                if (slot->next) {
                                    Opaque_1401f4500_obj* obj = (Opaque_1401f4500_obj*)slot->soundHandle;  // src: GUESS (medium) owned object
                                    BSSoundHandle_NonForwardingRelease((int*)obj);
                                    if (obj)
                                        operator_delete_sized(obj, 0xc);
                                    slot->next = 0;
                                    BSFixedString_Release((clib::BSFixedString*)slot);
                                }
                                ++slot;
                            } while (slotCount);
                            subHeader = (clib::BSTScatterTableBody*)&subBlock->unk08;
                            slotCount = subBlock->capacity;
                        }
                    } else {
                        subBlock->capacity = 0;
                        slotCount = 0;
                    }
                    subBlock->freeCount = slotCount;
                    subBlock->freeIndex = slotCount;
                    BSTArray_Destroy_f5680(subHeader);
                    operator_delete_sized(subBlock, 0x30);
                    *(void**)entry = 0;
                }
                entry += 0x18;
            } while (entryCount);
            entryCount = ((Struct_1401f4500_this*)this)->capacity;
        }
    } else {
        ((Struct_1401f4500_this*)this)->capacity = 0;
        entryCount = 0;
    }
    ((Struct_1401f4500_this*)this)->freeCount = entryCount;
    ((Struct_1401f4500_this*)this)->freeIndex = entryCount;

    Struct_1401f4500_guardRecord* guardRecord = lockGuard;  // src: GUESS (medium) lock record from sub_140199fa0
    if (guardRecord) {
        _mm_lfence();
        if (guardRecord->ownerThreadId == GetCurrentThreadId()) {
            if (guardRecord->lockCount == 1) {
                guardRecord->ownerThreadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardRecord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardRecord->lockCount);
            }
        }
    }

    Struct_1401f4500_entries2* entries2 = (Struct_1401f4500_entries2*)((Struct_1401f4500_this*)this)->entries;  // src: GUESS (medium) entry array, re-read for final pass
    if (entries2) {
        int count2 = ((Struct_1401f4500_this*)this)->capacity;  // src: GUESS (medium) entry count, final pass
        if (count2) {
            do {
                --count2;
                if (entries2->next) {
                    ((void (*)(void*, void*))EmptyFunction_f58d0)(entries2, ((Struct_1401f4500_entries2_2*)entries2)->soundMap);
                    entries2->next = 0;
                }
                ++entries2;
            } while (count2);
            entries2 = (Struct_1401f4500_entries2*)((Struct_1401f4500_this*)this)->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries2, false);
        ((Struct_1401f4500_this*)this)->entries = nullptr;
    }
    ((Struct_1401f4500_this*)this)->capacity = 0;
    *(void**)&((Struct_1401f4500_this*)this)->freeCount = 0;
    g_pBGSAnimSoundStateManager = 0;
    *(char**)this = BSTEventSink_BGSAnimSoundEvent_vftable;
    return (void**)BSTEventSink_BGSAnimSoundEvent_vftable;
}

// sub_1401f5740  name: BSTEventSink<BGSAnimSoundEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSAnimSoundEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSAnimSoundEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_BGSAnimSoundEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401f5740);
    // Install this class's vtable before the optional free.
    *(void**)this = BSTEventSink_BGSAnimSoundEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1402b7590  name: BSTEventSink<TESCellReadyToApplyDecalsEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESCellReadyToApplyDecalsEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESCellReadyToApplyDecalsEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESCellReadyToApplyDecalsEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402b7590);
    *(void**)this = BSTEventSink_TESCellReadyToApplyDecalsEvent_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1402f8ce0  name: BSTEventSink<BSAnimationGraphEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBSAnimationGraphEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBSAnimationGraphEvent@@)
// BSTEventSink<BSAnimationGraphEvent> scalar deleting dtor: set vptr, free if flag bit0 set, return this.
BSTEventSink* BSTEventSink::DeletingDtor_BSAnimationGraphEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1402f8ce0);
    *(void**)this = BSTEventSink_BSAnimationGraphEvent_vftable;
    // bit0 requests freeing the object (deleting variant)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1403cbb10  name: BSTEventSink<MenuOpenCloseEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@VMenuOpenCloseEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@VMenuOpenCloseEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_MenuOpenCloseEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403cbb10);
    *(void**)this = BSTEventSink_MenuOpenCloseEvent_vftable;
    // Bit 0 of the flags requests freeing the object (deleting-dtor behaviour); size 8.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404852c0  name: BSTEventSink<TESSpellCastEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSpellCastEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSpellCastEvent@@)
// BSTEventSink<TESSpellCastEvent> scalar deleting destructor: set vftable, optionally free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESSpellCastEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404852c0);
    *((void**)this) = BSTEventSink_TESSpellCastEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404c8fd0  name: BSTEventSink::~BSTEventSink  // src: GUESS (confidence: medium) (Destructor: tears down owned arrays and tables, then resets vtable to the BSTEventSink<CellAttachDet)
// sub_1404c8fd0: dtor of the CellAttachDetachEvent sink object: walks its 0x18-byte-entry table (+0xe0), tears down
// the owned arrays/tables, then resets the vtable to BSTEventSink<CellAttachDetachEvent> and clears the global
// instance pointer.  Runs under alloc tags 0x4f / 0x38.
void** BSTEventSink::Destruct_1404c8fd0() {
    SKD_FN(1404c8fd0);
    *(void**)this = vtbl_1418dbc28;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x4f;

    Struct_1404c8fd0_entry* entry = 0;  // src: GUESS (low)
    char* entryLimit = 0;  // src: GUESS (low)
    char* entryEnd = 0;  // src: GUESS (low)
    char* entryTable = ((Struct_1404c8fd0_this*)this)->entries;  // src: GUESS (medium)
    if (entryTable) {
        entryLimit = (char*)&((Struct_1404c8fd0_entryTable_el*)entryTable)[((Struct_1404c8fd0_this*)this)->capacity];
        unsigned char foundEntry = 0;  // src: GUESS (low)
        entry = (Struct_1404c8fd0_entry*)entryTable;
        do {
            if ((char*)entry >= entryLimit)
                break;
            if (entry->next)
                foundEntry = 1;
            else
                ++entry;
        } while (!foundEntry);
        entryEnd = (char*)&((Struct_1404c8fd0_entryTable_el*)entryTable)[((Struct_1404c8fd0_this*)this)->capacity];
    }
    int rc = 1;  // src: GUESS (low)
    while ((char*)entry != entryEnd) {
        if (rc != 1)
            break;
        rc = NavMeshObstacleManager_RemoveColObjHelper(*(void***)entry);
        do
            ++entry;
        while ((char*)entry < entryLimit && !entry->next);
    }
    NavMeshObstacleManager_ClearAllObstacles((char*)this);

    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x38;
    void** holder = (void**)((Struct_1404c8fd0_this*)this)->deactivationListener;  // src: GUESS (low)
    if (holder)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    holder = (void**)((Struct_1404c8fd0_this*)this)->removalListener;
    if (holder)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    core1_tlsAllocTag = prevTag;

    BSWin32TaskletManager* obj = (BSWin32TaskletManager*)BSTaskletManager_QInstance();  // src: GUESS (low)
    BSTaskletManager_CloseTaskGroup((char*)obj, (char*)&((Struct_1404c8fd0_this*)this)->obstacleTaskletJobber);
    obj = (BSWin32TaskletManager*)BSTaskletManager_QInstance();
    BSTaskletManager_DestroyTaskGroup(obj, &((Struct_1404c8fd0_this*)this)->obstacleTaskletJobber, 0);
    core1_tlsAllocTag = savedTag;

    arrDtor((char*)((Struct_1404c8fd0_this*)this)->pendingLinks);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->pendingEdgeUpdates);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->processedTasks);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->backgroundTasks);
    ClearCountedElementArray((char*)((Struct_1404c8fd0_this*)this)->unk1B0);
    BSTScatterTableBase_KillTable_d1b00((char*)((Struct_1404c8fd0_this*)this)->closedDoorObstacles, (void*)EmptyFunction_d45a0, 1);
    BSTScatterTableBase_KillTable_d1b00((char*)((Struct_1404c8fd0_this*)this)->openDoorObstacles, (void*)EmptyFunction_d45a0, 1);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->queuedRemovedDoors);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->queuedOpenDoors);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->queuedClosedDoors);
    BSTScatterTableBase_KillTable_d1bf0((char*)((Struct_1404c8fd0_this*)this)->unkC0, (void*)EmptyFunction_d45b0, 1);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->obstaclesToRemoveFromUpdates);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->obstaclesToAddToUpdates);
    ReleaseRefCountedArrayEntries_d2d60(&((Struct_1404c8fd0_this*)this)->obstaclesUpdates);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->queuedRefsToRemoves);
    arrDtor((char*)((Struct_1404c8fd0_this*)this)->queuedRefsToAdds);
    BSTScatterTableBase_KillTable_d1b00((char*)((Struct_1404c8fd0_this*)this)->unk18, (void*)EmptyFunction_d45a0, 1);
    *(void**)this = vtbl_1418dbc10;
    NavMeshObstacleManager_pInstance = 0;
    return (void**)vtbl_1418dbc10;
}

// sub_1404d3870  name: BSTEventSink<CellAttachDetachEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UCellAttachDetachEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UCellAttachDetachEvent@@)
// BSTEventSink<CellAttachDetachEvent> scalar deleting dtor: set vftable, optional sized free(this, 8)
BSTEventSink* BSTEventSink::DeletingDtor_CellAttachDetachEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404d3870);
    *(void**)this = BSTEventSink_CellAttachDetachEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140527d70  name: BSTEventSink<BGSActorCellEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSActorCellEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSActorCellEvent@@)
// BSTEventSink<BGSActorCellEvent> scalar deleting dtor: set vptr, free if flags&1.
BSTEventSink* BSTEventSink::DeletingDtor_BGSActorCellEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140527d70);
    *(void**)this = BSTEventSink_BGSActorCellEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14053d0e0  name: BSTEventSink<TESQuestStageItemDoneEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESQuestStageItemDoneEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESQuestStageItemDoneEvent@@)
// BSTEventSink<TESQuestStageItemDoneEvent> scalar deleting dtor: set vptr, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_TESQuestStageItemDoneEvent(unsigned int flags /* src: GUESS (medium) (bit 0 requests delete) */) {
    SKD_FN(14053d0e0);
    *(void**)this = BSTEventSink_TESQuestStageItemDoneEvent_vftable;
    // Bit 0 of flags is the deleting-destructor flag: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140559da0  name: BSTEventSink<BSResource::NameFoundEvent>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UNameFoundEvent@BSResource; scalar deleting destructor slot 0 of vtbl_1418ebcc8)
// BSTEventSink<BSResource::NameFoundEvent> scalar deleting dtor: set vftable, optional free, return this
BSTEventSink* BSTEventSink::DeletingDtor_NameFoundEvent(unsigned int flag) {
    SKD_FN(140559da0);
    *(void**)this = BSTEventSink_BSResource_NameFoundEvent_vftable;
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_1405b9230  name: BSTEventSink<BGSSaveLoadManagerEvent>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTEventSink<BGSSaveLoadManagerEvent>; 3 of 3 other sourced functions in this slot have the name)
BSTEventSink* BSTEventSink::DeletingDtor_BGSSaveLoadManagerEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405b9230);
    *(void**)this = BSTEventSink_BGSSaveLoadManagerEvent_vftable;
    // bit 0 of flags requests freeing the object (sized delete, 8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405b9260  name: BSTEventSink<BSGamerProfileEvent>::~BSTEventSink  // src: GUESS (confidence: high) (scalar deleting destructor; sets vtable, frees self when flags bit 0 set)
// BSTEventSink<BSGamerProfileEvent> scalar deleting dtor: set vtable, conditionally free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_BSGamerProfileEvent(unsigned int flags) {
    SKD_FN(1405b9260);
    *(char**)this = BSTEventSink_BSGamerProfileEvent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1405c3f80  name: BSTEventSink<ActorInventoryEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UActorInventoryEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UActorInventoryEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_ActorInventoryEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405c3f80);
    // Reset the vtable pointer first, as a destructor does.
    *(void**)this = BSTEventSink_ActorInventoryEvent_vftable;
    // Bit 0 requests freeing the object (size 8) after destruction.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405e80a0  name: BSTEventSink<MenuModeChangeEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@VMenuModeChangeEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@VMenuModeChangeEvent@@)
// sub_1405e80a0: BSTEventSink<MenuModeChangeEvent> scalar deleting dtor (sets vtable, optional free of 8 bytes)
BSTEventSink* BSTEventSink::DeletingDtor_MenuModeChangeEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405e80a0);
    *((void**)this) = BSTEventSink_MenuModeChangeEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405e8540  name: BSTEventSink<DefaultObjectsReadyEvent::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@DefaultObjectsReadyEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@DefaultObjectsReadyEvent@@)
// Scalar deleting dtor for BSTEventSink<DefaultObjectsReadyEvent::Event>: set vptr, free if a2&1.
BSTEventSink* BSTEventSink::DeletingDtor_1405e8540(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e8540);
    *((void**)this) = BSTEventSink_DefaultObjectsReadyEvent_Event_vftable;
    // bit 0 of flags is the "free this object" request from the deleting-dtor convention
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1405eaef0  name: BSTEventSink<BGSActorDeathEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSActorDeathEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSActorDeathEvent@@)
// BSTEventSink<BGSActorDeathEvent> scalar deleting dtor: set vptr, optionally sized-delete(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_BGSActorDeathEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405eaef0);
    // Bit 0 of the flags requests freeing the object after the vptr is set.
    *(void**)this = BSTEventSink_BGSActorDeathEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140607df0  name: BSTEventSink<TESLoadGameEvent>::~BSTEventSink  // src: GUESS (confidence: medium) (teardown resets vtable, releases holders, clears global)
// Teardown for a BSTEventSink<TESLoadGameEvent>-derived object: resets vtable, releases holders, clears global.
void** BSTEventSink::Destruct_TESLoadGameEvent() {
    SKD_FN(140607df0);
    try {
        (*(void**)this) = InstalledContent_vftable;
        InstalledContent_Reset(this);
        FileStreamRequests_Shutdown();
        Opaque_140607df0_child* child = (Opaque_140607df0_child*)((Struct_140607df0_this*)this)->dataFolderContent;  // src: GUESS (low)
        if (child) {
            sub_14060b680(child);
            operator_delete_sized(child, 0x60);
        }
        // Singleton lookup; the subobject at +0x688 is unregistered from it.
        Struct_140607df0_holder* holder = (Struct_140607df0_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        BSTEventSource_RemoveSink_0b2e0(&holder->unk688, this);
        if (((Struct_140607df0_this*)this)->registeredPluginEntries) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_140607df0_this*)this)->registeredPluginEntries));
            ((Struct_140607df0_this*)this)->unk50 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_140607df0_this*)this)->unk50);
        BSTArrayHeapAllocator_dtor(&((Struct_140607df0_this*)this)->registeredPluginEntries);
        if (((Struct_140607df0_this*)this)->pluginEntries) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_140607df0_this*)this)->pluginEntries));
            ((Struct_140607df0_this*)this)->unk38 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_140607df0_this*)this)->unk38);
        BSTArrayHeapAllocator_dtor(&((Struct_140607df0_this*)this)->pluginEntries);
        (*(void**)this) = BSTEventSink_TESLoadGameEvent_vftable;
        g_pInstalledContent = 0;
        return (void**)BSTEventSink_TESLoadGameEvent_vftable;
    } catch (...) {
        throw;
    }
}

// sub_14060ae30  name: BSTEventSink<TESLoadGameEvent>::`scalar deleting destructor'  // src: FO4_PDB (BSTEventSink<TESLoadGameEvent>::`scalar deleting destructor', vtable sim 0.73)
// BSTEventSink<TESLoadGameEvent> scalar deleting dtor: set vptr, optional delete(this,8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESLoadGameEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14060ae30);
    *(char**)this = BSTEventSink_TESLoadGameEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14062dd00  name: BSTEventSink<RaceSexMenuEvent::NameChangedEvent>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UNameChangedEvent@RaceSexMenuEvent; scalar deleting destructor slot 0 of vtbl_14190ac40)
// BSTEventSink<RaceSexMenuEvent::NameChangedEvent> scalar deleting dtor: set vptr, optional sized delete, return this.
BSTEventSink* BSTEventSink::DeletingDtor_NameChangedEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14062dd00);
    *(void**)this = BSTEventSink_RaceSexMenuEvent_NameChangedEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14062dd30  name: BSTEventSink<BSSaveDataEvent>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTEventSink<BSSaveDataEvent>; 4 of 4 other sourced functions in this slot have the name)
// BSTEventSink<BSSaveDataEvent> scalar deleting dtor: set vptr, optional free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_BSSaveDataEvent(unsigned int flags) {
    SKD_FN(14062dd30);
    *((void**)this) = BSTEventSink_BSSaveDataEvent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14063ccb0  name: BSTEventSink<TESDataHandlerPostBuildFileListEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESDataHandlerPostBuildFileListEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESDataHandlerPostBuildFileListEvent@@)
// sub_14063ccb0: BSTEventSink<TESDataHandlerPostBuildFileListEvent> scalar deleting dtor (vtable store, optional free of size 8).
BSTEventSink* BSTEventSink::DeletingDtor_TESDataHandlerPostBuildFileListEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14063ccb0);
    *(void**)this = BSTEventSink_TESDataHandlerPostBuildFileListEvent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140644af0  name: BSTEventSink<InputEvent *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<InputEvent *>; 5 of 5 other sourced functions in this slot have the name)
// sub_140644af0: BSTEventSink<InputEvent*> scalar deleting dtor (vtable store; optional free with size 8)
BSTEventSink* BSTEventSink::DeletingDtor_InputEvent(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140644af0);
    *(void**)this = BSTEventSink_InputEvent_Ptr_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14064c6e0  name: BSTEventSink<BeamProjectileImpactEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBeamProjectileImpactEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBeamProjectileImpactEvent@@)
// BSTEventSink<BeamProjectileImpactEvent> scalar deleting dtor: set vtable, conditionally free (this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_BeamProjectileImpactEvent(unsigned int flag) {
    SKD_FN(14064c6e0);
    *(void**)this = BSTEventSink_BeamProjectileImpactEvent_vftable;
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14064da50  name: BSTEventSink::~BSTEventSink  // src: GUESS (confidence: medium) (resets vtable-like sink[0] twice, frees held object with size 0xE8, clears global; destructor shape)
// sub_14064da50: BSTEventSink<PositionPlayerEvent> teardown; releases held object and resets global.
void* BSTEventSink::Destruct_14064da50() {
    SKD_FN(14064da50);
    Opaque_14064da50_held* held = (Opaque_14064da50_held*)((void**)this)[2];  // src: GUESS (medium)
    (*(void**)this) = GarbageCollector_vftable;
    if (held) {
        // release the held object, then free it with size 0xE8
        GarbageCollector_Shutdown(held);
        operator_delete_sized(held, 0xe8);
    }
    (*(void**)this) = BSTEventSink_PositionPlayerEvent_vftable;
    g_pGarbageCollector = 0;
    return BSTEventSink_PositionPlayerEvent_vftable;
}

// sub_1406509b0  name: BSTEventSink<TESWaitStartEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESWaitStartEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESWaitStartEvent@@)
// sub_1406509b0: BSTEventSink<TESWaitStartEvent> scalar deleting dtor (sets vtable, frees if flag bit0)
BSTEventSink* BSTEventSink::DeletingDtor_TESWaitStartEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406509b0);
    // Reset the vtable pointer to the BSTEventSink<TESWaitStartEvent> vtable.
    *(void**)this = BSTEventSink_TESWaitStartEvent_vftable;
    // Bit 0 of the deleting-dtor flag requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1406509e0  name: BSTEventSink<TESWaitStopEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESWaitStopEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESWaitStopEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESWaitStopEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406509e0);
    // Install this class's vtable before optional deletion.
    *(void**)this = BSTEventSink_TESWaitStopEvent_vftable;
    // Bit 0 requests freeing the object (size 8) after destruction.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1406511d0  name: BSTEventSink<TESOpenCloseEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESOpenCloseEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESOpenCloseEvent@@)
// BSTEventSink<TESOpenCloseEvent> scalar deleting dtor: set vtable, optional sized free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESOpenCloseEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406511d0);
    (*(void**)this) = BSTEventSink_TESOpenCloseEvent_vftable;  // first qword of the object holds the vtable
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140651200  name: BSTEventSink<TESSleepStartEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSleepStartEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSleepStartEvent@@)
// BSTEventSink<TESSleepStartEvent> scalar deleting dtor: set vptr, optional free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESSleepStartEvent(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140651200);
    *((void**)this) = BSTEventSink_TESSleepStartEvent_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140651230  name: BSTEventSink<TESSleepStopEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSleepStopEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSleepStopEvent@@)
// BSTEventSink<TESSleepStopEvent> scalar deleting dtor: set vtable, optionally free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESSleepStopEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140651230);
    *(void**)this = BSTEventSink_TESSleepStopEvent_vftable;
    // bit 0 requests the deleting path: free the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140661110  name: ScriptArchiveRegistered::~ScriptArchiveRegistered  // src: GUESS (confidence: medium) (sets vptr, calls base dtor sub_140ecf260, releases refcount at +8, returns)
// sub_140661110: ScriptArchiveRegistered sink dtor (base-dtor call, refcount release at +8, vptr restore)
void** BSTEventSink::Destruct_140661110() {
    SKD_FN(140661110);
    void** sink /* src: GUESS (medium) */ = (void**)this;
    try {
        *sink = ScriptArchiveRegistered_vftable;  // vptr set to this class's vtable before base dtor
        BSResource_UnregisterNameFoundEventSink((char*)sink);
        volatile long* refCount = (volatile long*)sink[1];  // src: GUESS (medium) (+8 holds refcount)
        if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
            BSArchiveReader_dtor((char*)refCount);
            operator_delete_sized((void*)refCount, 0x50);
        }
        *sink = BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable;
        return (void**)BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140661b10  name: BSTEventSink<BGSCollisionSoundEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSCollisionSoundEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSCollisionSoundEvent@@)
// BSTEventSink<BGSCollisionSoundEvent> scalar deleting dtor: set vptr, optionally sized-free, return this.
BSTEventSink* BSTEventSink::DeletingDtor_BGSCollisionSoundEvent(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140661b10);
    *(void**)this = BSTEventSink_BGSCollisionSoundEvent_vftable;
    // Bit 0 requests freeing the object after the dtor body (scalar deleting dtor convention).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140661b40  name: BSTEventSink<BGSCombatImpactEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSCombatImpactEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSCombatImpactEvent@@)
// sub_140661b40: BSTEventSink<BGSCombatImpactEvent> dtor thunk; set vtable, optional free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_BGSCombatImpactEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140661b40);
    // Install the BSTEventSink vtable first; the optional free below runs after.
    *((void**)this) = BSTEventSink_BGSCombatImpactEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140661b70  name: BSTEventSink<BGSFootstepEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSFootstepEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSFootstepEvent@@)
// BSTEventSink<BGSFootstepEvent> scalar deleting dtor: set vptr, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_BGSFootstepEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140661b70);
    // vptr is set before the optional free, matching the original order
    *(char**)this = BSTEventSink_BGSFootstepEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066ced0  name: BSTEventSink<TESHarvestEvent::ItemHarvested>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UItemHarvested@TESHarvestEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UItemHarvested@TESHarvestEvent@@)
// sub_14066ced0: BSTEventSink<TESHarvestEvent::ItemHarvested> scalar deleting dtor (set vptr; if (flags&1) free(this,8)).
BSTEventSink* BSTEventSink::DeletingDtor_ItemHarvested(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066ced0);
    // Reset the vtable pointer to the sink's base vtable before any free.
    *((void**)this) = BSTEventSink_TESHarvestEvent_ItemHarvested_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066cf70  name: BSTEventSink<ActorKill::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ActorKill; scalar deleting destructor slot 0 of vtbl_141915688)
// BSTEventSink<ActorKill::Event> scalar deleting dtor: set vptr, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_14066cf70(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066cf70);
    *(void**)this = BSTEventSink_ActorKill_Event_vftable;
    // bit 0 set: free the object (deleting destructor), size 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066d1b0  name: BSTEventSink<ActorItemEquipped::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ActorItemEquipped; scalar deleting destructor slot 0 of vtbl_1419156b8)
// BSTEventSink<ActorItemEquipped::Event> scalar deleting dtor: set vtable, conditional sized delete, return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066d1b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066d1b0);
    *((void**)this) = BSTEventSink_ActorItemEquipped_Event_vftable;
    // bit 0 of flags requests the sized delete (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066d2c0  name: BSTEventSink<Pickpocket::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@Pickpocket; scalar deleting destructor slot 0 of vtbl_1419156e8)
// BSTEventSink<Pickpocket::Event> scalar deleting dtor: set vptr, optional free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066d2c0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14066d2c0);
    *((void**)this) = BSTEventSink_Pickpocket_Event_vftable;
    // bit 0 requests freeing the object after the vptr is set
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066d360  name: BSTEventSink<BooksRead::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@BooksRead@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@BooksRead@@)
// sub_14066d360: BSTEventSink<BooksRead::Event> scalar deleting dtor (set vtable; if (flags&1) free(this, 8); return this)
BSTEventSink* BSTEventSink::DeletingDtor_14066d360(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066d360);
    *(char**)this = BSTEventSink_BooksRead_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066d400  name: BSTEventSink<LevelIncrease::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@LevelIncrease; scalar deleting destructor slot 0 of vtbl_141915748)
// BSTEventSink<LevelIncrease::Event> scalar deleting dtor: set vtable, conditionally free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066d400(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066d400);
    *(void**)this = BSTEventSink_LevelIncrease_Event_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14066d4f0  name: BSTEventSink<SkillIncrease::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@SkillIncrease; scalar deleting destructor slot 0 of vtbl_141915790)
// BSTEventSink<SkillIncrease::Event> scalar deleting dtor: set vptr, optional delete, return this
BSTEventSink* BSTEventSink::DeletingDtor_14066d4f0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066d4f0);
    *(void**)this = BSTEventSink_SkillIncrease_Event_vftable;
    // bit 0 requests freeing the object after the vptr reset
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14066d610  name: BSTEventSink<WordLearned::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@WordLearned@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@WordLearned@@)
// sub_14066d610: scalar deleting dtor for BSTEventSink<WordLearned::Event>; sets vtable, frees 8-byte block if flag bit 0 set.
BSTEventSink* BSTEventSink::DeletingDtor_14066d610(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066d610);
    *((void**)this) = BSTEventSink_WordLearned_Event_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066d6b0  name: BSTEventSink<WordUnlocked::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@WordUnlocked@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@WordUnlocked@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066d6b0(unsigned int flags) {
    SKD_FN(14066d6b0);
    *(void**)this = BSTEventSink_WordUnlocked_Event_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066d750  name: BSTEventSink<Inventory::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@Inventory; scalar deleting destructor slot 0 of vtbl_141915820)
// BSTEventSink<Inventory::Event> scalar deleting dtor: set vptr, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_14066d750(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14066d750);
    *((void**)this) = BSTEventSink_Inventory_Event_vftable;
    // bit 0 requests the deleting part: free the 8-byte object
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066d840  name: BSTEventSink<Bounty::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@Bounty@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@Bounty@@)
// sub_14066d840: BSTEventSink<Bounty::Event> scalar deleting dtor (sets vtable, optional free of 8 bytes)
BSTEventSink* BSTEventSink::DeletingDtor_14066d840(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066d840);
    *(char**)this = BSTEventSink_Bounty_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066da10  name: BSTEventSink<QuestStatus::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@QuestStatus; scalar deleting destructor slot 0 of vtbl_141915880)
// BSTEventSink<QuestStatus::Event> scalar deleting dtor: set vptr, free if (flags & 1), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066da10(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066da10);
    // Reset the vtable pointer to the base sink before the optional free.
    *(void**)this = BSTEventSink_QuestStatus_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066dbc0  name: BSTEventSink<ObjectiveState::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ObjectiveState; scalar deleting destructor slot 0 of vtbl_1419158b0)
// BSTEventSink<ObjectiveState::Event> scalar deleting dtor: set vtable, free if (flags & 1).
BSTEventSink* BSTEventSink::DeletingDtor_14066dbc0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066dbc0);
    *((void**)this) = BSTEventSink_ObjectiveState_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14066dc60  name: BSTEventSink<Trespass::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@Trespass@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@Trespass@@)
// sub_14066dc60: scalar deleting dtor for BSTEventSink<Trespass::Event>; sets vtable, frees 8-byte object if flag bit0 set
BSTEventSink* BSTEventSink::DeletingDtor_14066dc60(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066dc60);
    *(void**)this = BSTEventSink_Trespass_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066dcf0  name: BSTEventSink<FinePaid::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@FinePaid; scalar deleting destructor slot 0 of vtbl_141915910)
BSTEventSink* BSTEventSink::DeletingDtor_14066dcf0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066dcf0);
    *(void**)this = BSTEventSink_FinePaid_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066dd70  name: BSTEventSink<HoursPassed::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@HoursPassed@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@HoursPassed@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066dd70(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066dd70);
    // Install this class's vtable before the optional free.
    *((void**)this) = BSTEventSink_HoursPassed_Event_vftable;
    // Bit 0 is the "delete this" flag from the scalar deleting destructor convention.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14066de00  name: BSTEventSink<DaysPassed::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@DaysPassed; scalar deleting destructor slot 0 of vtbl_141915970)
BSTEventSink* BSTEventSink::DeletingDtor_14066de00(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized delete) */) {
    SKD_FN(14066de00);
    *(void**)this = BSTEventSink_DaysPassed_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066def0  name: BSTEventSink<DaysJailed::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@DaysJailed@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@DaysJailed@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066def0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066def0);
    // Install the BSTEventSink vtable before any optional free.
    *(void**)this = BSTEventSink_DaysJailed_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066df70  name: BSTEventSink<CriticalHitEvent::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@CriticalHitEvent; scalar deleting destructor slot 0 of vtbl_1419159d0)
// BSTEventSink<CriticalHitEvent::Event> scalar deleting dtor: set vtable, free (size 8) if flag bit 0.
BSTEventSink* BSTEventSink::DeletingDtor_14066df70(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066df70);
    *((void**)this) = BSTEventSink_CriticalHitEvent_Event_vftable;
    // bit 0 of flags requests freeing the object (deleting-dtor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e040  name: BSTEventSink<DisarmedEvent::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@DisarmedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@DisarmedEvent@@)
// Scalar deleting dtor for BSTEventSink<DisarmedEvent::Event>: set vtable, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_14066e040(bool freeSelf /* src: GUESS (high) */) {
    SKD_FN(14066e040);
    *(char**)this = BSTEventSink_DisarmedEvent_Event_vftable;
    // Scalar deleting dtor: free the 8-byte object only when requested.
    if (freeSelf)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e0d0  name: BSTEventSink<ItemsPickpocketed::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ItemsPickpocketed; scalar deleting destructor slot 0 of vtbl_141915a30)
// BSTEventSink<ItemsPickpocketed::Event> scalar deleting destructor: set vtable, optional free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e0d0(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14066e0d0);
    // Reset the vtable pointer to the BSTEventSink<ItemsPickpocketed::Event> vtable.
    *(void**)this = BSTEventSink_ItemsPickpocketed_Event_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e160  name: BSTEventSink<ItemSteal::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@ItemSteal@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@ItemSteal@@)
BSTEventSink* BSTEventSink::scalar_dtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(14066e160);
    *(void**)this = BSTEventSink_ItemSteal_Event_vftable;
    // bit 0 requests freeing the object after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e1e0  name: BSTEventSink<ItemCrafted::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@ItemCrafted@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@ItemCrafted@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066e1e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e1e0);
    // Install this class's vtable pointer.
    *(void**)this = BSTEventSink_ItemCrafted_Event_vftable;
    // Bit 0 requests deletion of the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e300  name: BSTEventSink<LocationDiscovery::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@LocationDiscovery; scalar deleting destructor slot 0 of vtbl_141915ac0)
// BSTEventSink<LocationDiscovery::Event> scalar deleting dtor: set vtbl, delete(this,8) if flag&1, return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e300(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066e300);
    // Reset the vtable to the base BSTEventSink vtable before any delete.
    *(void**)this = BSTEventSink_LocationDiscovery_Event_vftable;
    // Bit 0 requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e3b0  name: BSTEventSink<Jailing::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@Jailing@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@Jailing@@)
// deleting destructor of BSTEventSink<Jailing::Event>: set vptr, optionally free(this, 8), return this
BSTEventSink* BSTEventSink::DeletingDtor_14066e3b0(unsigned int flags) {
    SKD_FN(14066e3b0);
    *(void**)this = BSTEventSink_Jailing_Event_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066e430  name: BSTEventSink<ChestsLooted::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@ChestsLooted@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@ChestsLooted@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066e430(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e430);
    // install the vtable pointer for this class
    *(void**)this = BSTEventSink_ChestsLooted_Event_vftable;
    // bit 0 requests freeing the storage after destruction
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14066e4b0  name: BSTEventSink<TimesTrained::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@TimesTrained; scalar deleting destructor slot 0 of vtbl_141915b68)
// BSTEventSink<TimesTrained::Event> scalar deleting destructor: set vtable, optional free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e4b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e4b0);
    *(char**)this = BSTEventSink_TimesTrained_Event_vftable;
    // bit 0 set: the deleting variant also frees the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14066e530  name: BSTEventSink<TimesBartered::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@TimesBartered; scalar deleting destructor slot 0 of vtbl_141915b98)
// BSTEventSink<TimesBartered::Event> scalar deleting dtor: set vptr, optionally sized-delete this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e530(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e530);
    *(void**)this = BSTEventSink_TimesBartered_Event_vftable;
    // bit 0 of the deleting-dtor flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e5b0  name: BSTEventSink<ContractedDisease::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ContractedDisease; scalar deleting destructor slot 0 of vtbl_141915bc8)
BSTEventSink* BSTEventSink::DeletingDtor_14066e5b0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14066e5b0);
    // Store the vtable pointer first; bit 0 of the flags requests freeing the 8-byte object.
    *((void**)this) = BSTEventSink_ContractedDisease_Event_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066e630  name: BSTEventSink<SpellsLearned::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@SpellsLearned@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@SpellsLearned@@)
// sub_14066e630: BSTEventSink<SpellsLearned::Event> scalar deleting dtor (vtable store, conditional sized delete, returns this)
BSTEventSink* BSTEventSink::DeletingDtor_14066e630(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e630);
    // Reset the vtable pointer, then free the 8-byte object when bit 0 (delete flag) is set.
    *(void**)this = BSTEventSink_SpellsLearned_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e6b0  name: BSTEventSink<DragonSoulGained::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@DragonSoulGained; scalar deleting destructor slot 0 of vtbl_141915c28)
// BSTEventSink<DragonSoulGained::Event> scalar deleting destructor: set vtable, optional free, return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e6b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e6b0);
    // Reset the vtable pointer first; bit 0 of flags requests freeing the object.
    *(char**)this = BSTEventSink_DragonSoulGained_Event_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14066e730  name: BSTEventSink<SoulGemsUsed::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@SoulGemsUsed@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@SoulGemsUsed@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066e730(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e730);
    *(void**)this = BSTEventSink_SoulGemsUsed_Event_vftable;  // reset vtable to BSTEventSink
    if ((flags & 1) != 0)  // bit 0 = free the object after destruction
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14066e7b0  name: BSTEventSink<SoulsTrapped::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@SoulsTrapped@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@SoulsTrapped@@)
// sub_14066e7b0: BSTEventSink<SoulsTrapped::Event> scalar deleting dtor (vtable store, optional free of 8 bytes, returns this)
BSTEventSink* BSTEventSink::DeletingDtor_14066e7b0(unsigned int flags /* src: GUESS (medium) (bit 0 selects the free) */) {
    SKD_FN(14066e7b0);
    *(void**)this = BSTEventSink_SoulsTrapped_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14066e830  name: BSTEventSink<PoisonedWeapon::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@PoisonedWeapon; scalar deleting destructor slot 0 of vtbl_141915cb8)
// BSTEventSink<PoisonedWeapon::Event> scalar deleting dtor: set vtable, optional free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e830(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066e830);
    // Reset the vtable to the base sink's vtable before any free.
    *(void**)this = BSTEventSink_PoisonedWeapon_Event_vftable;
    // Bit 0 of flags requests freeing the object (size 8).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e8b0  name: BSTEventSink<ShoutAttack::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@ShoutAttack@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@ShoutAttack@@)
// sub_14066e8b0: BSTEventSink<ShoutAttack::Event> scalar deleting dtor (vftable store, optional free of 8 bytes)
BSTEventSink* BSTEventSink::DeletingDtor_14066e8b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e8b0);
    // Reset the vftable pointer to this sink's vtable before any free.
    *((void**)this) = BSTEventSink_ShoutAttack_Event_vftable;
    // Bit 0 of flags requests the deleting variant: free the 8-byte block.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14066e930  name: BSTEventSink<JailEscape::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@JailEscape; scalar deleting destructor slot 0 of vtbl_141915d18)
// BSTEventSink<JailEscape::Event> scalar deleting dtor: set vptr; if (flags&1) free(this, 8); return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066e930(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066e930);
    // vptr is the first qword of the object
    *((void**)this) = BSTEventSink_JailEscape_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066e9b0  name: BSTEventSink<GrandTheftHorse::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@GrandTheftHorse@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@GrandTheftHorse@@)
// sub_14066e9b0: BSTEventSink<GrandTheftHorse::Event> scalar deleting dtor (sets vtable, optional free of 8 bytes, returns this)
BSTEventSink* BSTEventSink::DeletingDtor_14066e9b0(unsigned int flags) {
    SKD_FN(14066e9b0);
    *((void**)this) = BSTEventSink_GrandTheftHorse_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066ea30  name: BSTEventSink<AssaultCrime::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@AssaultCrime; scalar deleting destructor slot 0 of vtbl_141915d78)
// BSTEventSink<AssaultCrime::Event> scalar deleting dtor: set vptr, optional free(size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_14066ea30(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066ea30);
    *(void**)this = BSTEventSink_AssaultCrime_Event_vftable;
    // bit 0 = free the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066eab0  name: BSTEventSink<MurderCrime::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@MurderCrime; scalar deleting destructor slot 0 of vtbl_141915da8)
BSTEventSink* BSTEventSink::DeletingDtor_14066eab0(unsigned int flags /* src: GUESS (high) (bit0 selects delete) */) {
    SKD_FN(14066eab0);
    *((void**)this) = BSTEventSink_MurderCrime_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14066eb30  name: BSTEventSink<LocksPicked::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@LocksPicked; scalar deleting destructor slot 0 of vtbl_141915dd8)
// BSTEventSink<LocksPicked::Event> scalar deleting dtor: set vptr, free if (flags & 1), return this
BSTEventSink* BSTEventSink::DeletingDtor_14066eb30(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14066eb30);
    *(void**)this = BSTEventSink_LocksPicked_Event_vftable;
    // bit 0 of flags requests the free
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066ebb0  name: BSTEventSink<LocationCleared::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@LocationCleared@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@LocationCleared@@)
// sub_14066ebb0: BSTEventSink<LocationCleared::Event> scalar deleting dtor (vptr store, conditional sized free)
BSTEventSink* BSTEventSink::DeletingDtor_14066ebb0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066ebb0);
    *(void**)this = BSTEventSink_LocationCleared_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14066ec30  name: BSTEventSink<ShoutMastered::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@ShoutMastered@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@ShoutMastered@@)
BSTEventSink* BSTEventSink::DeletingDtor_14066ec30(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14066ec30);
    *(char**)this = BSTEventSink_ShoutMastered_Event_vftable;
    // bit 0 requests the free call (deleting-destructor variant)
    if (deleteFlag & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1406bc140  name: BSTEventSink<BSTransformDeltaEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@VBSTransformDeltaEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@VBSTransformDeltaEvent@@)
// sub_1406bc140: scalar deleting dtor for BSTEventSink<BSTransformDeltaEvent>; sets vtable, frees if flag bit0 set.
BSTEventSink* BSTEventSink::DeletingDtor_BSTransformDeltaEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc140);
    *(void**)this = BSTEventSink_BSTransformDeltaEvent_vftable;
    // bit0 of flags selects whether the object is freed (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1406bc170  name: BSTEventSink<bhkCharacterMoveFinishEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@VbhkCharacterMoveFinishEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@VbhkCharacterMoveFinishEvent@@)
// BSTEventSink<bhkCharacterMoveFinishEvent> scalar deleting dtor: set vptr, optional sized free (8 bytes).
BSTEventSink* BSTEventSink::DeletingDtor_bhkCharacterMoveFinishEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc170);
    *(void**)this = BSTEventSink_bhkCharacterMoveFinishEvent_vftable;
    // bit 0 requests freeing the object after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1406f0000  name: BSTEventSink<BGSEventProcessedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBGSEventProcessedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBGSEventProcessedEvent@@)
// BSTEventSink<BGSEventProcessedEvent> scalar deleting dtor: set vtable, optional sized delete(this, 8).
BSTEventSink* BSTEventSink::DeletingDtor_BGSEventProcessedEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406f0000);
    *(char**)this = BSTEventSink_BGSEventProcessedEvent_vftable;
    // bit 0 requests the sized delete after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140769360  name: BSTEventSink<TESTrackedStatsEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESTrackedStatsEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESTrackedStatsEvent@@)
// sub_140769360: scalar deleting dtor for BSTEventSink<TESTrackedStatsEvent>; sets vptr, optionally frees (size 8), returns this.
BSTEventSink* BSTEventSink::DeletingDtor_TESTrackedStatsEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140769360);
    *(void**)this = BSTEventSink_TESTrackedStatsEvent_vftable;
    // bit 0 requests the delete path (free of the 8-byte object)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140769390  name: BSTEventSink<UserEventEnabledEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@VUserEventEnabledEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@VUserEventEnabledEvent@@)
// BSTEventSink<UserEventEnabledEvent> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_UserEventEnabledEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140769390);
    *(void**)this = BSTEventSink_UserEventEnabledEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140779270  name: PlayerRegionState::PlayerRegionState  // src: EXE (stores the vtables BSTEventSink<BGSActorCellEvent> -> PlayerRegionState into its object in this order (RTTI))
// sub_140779270: BSTEventSink<BGSActorCellEvent>-derived object ctor (sets vptrs, inits two sub-objects, links a2)
BSTEventSink* BSTEventSink::Construct_140779270(char* target /* src: GUESS (low) */) {
    SKD_FN(140779270);
    EhScope guard((char*)this);  // src: GUESS (medium) RAII guard for the ctor body
    *(char**)this = BSTEventSink_BGSActorCellEvent_vftable;
    uintptr_t selfPlus8 = (uintptr_t)((Struct_140779270_this*)this)->unk08;  // src: GUESS (low)
    PlayerRegionState_pInstance = selfPlus8 ? (char*)(selfPlus8 - 8) : 0;
    *(char**)this = PlayerRegionState_vftable;
    Struct_140779270_sub* sub = (Struct_140779270_sub*)((Struct_140779270_this*)this)->regionSounds;  // src: GUESS (low) first embedded sub-object
    try {
        BSTArrayHeapAllocator_ctor((char*)sub);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)&sub->count);
    } catch (...) { throw; }
    sub = (Struct_140779270_sub*)((Struct_140779270_this*)this)->borderRegions;
    try {
        BSTArrayHeapAllocator_ctor((char*)sub);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)((Struct_140779270_this*)this)->unk38);
    } catch (...) { throw; }
    ((Struct_140779270_this*)this)->isCellWithinBorder = 0x101;
    ((Struct_140779270_this*)this)->lastKnownWeatherRegion = 0;
    ((Struct_140779270_this*)this)->musicType = 0;
    ((Struct_140779270_this*)this)->eventSource = target;
    if (target)
        try {
            BSTEventSource_BGSActorCellEvent_RegisterSink(target, (char*)this);
        } catch (...) { throw; }
    return this;
}

// sub_140779350  name: PlayerRegionState::~PlayerRegionState  // src: EXE (stores the vtables PlayerRegionState -> BSTEventSink<BGSActorCellEvent> into its object in this order (RTTI))
void** BSTEventSink::Destruct_140779350() {
    SKD_FN(140779350);
    // install the derived vtable first so the callees see the sink's type
    *(char**)this = PlayerRegionState_vftable;
    BSTEventSource* sink = (BSTEventSource*)(((PlayerRegionState*)this)->eventSource);  // src: GUESS (low)
    if (sink)
        BSTEventSource_RemoveEventSink_eba40(sink, this);
    // release the buffer at +0x28 only if it was allocated, then reset its count
    if (((PlayerRegionState*)this)->borderRegions.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((PlayerRegionState*)this)->borderRegions.data));
        ((PlayerRegionState*)this)->borderRegions.size = 0;
    }
    call_ca0_rcx(&((PlayerRegionState*)this)->borderRegions.size);
    call_f30_rcx(&((PlayerRegionState*)this)->borderRegions.data);
    // same release pattern for the second buffer at +0x10
    if (((PlayerRegionState*)this)->regionSounds.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((PlayerRegionState*)this)->regionSounds.data));
        ((PlayerRegionState*)this)->regionSounds.size = 0;
    }
    call_ca0_rcx(&((PlayerRegionState*)this)->regionSounds.size);
    call_f30_rcx(&((PlayerRegionState*)this)->regionSounds.data);
    PlayerRegionState_pInstance = nullptr;
    // restore the base vtable before returning
    *(char**)this = BSTEventSink_BGSActorCellEvent_vftable;
    return (void**)BSTEventSink_BGSActorCellEvent_vftable;
}

// sub_1407b1960  name: BSTEventSink<TESFurnitureEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESFurnitureEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESFurnitureEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESFurnitureEvent(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407b1960);
    // Bit 0 of the flags requests freeing the object (sized delete, 8 bytes).
    *((void**)this) = BSTEventSink_TESFurnitureEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407b59e0  name: StaticAvoidNodeManager::~StaticAvoidNodeManager  // src: FO4_PDB (order: between 1407b5960 and 1407b5a30; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 75, here 74)
// sub_1407b59e0: BSTEventSink<CellAttachDetachEvent>-style ctor; inits base vptr, member at +0x20, clears global, sets final vptr, tail-calls sub_1411d54c0.
char* BSTEventSink::Construct_1407b59e0() {
    SKD_FN(1407b59e0);
    // base vtable first, then the subobject at +0x20 is constructed
    (*(void**)this) = StaticAvoidNodeManager_vftable;
    ((Struct_1407b59e0_this*)this)->unk08 = StaticAvoidNodeManager_vftable_BSTSingletonExplicit;
    BSTArrayBase_ClearAndFree_b66b0((char*)((Struct_1407b59e0_this*)this)->avoidNodes);
    StaticAvoidNodeManager_pInstance = 0;
    // final vtable is installed after the base work above
    ((Struct_1407b59e0_this*)this)->unk08 = BSTEventSink_CellAttachDetachEvent_vftable;
    return IStaticAvoidNodeManager_dtor((char*)this);
}

// sub_1407e1080  name: BSTEventSink<BSProceduralGeomEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@VBSProceduralGeomEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@VBSProceduralGeomEvent@@)
// BSTEventSink<BSProceduralGeomEvent> scalar deleting dtor: set vtable, conditionally free (size 8), return this
BSTEventSink* BSTEventSink::DeletingDtor_BSProceduralGeomEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407e1080);
    *((void**)this) = vtbl_14193d618;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14093bbd0  name: BSTEventSink<BSRemoteGamepadEvent>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTEventSink<BSRemoteGamepadEvent>; 2 of 2 other sourced functions in this slot have the name)
// sub_14093bbd0: BSTEventSink<BSRemoteGamepadEvent> scalar deleting dtor (vtbl store, optional sized free).
BSTEventSink* BSTEventSink::DeletingDtor_BSRemoteGamepadEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14093bbd0);
    *(void**)this = BSTEventSink_BSRemoteGamepadEvent_vftable;
    // bit 0 requests freeing the object's storage (sized free of 8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14095ee10  name: MenuControls::~MenuControls  // src: EXE (stores the vtables MenuControls -> BSTEventSink<InputEvent *> into its object in this order (RTTI))
// Destructor-like teardown for a BSTEventSink<InputEvent*>/MenuModeChangeEvent pair: resets vptrs, releases 7 held refs, clears two holder slots.
void** BSTEventSink::Destruct_14095ee10() {
    SKD_FN(14095ee10);
    *(void**)this = MenuControls_vftable;
    ((Struct_14095ee10_this*)this)->unk08 = MenuControls_vftable_BSTEventSink;
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->clickHandler);
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->directionHandler);
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->consoleOpenHandler);
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->quickSaveLoadHandler);
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->menuOpenHandler);
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->favoritesHandler);
    MenuControls_UnregisterHandler(this, ((Struct_14095ee10_this*)this)->screenshotHandler);
    release_slot(&((Struct_14095ee10_this*)this)->clickHandler);
    release_slot(&((Struct_14095ee10_this*)this)->directionHandler);
    release_slot(&((Struct_14095ee10_this*)this)->consoleOpenHandler);
    release_slot(&((Struct_14095ee10_this*)this)->quickSaveLoadHandler);
    release_slot(&((Struct_14095ee10_this*)this)->menuOpenHandler);
    release_slot(&((Struct_14095ee10_this*)this)->favoritesHandler);
    release_slot(&((Struct_14095ee10_this*)this)->screenshotHandler);
    if (((Struct_14095ee10_this*)this)->regBuffer) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_14095ee10_this*)this)->regBuffer));
        ((Struct_14095ee10_this*)this)->unk40 = 0;
    }
    if (UI_pInstance)
        BSTEventSource_MenuModeChangeEvent_UnregisterSink(((Struct_14095ee10_DAT_14219e5c0*)UI_pInstance)->unk60, &((Struct_14095ee10_this*)this)->unk08);
    BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, this);
    if (((Struct_14095ee10_this*)this)->regBuffer) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_14095ee10_this*)this)->regBuffer));
        ((Struct_14095ee10_this*)this)->unk40 = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
    ((void (*)())BSTArrayHeapAllocator_dtor)();
    if (((Struct_14095ee10_this*)this)->handlers) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_14095ee10_this*)this)->handlers));
        ((Struct_14095ee10_this*)this)->unk28 = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
    ((void (*)())BSTArrayHeapAllocator_dtor)();
    ((Struct_14095ee10_this*)this)->unk08 = BSTEventSink_MenuModeChangeEvent_vftable;
    g_pMenuControls = 0;
    *(void**)this = BSTEventSink_InputEvent_Ptr_vftable;
    return (void**)BSTEventSink_InputEvent_Ptr_vftable;
}

// sub_14098c970  name: BSTEventSink<DefaultObjectsReadyEvent::Event>::~BSTEventSink  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_14098c970: BSTEventSink<DefaultObjectsReadyEvent::Event> ctor; sets vtables, calls base ctor, clears DAT_143230018, returns this.
void** BSTEventSink::Construct_14098c970() {
    SKD_FN(14098c970);
    try {
        *((void**)this) = UIBlurManager_vftable;
        DefaultObjectsReadyEvent_UnregisterSink(this);
    } catch (...) {
        throw;
    }
    *((void**)this) = BSTEventSink_DefaultObjectsReadyEvent_Event_vftable;
    g_pUIBlurManager = nullptr;
    return (void**)BSTEventSink_DefaultObjectsReadyEvent_Event_vftable;
}

// sub_1409a33b0  name: BSTEventSink<WeaponAttack::Event>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UEvent@WeaponAttack@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UEvent@WeaponAttack@@)
// sub_1409a33b0: scalar deleting dtor for BSTEventSink<WeaponAttack::Event>; stores vtable, conditionally sized-deletes, returns this
BSTEventSink* BSTEventSink::DeletingDtor_1409a33b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409a33b0);
    *((void**)this) = BSTEventSink_WeaponAttack_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409a3560  name: BSTEventSink<SpellAttack::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@SpellAttack; scalar deleting destructor slot 0 of vtbl_1419880d0)
// BSTEventSink<SpellAttack::Event> scalar deleting destructor: set vftable, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_1409a3560(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409a3560);
    *(void**)this = BSTEventSink_SpellAttack_Event_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409a4870  name: BSTEventSink<SpellAttack::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@SpellAttack; stores vtbl_1419880d0 as its own vptr)
// BSTEventSink<SpellAttack::Event> teardown: release self+8 if set, zero self+0x18, reset vptr.
void** BSTEventSink::Destruct_1409a4870() {
    SKD_FN(1409a4870);
    try {
        // Release the held sub-object only if it was set.
        if (((Struct_1409a4870_this*)this)->entries) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_1409a4870_this*)this)->entries));
            ((Struct_1409a4870_this*)this)->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1409a4870_this*)this)->entryCount);
        BSTArrayHeapAllocator_dtor(&((Struct_1409a4870_this*)this)->entries);
    } catch (...) {
        throw;
    }
    // Reset the vptr to this class's vtable.
    *(void**)this = BSTEventSink_SpellAttack_Event_vftable;
    return (void**)BSTEventSink_SpellAttack_Event_vftable;
}

// sub_1409a48d0  name: BSTEventSink::~BSTEventSink  // src: GUESS (confidence: medium) (resets vtable at end, tears down two members, returns self-type vtable; destructor-like body)
// sub_1409a48d0: BSTEventSink<WeaponAttack::Event> reset; sets vtable and tears down two members
void** BSTEventSink::Destruct_1409a48d0() {
    SKD_FN(1409a48d0);
    try {
        // tear down the first member only when it is set
        if (((Struct_1409a48d0_this*)this)->entries) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_1409a48d0_this*)this)->entries));
            ((Struct_1409a48d0_this*)this)->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1409a48d0_this*)this)->entryCount);
        BSTArrayHeapAllocator_dtor(&((Struct_1409a48d0_this*)this)->entries);
        (*(void**)this) = BSTEventSink_WeaponAttack_Event_vftable;
        return (void**)BSTEventSink_WeaponAttack_Event_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1409a4930  name: BSTEventSink<ShoutAttack::Event>::BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ShoutAttack; constructor stores vtbl_141915ce8)
// BSTEventSink<ShoutAttack::Event> ctor-style init: conditional holder release, two sub-calls, set vftable.
void** BSTEventSink::Construct_Event() {
    SKD_FN(1409a4930);
    try {
        if (((Struct_1409a4870_this*)this)->entries) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_1409a4870_this*)this)->entries));
            ((Struct_1409a4870_this*)this)->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1409a4870_this*)this)->entryCount);
        BSTArrayHeapAllocator_dtor(&((Struct_1409a4870_this*)this)->entries);
        (*(void**)this) = BSTEventSink_ShoutAttack_Event_vftable;  // store vtbl_141915ce8 at offset 0
    } catch (...) {
        throw;
    }
    return (void**)BSTEventSink_ShoutAttack_Event_vftable;
}

// sub_1409a4990  name: FavoriteShoutHandler::~FavoriteShoutHandler  // src: GUESS (confidence: medium) (sets derived vptr, calls base dtor, releases holder at +8, then resets to BSTEventSink vptr)
// FavoriteShoutHandler dtor (sub_1409a4990): vptr, base dtor, holder release, final BSTEventSink vptr.
void** BSTEventSink::Destruct_1409a4990() {
    SKD_FN(1409a4990);
    try {
        (*(void**)this) = FavoriteShoutHandler_vftable;
        ShoutAttack_NotifyEventSource(this);
        if (((Struct_1409a4870_this*)this)->entries) {
            // holder at +8 is BSTArrayBase-style; release its buffer first
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_1409a4870_this*)this)->entries));
            ((Struct_1409a4870_this*)this)->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1409a4870_this*)this)->entryCount);
        BSTArrayHeapAllocator_dtor(&((Struct_1409a4870_this*)this)->entries);
        (*(void**)this) = BSTEventSink_ShoutAttack_Event_vftable;
        return (void**)BSTEventSink_ShoutAttack_Event_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1409a4a00  name: FavoriteSpellHandler::~FavoriteSpellHandler  // src: EXE (RTTI ?A0x5c8159ce::FavoriteSpellHandler; destructor stores vtbl_141988100)
// FavoriteSpellHandler::~FavoriteSpellHandler (sub_1409a4a00): reset vptrs, release members at +8/+0x18.
void* BSTEventSink::Destruct_1409a4a00() {
    SKD_FN(1409a4a00);
    HandlerGuard g = {((char*)this)};  // src: GUESS (low) scope guard; resets vptr on exit
    *(void**)this = FavoriteSpellHandler_vftable;
    sub_1407ad400((long long)this);
    if (((Struct_1409a4870_this*)this)->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_1409a4870_this*)this)->entries));  // BSTArrayBase::FreeBuffer
        ((Struct_1409a4870_this*)this)->entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&((Struct_1409a4870_this*)this)->entryCount);
    return BSTEventSink_SpellAttack_Event_vftable;
}

// sub_1409a4a70  name: FavoriteWeaponHandler::~FavoriteWeaponHandler  // src: GUESS (confidence: medium) (resets vptr to the BSTEventSink base, calls base dtor, releases holder at +8, then sets the final vp)
// FavoriteWeaponHandler dtor body (vptr set, base dtor, holder release, BSTEventSink vptr).
void** BSTEventSink::Destruct_1409a4a70() {
    SKD_FN(1409a4a70);
    (*(void**)this) = FavoriteWeaponHandler_vftable;  // vptr at offset 0 set to the handler's table first
    sub_14073e450(this);
    if (((Struct_1409a4a70_this*)this)->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_1409a4a70_this*)this)->entries));
        ((Struct_1409a4a70_this*)this)->entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&((Struct_1409a4a70_this*)this)->entryCount);
    BSTArrayHeapAllocator_dtor(&((Struct_1409a4a70_this*)this)->entries);
    (*(void**)this) = BSTEventSink_WeaponAttack_Event_vftable;  // final vptr: base BSTEventSink table
    return (void**)BSTEventSink_WeaponAttack_Event_vftable;
}

// sub_1409c1cd0  name: BSTEventSink::BSTEventSink  // src: GUESS (confidence: medium) (writes vtable twice, registers self with global event source at +0x10, returns self; constructor sha)
// sub_1409c1cd0: BSTEventSink<BSPathEvent>-style ctor; registers with global sink, clears DAT_143259048.
void** BSTEventSink::Construct_1409c1cd0() {
    SKD_FN(1409c1cd0);
    try {
        *((void**)this) = SkyrimScript_PathingCallbackMgr_vftable;
        if (BSPathEventManager_pInstance)
            sub_1409c3070(&BSPathEventManager_pInstance->eventSource, this);
        sub_1409c2720((char*)this + 0x20, (void*)EmptyFunction_c2bf0, true);
    } catch (...) {
        throw;
    }
    *((void**)this) = BSTEventSink_BSPathEvent_vftable;
    GameScript_PathingCallbackMgr_pInstance = 0;
    return (void**)BSTEventSink_BSPathEvent_vftable;
}

// sub_1409c2a80  name: BSTEventSink<BSPathEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBSPathEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBSPathEvent@@)
// sub_1409c2a80: BSTEventSink<BSPathEvent> scalar deleting dtor (vptr store, optional sized free, returns this)
BSTEventSink* BSTEventSink::DeletingDtor_BSPathEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409c2a80);
    // Reset the vtable pointer to the BSTEventSink<BSPathEvent> vtable before any free.
    *(void**)this = BSTEventSink_BSPathEvent_vftable;
    // Bit 0 set means the object was heap-allocated and must be freed with its size (8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409cb0f0  name: BSTEventSink<TESQuestStartStopEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESQuestStartStopEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESQuestStartStopEvent@@)
// BSTEventSink<TESQuestStartStopEvent> scalar deleting dtor: set vptr, optional free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESQuestStartStopEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409cb0f0);
    *(char**)this = BSTEventSink_TESQuestStartStopEvent_vftable;
    // bit 0 set: the object was heap-allocated and must be freed
    if (deleteFlags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409efa50  name: BSTEventSink<BSScript::StatsEvent>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UStatsEvent@BSScript; scalar deleting destructor slot 0 of vtbl_141991448)
// BSTEventSink<BSScript::StatsEvent> scalar deleting dtor: set vtable, optional free(this, 8).
BSTEventSink* BSTEventSink::DeletingDtor_StatsEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efa50);
    *((void**)this) = BSTEventSink_BSScript_StatsEvent_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409efa80  name: BSTEventSink<TESActivateEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESActivateEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESActivateEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESActivateEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efa80);
    // Install this class's vtable pointer.
    *(void**)this = BSTEventSink_TESActivateEvent_vftable;
    // Bit 0 of flags requests deletion of the object after destruction.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409efab0  name: BSTEventSink<TESActiveEffectApplyRemoveEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESActiveEffectApplyRemoveEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESActiveEffectApplyRemoveEvent@@)
// sub_1409efab0: BSTEventSink<TESActiveEffectApplyRemoveEvent> scalar deleting dtor (vptr set, optional free of size 8)
BSTEventSink* BSTEventSink::DeletingDtor_TESActiveEffectApplyRemoveEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efab0);
    // Reset the vtable pointer to the base sink before any optional free.
    *(void**)this = BSTEventSink_TESActiveEffectApplyRemoveEvent_vftable;
    // Bit 0 of flags requests the deleting variant: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efae0  name: BSTEventSink<TESActorLocationChangeEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESActorLocationChangeEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESActorLocationChangeEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESActorLocationChangeEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efae0);
    *(void**)this = BSTEventSink_TESActorLocationChangeEvent_vftable;
    // bit 0 requests freeing the object itself (delete-style flag)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efb10  name: BSTEventSink<TESAmiiboForcedStopDetectionEvent>::~BSTEventSink  // src: GUESS (confidence: high) (scalar deleting destructor pattern; sets vptr, frees self when flags bit 0 set)
// sub_1409efb10: BSTEventSink<TESAmiiboForcedStopDetectionEvent> scalar deleting dtor (vptr set, conditional free of 8-byte object)
BSTEventSink* BSTEventSink::DeletingDtor_TESAmiiboForcedStopDetectionEvent(unsigned int flags) {
    SKD_FN(1409efb10);
    *((void**)this) = BSTEventSink_TESAmiiboForcedStopDetectionEvent_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_1409efb40  name: BSTEventSink::~BSTEventSink  // src: GUESS (confidence: medium) (resets vtable pointer, then frees self when flags bit 0 is set scalar deleting dtor)
BSTEventSink* BSTEventSink::DeletingDtor_TESAmiiboTouchEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efb40);
    // Restore this sink's vtable pointer before any free.
    *(void**)this = BSTEventSink_TESAmiiboTouchEvent_vftable;
    // Bit 0 of the deleting-dtor flags requests freeing the object.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409efb70  name: BSTEventSink<TESBookReadEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESBookReadEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESBookReadEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESBookReadEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efb70);
    // Install this class's vtable first, so the object is valid while it is torn down.
    *(void**)this = BSTEventSink_TESBookReadEvent_vftable;
    // Bit 0 requests the deleting variant, which frees the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409efba0  name: BSTEventSink<TESCellAttachDetachEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESCellAttachDetachEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESCellAttachDetachEvent@@)
// BSTEventSink<TESCellAttachDetachEvent> scalar deleting dtor: set vptr, optional sized delete (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESCellAttachDetachEvent(unsigned int flags /* src: GUESS (high) bit 0 selects delete */) {
    SKD_FN(1409efba0);
    *((void**)this) = BSTEventSink_TESCellAttachDetachEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1409efbd0  name: BSTEventSink<TESCellFullyLoadedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESCellFullyLoadedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESCellFullyLoadedEvent@@)
// sub_1409efbd0: scalar deleting dtor for BSTEventSink<TESCellFullyLoadedEvent>; sets vptr, frees if bit0 of a2 set, returns this.
BSTEventSink* BSTEventSink::DeletingDtor_TESCellFullyLoadedEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efbd0);
    *((void**)this) = BSTEventSink_TESCellFullyLoadedEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efc00  name: BSTEventSink<TESCombatEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESCombatEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESCombatEvent@@)
// sub_1409efc00: BSTEventSink<TESCombatEvent> scalar deleting dtor (vtable store, optional sized delete)
BSTEventSink* BSTEventSink::DeletingDtor_TESCombatEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efc00);
    *(void**)this = BSTEventSink_TESCombatEvent_vftable;
    // bit 0 requests freeing the object, passing its size (8) to the delete helper
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efc30  name: BSTEventSink<TESContainerChangedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESContainerChangedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESContainerChangedEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESContainerChangedEvent(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1409efc30);
    *(void**)this = BSTEventSink_TESContainerChangedEvent_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efc60  name: BSTEventSink<TESDeathEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESDeathEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESDeathEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESDeathEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efc60);
    // Install this class's vtable before any teardown call.
    *((void**)this) = BSTEventSink_TESDeathEvent_vftable;
    // Bit 0 requests freeing the object (scalar deleting destructor), size 8.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1409efc90  name: BSTEventSink<TESDestructionStageChangedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESDestructionStageChangedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESDestructionStageChangedEvent@@)
// BSTEventSink<TESDestructionStageChangedEvent> scalar deleting dtor: set vptr, free(this, 8) if flag bit0
BSTEventSink* BSTEventSink::DeletingDtor_TESDestructionStageChangedEvent(unsigned int flags) {
    SKD_FN(1409efc90);
    *((void**)this) = BSTEventSink_TESDestructionStageChangedEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1409efcc0  name: BSTEventSink<TESEnterBleedoutEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESEnterBleedoutEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESEnterBleedoutEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESEnterBleedoutEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efcc0);
    // Reset the vtable pointer to this class's table.
    *(void**)this = BSTEventSink_TESEnterBleedoutEvent_vftable;
    // Bit 0 requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efcf0  name: BSTEventSink<TESEquipEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESEquipEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESEquipEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESEquipEvent(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409efcf0);
    // Reset the vtable pointer to this class's table.
    *(void**)this = BSTEventSink_TESEquipEvent_vftable;
    // Bit 0 of flags requests freeing the object (deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efd20  name: BSTEventSink<TESFastTravelEndEvent>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<TESFastTravelEndEvent>; 1 of 1 other sourced functions in this slot have the name)
// BSTEventSink<TESFastTravelEndEvent> scalar deleting dtor: set vtable, conditionally free(this, 8)
BSTEventSink* BSTEventSink::DeletingDtor_TESFastTravelEndEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409efd20);
    *(void**)this = BSTEventSink_TESFastTravelEndEvent_vftable;
    // bit 0 of the flags requests freeing the object (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efd50  name: BSTEventSink<TESFormDeleteEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESFormDeleteEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESFormDeleteEvent@@)
// sub_1409efd50: BSTEventSink<TESFormDeleteEvent> scalar deleting dtor (vptr store, optional sized free)
BSTEventSink* BSTEventSink::DeletingDtor_TESFormDeleteEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409efd50);
    // Reset the vtable pointer to the BSTEventSink<TESFormDeleteEvent> vtable.
    *(void**)this = BSTEventSink_TESFormDeleteEvent_vftable;
    // Bit 0 requests freeing the 8-byte object itself.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409efd80  name: BSTEventSink<TESGrabReleaseEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESGrabReleaseEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESGrabReleaseEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESGrabReleaseEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efd80);
    *((void**)this) = BSTEventSink_TESGrabReleaseEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409efdb0  name: BSTEventSink<TESHitEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESHitEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESHitEvent@@)
// sub_1409efdb0: BSTEventSink<TESHitEvent> scalar deleting dtor (sets vptr, optionally frees)
BSTEventSink* BSTEventSink::DeletingDtor_TESHitEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409efdb0);
    // Reset the vtable pointer to BSTEventSink<TESHitEvent>'s before any free.
    *((void**)this) = BSTEventSink_TESHitEvent_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409efde0  name: BSTEventSink<TESInitScriptEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESInitScriptEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESInitScriptEvent@@)
// BSTEventSink<TESInitScriptEvent> scalar deleting dtor: set vptr, optional sized free, return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESInitScriptEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efde0);
    *((void**)this) = BSTEventSink_TESInitScriptEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efe10  name: BSTEventSink<TESLockChangedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESLockChangedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESLockChangedEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESLockChangedEvent(unsigned int flag) {
    SKD_FN(1409efe10);
    // Install this class's vtable before any optional free.
    *(void**)this = BSTEventSink_TESLockChangedEvent_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1409efe40  name: BSTEventSink<TESMagicEffectApplyEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESMagicEffectApplyEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESMagicEffectApplyEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESMagicEffectApplyEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409efe40);
    *(char**)this = BSTEventSink_TESMagicEffectApplyEvent_vftable;  // install the sink's vtable pointer
    if ((flags & 1) != 0)  // bit 0 = delete flag: free the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409efe70  name: BSTEventSink<TESMagicWardHitEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESMagicWardHitEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESMagicWardHitEvent@@)
// BSTEventSink<TESMagicWardHitEvent> scalar deleting dtor: set vptr, optionally sized-delete, return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESMagicWardHitEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efe70);
    *(void**)this = BSTEventSink_TESMagicWardHitEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409efea0  name: BSTEventSink<TESMoveAttachDetachEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESMoveAttachDetachEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESMoveAttachDetachEvent@@)
// BSTEventSink<TESMoveAttachDetachEvent> scalar deleting destructor (sets vtable, conditional sized free)
BSTEventSink* BSTEventSink::DeletingDtor_TESMoveAttachDetachEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409efea0);
    // vtable pointer is written first; bit 0 of flags requests freeing the 8-byte object
    *(void**)this = BSTEventSink_TESMoveAttachDetachEvent_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409efed0  name: BSTEventSink<TESObjectLoadedEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESObjectLoadedEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESObjectLoadedEvent@@)
// sub_1409efed0: BSTEventSink<TESObjectLoadedEvent> dtor-thunk: set vptr, optional free(this,8), return this
BSTEventSink* BSTEventSink::DeletingDtor_TESObjectLoadedEvent(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1409efed0);
    *((void**)this) = BSTEventSink_TESObjectLoadedEvent_vftable;
    if ((freeFlags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409eff00  name: BSTEventSink<TESObjectREFRTranslationEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESObjectREFRTranslationEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESObjectREFRTranslationEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESObjectREFRTranslationEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409eff00);
    // install this class's vtable first
    *((void**)this) = BSTEventSink_TESObjectREFRTranslationEvent_vftable;
    // bit 0 set: free the object (deleting-destructor path)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1409eff30  name: BSTEventSink<TESPackageEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESPackageEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESPackageEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESPackageEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409eff30);
    *(void**)this = BSTEventSink_TESPackageEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409eff60  name: BSTEventSink<TESPerkEntryRunEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESPerkEntryRunEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESPerkEntryRunEvent@@)
// BSTEventSink<TESPerkEntryRunEvent> scalar deleting dtor: set vtable, free if flags&1, return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESPerkEntryRunEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409eff60);
    *(char**)this = BSTEventSink_TESPerkEntryRunEvent_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409eff90  name: BSTEventSink<TESPlayerBowShotEvent>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<TESPlayerBowShotEvent>; 1 of 1 other sourced functions in this slot have the name)
// sub_1409eff90: BSTEventSink<TESPlayerBowShotEvent> scalar deleting dtor (vtable store, optional free(this, 8), return this)
BSTEventSink* BSTEventSink::DeletingDtor_TESPlayerBowShotEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409eff90);
    *(void**)this = BSTEventSink_TESPlayerBowShotEvent_vftable;
    // bit 0 of flags requests freeing the object after the vtable store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409effc0  name: BSTEventSink<TESQuestInitEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESQuestInitEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESQuestInitEvent@@)
// BSTEventSink<TESQuestInitEvent> scalar deleting dtor: set vptr, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_TESQuestInitEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409effc0);
    // Reset the vtable pointer to the BSTEventSink<TESQuestInitEvent> vtable.
    *(void**)this = BSTEventSink_TESQuestInitEvent_vftable;
    // Bit 0 of flags requests the delete path, which frees the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409efff0  name: BSTEventSink<TESQuestStageEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESQuestStageEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESQuestStageEvent@@)
// sub_1409efff0: scalar deleting dtor for BSTEventSink<TESQuestStageEvent>; sets vtable, frees if flags&1
BSTEventSink* BSTEventSink::DeletingDtor_TESQuestStageEvent(unsigned int flags) {
    SKD_FN(1409efff0);
    *((void**)this) = BSTEventSink_TESQuestStageEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1409f0020  name: BSTEventSink<TESResetEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESResetEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESResetEvent@@)
// sub_1409f0020: BSTEventSink<TESResetEvent> scalar deleting dtor (vtable store; if (flags&1) free(this,8); return this)
BSTEventSink* BSTEventSink::DeletingDtor_TESResetEvent(unsigned int flags) {
    SKD_FN(1409f0020);
    *(char**)this = BSTEventSink_TESResetEvent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1409f0050  name: BSTEventSink<TESResolveNPCTemplatesEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESResolveNPCTemplatesEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESResolveNPCTemplatesEvent@@)
// BSTEventSink<TESResolveNPCTemplatesEvent> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESResolveNPCTemplatesEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0050);
    // Bit 0 of flags requests freeing the object (scalar deleting dtor).
    *((void**)this) = BSTEventSink_TESResolveNPCTemplatesEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f0080  name: BSTEventSink<TESSceneActionEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSceneActionEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSceneActionEvent@@)
// BSTEventSink<TESSceneActionEvent> scalar deleting dtor: set vptr, optional sized free, return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESSceneActionEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f0080);
    *(void**)this = BSTEventSink_TESSceneActionEvent_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f00b0  name: BSTEventSink<TESSceneEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSceneEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSceneEvent@@)
// sub_1409f00b0: BSTEventSink<TESSceneEvent> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTEventSink* BSTEventSink::DeletingDtor_TESSceneEvent(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1409f00b0);
    *(void**)this = BSTEventSink_TESSceneEvent_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f00e0  name: BSTEventSink<TESScenePhaseEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESScenePhaseEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESScenePhaseEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESScenePhaseEvent(unsigned int flags) {
    SKD_FN(1409f00e0);
    *((void**)this) = BSTEventSink_TESScenePhaseEvent_vftable;
    // flags bit 0 = free the object (size 8) after the vtable is reset
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1409f0110  name: BSTEventSink<TESSellEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSellEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSellEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESSellEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0110);
    *(char**)this = BSTEventSink_TESSellEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f0140  name: BSTEventSink<TESSwitchRaceCompleteEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESSwitchRaceCompleteEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESSwitchRaceCompleteEvent@@)
// BSTEventSink<TESSwitchRaceCompleteEvent> scalar deleting dtor: set vptr, optional free(this).
BSTEventSink* BSTEventSink::DeletingDtor_TESSwitchRaceCompleteEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0140);
    *(void**)this = BSTEventSink_TESSwitchRaceCompleteEvent_vftable;
    // bit 0 of flags requests freeing the object storage
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409f0170  name: BSTEventSink<TESTopicInfoEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESTopicInfoEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESTopicInfoEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESTopicInfoEvent(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409f0170);
    *((void**)this) = BSTEventSink_TESTopicInfoEvent_vftable;
    // bit 0 of the flags requests freeing the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1409f01a0  name: BSTEventSink<TESTrapHitEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESTrapHitEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESTrapHitEvent@@)
// BSTEventSink<TESTrapHitEvent> scalar deleting dtor: set vtable, optionally free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESTrapHitEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f01a0);
    *(char**)this = BSTEventSink_TESTrapHitEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1409f01d0  name: BSTEventSink<TESTriggerEnterEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESTriggerEnterEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESTriggerEnterEvent@@)
// Scalar deleting dtor for BSTEventSink<TESTriggerEnterEvent>: set vptr, optionally free (size 8).
BSTEventSink* BSTEventSink::DeletingDtor_TESTriggerEnterEvent(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1409f01d0);
    (*(void**)this) = BSTEventSink_TESTriggerEnterEvent_vftable;  // vptr slot at object start
    if ((freeMemory & 1) != 0)  // free only when the caller asks for it
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1409f0200  name: BSTEventSink<TESTriggerEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESTriggerEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESTriggerEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESTriggerEvent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409f0200);
    *((void**)this) = BSTEventSink_TESTriggerEvent_vftable;
    // bit 0 requests that the object itself be freed after teardown
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f0230  name: BSTEventSink<TESTriggerLeaveEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESTriggerLeaveEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESTriggerLeaveEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_TESTriggerLeaveEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0230);
    *((void**)this) = BSTEventSink_TESTriggerLeaveEvent_vftable;
    // bit 0 of flags requests freeing the object after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f0260  name: BSTEventSink<TESUniqueIDChangeEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UTESUniqueIDChangeEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UTESUniqueIDChangeEvent@@)
// Scalar deleting destructor for BSTEventSink<TESUniqueIDChangeEvent>: set vtable, optionally free (size 8), return this.
BSTEventSink* BSTEventSink::DeletingDtor_TESUniqueIDChangeEvent(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1409f0260);
    *(char**)this = BSTEventSink_TESUniqueIDChangeEvent_vftable;
    // Bit 0 of the flags argument selects whether the object is freed.
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140a67dc0  name: BSTEventSink::~BSTEventSink  // src: GUESS (confidence: high) (sets vptr to the sink's vtable, then frees 8-byte object when flag bit 0 is set)
// sub_140a67dc0: BSTEventSink<DeviceConnected> ctor/scalar-delete: set vptr, optionally free(this, 8).
BSTEventSink* BSTEventSink::DeletingDtor_DeviceConnected(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140a67dc0);
    *((void**)this) = BSTEventSink_SpeechRecognitionEvents_DeviceConnected_vftable;
    // bit 0 of flag set: scalar-delete path, free the 8-byte object
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140a67df0  name: BSTEventSink<SpeechRecognitionEvents::DeviceReady>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<SpeechRecognitionEvents::DeviceReady>; 1 of 1 other sourced functions in this slot have the name)
// sub_140a67df0: BSTEventSink<DeviceReady> scalar deleting dtor (sets vptr; if (flags&1) free(this, 8)); returns this.
BSTEventSink* BSTEventSink::DeletingDtor_DeviceReady(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a67df0);
    *((void**)this) = BSTEventSink_SpeechRecognitionEvents_DeviceReady_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a67e20  name: BSTEventSink<SpeechRecognitionEvents::Interference>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<SpeechRecognitionEvents::Interference>; 1 of 1 other sourced functions in this slot have the name)
// sub_140a67e20: BSTEventSink<SpeechRecognitionEvents::Interference> scalar deleting dtor (vptr store, optional sized free)
BSTEventSink* BSTEventSink::DeletingDtor_Interference(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a67e20);
    // Install this class's vtable before any destruction work.
    *(void**)this = BSTEventSink_SpeechRecognitionEvents_Interference_vftable;
    // Bit 0 requests freeing the object itself (size 8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140a67e50  name: BSTEventSink<SpeechRecognitionEvents::Recognition>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<SpeechRecognitionEvents::Recognition>; 1 of 1 other sourced functions in this slot have the name)
BSTEventSink* BSTEventSink::DeletingDtor_Recognition(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a67e50);
    // reset vtable pointer to the BSTEventSink vtable
    *(char**)this = BSTEventSink_SpeechRecognitionEvents_Recognition_vftable;
    // bit 0 requests freeing the object (deleting variant)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141095a70  name: BSTEventSink<BSThreadEvent::ThreadEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UThreadEvent@BSThreadEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UThreadEvent@BSThreadEvent@@)
BSTEventSink* BSTEventSink::DeletingDtor_ThreadEvent(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141095a70);
    // Install the sink's vtable before anything else runs.
    *(void**)this = BSTEventSink_BSThreadEvent_ThreadEvent_vftable;
    // Bit 0 set: the caller wants the object freed (scalar deleting destructor).
    if (freeFlag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411b46e0  name: BSTEventSink<BSMusicEvent>::~BSTEventSink  // src: GUESS (confidence: medium) (Destructor resets vtable, frees the BSTArray member, and clears a singleton pointer; the folder is B)
// sub_1411b46e0: destructor of BSMusicEvent sink singleton (DAT_1431a57a0)
void BSTEventSink::Destruct_BSMusicEvent() {
    SKD_FN(1411b46e0);
    MusicSink* self = (MusicSink*)this;
    self->MusicSink::~MusicSink();
}

// sub_1411b5020  name: BSTEventSink<BSMusicEvent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTEventSink@UBSMusicEvent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTEventSink@UBSMusicEvent@@)
// BSTEventSink<BSMusicEvent> scalar deleting dtor: set vtable, free if flags&1, return this.
BSTEventSink* BSTEventSink::DeletingDtor_BSMusicEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411b5020);
    *(void**)this = BSTEventSink_BSMusicEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141599830  name: BSTEventSink<BSGamepadEvent>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTEventSink<BSGamepadEvent>; 2 of 2 other sourced functions in this slot have the name)
// sub_141599830: BSTEventSink<BSGamepadEvent> scalar deleting dtor (set vptr; if (flags&1) free(this,8); return this)
BSTEventSink* BSTEventSink::DeletingDtor_BSGamepadEvent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141599830);
    *(void**)this = BSTEventSink_BSGamepadEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
