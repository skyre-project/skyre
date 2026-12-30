// BGSStoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManager.h
#include "polymorphic_object.h"
#include "types/Struct_140ff9de0.h"
#include "types/BGSStoryManagerQuestFinder.h"
#include "types/MemoryManager.h"
#include "types/BGSStoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140533f40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140533f40_self_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140533f40_self_2) == 0x28, "Struct_140533f40_self_2 layout");
}

namespace {
// Struct_140533f40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140533f40_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char unk08[0x1C];          // 08  src: SHAPE (embedded object: address only)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140533f40_self) == 0x28, "Struct_140533f40_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a /* src: GUESS (low) */);  // 140ce0cb0
extern "C" char* DAT_1421a3700;
extern "C" char vtbl_1418e7558[];
extern "C" char vtbl_1418e7528[];
extern "C" char vtbl_1418e7568[];
extern "C" char DAT_1420b3b40[];
extern "C" char DAT_1420b3b3c[];
extern "C" char DAT_1420b3b38[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418e7558[];
extern "C" void SkyrimScript_Log_Close(void*);  // 140ff9de0
extern "C" void TESFormEntryArray_Clear(void*);  // 1405350d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140533f40  name: BGSStoryEventManager::BGSStoryEventManager  // src: GUESS (confidence: medium) (singleton ctor, publishes self in DAT_1421a3700)
// sub_140533f40 -- BGSStoryEventManager-style singleton ctor (in place at a1 = DAT_143231080): publishes itself in
// DAT_1421a3700 (via the +8 base sub-object cast: null stays null), vptr vtbl_1418e7558, empty event array/table
// fields, then under alloc tag 0x5a allocates the 0xc0-byte BGSStoryManagerQuestFinder (BGSStoryManagerTreeVisitor
// base vtbl_1418e7528 -> vtbl_1418e7568, two empty scatter tables with sentinels DAT_1420b3b3c / DAT_1420b3b38)
// into +0x48. Returns a1.
// Was a skipped trap stub on the boot path: DAT_1421a3700 stayed null and sub_1401b72e0's final store
// `*(DAT_1421a3700 + 0x10) = form` faulted (class 12). Promoted from drafts/shared/tesforms (raw TLS -> core1_tlsAllocTag,
// vtables as vtbl_).
BGSStoryManager* BGSStoryManager::BGSStoryEventManager_140533f40() {
    SKD_FN(140533f40);
    Struct_140533f40_self* self /* src: GUESS (high) */ = (Struct_140533f40_self*)this;
    char* base = (char*)&self->unk08;  // src: GUESS (medium)
    BGSStoryEventManager_pInstance = base ? base - 8 : 0;
    self->vtbl = vtbl_1418e7558;
    this->root = 0;
    *(unsigned long long*)((Struct_140533f40_self_2*)self)->unk24 = 0;
    this->eventBranchMap.good = 0;
    *(void**)&this->eventBranchMap.sentinel = g_BGSStoryEventManager_ctor_33f40_data_3;
    this->eventBranchMap.entries = 0;
    this->visitor = nullptr;
    this->nextQueryID = 1;
    this->log = nullptr;

    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x5a;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSStoryManagerQuestFinder* finder = (BGSStoryManagerQuestFinder*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xc0, 0, false);  // src: GUESS (medium)
    if (finder) {
        *(void**)finder = vtbl_1418e7528;
        finder->timer = 0;
        finder->currentCursorDepth = 0xffffffffu;
        finder->lastQuestParent = 0;
        BSTArrayHeapAllocator_ctor(&finder->cursorAncestry);
        BSTArrayBase_ctor(&finder->cursorAncestry.size);
        finder->queryID = 0;
        *(void**)finder = vtbl_1418e7568;
        finder->eventID = 0;
        finder->event = 0;
        finder->foundQuestA = 0;
        *(unsigned char*)&finder->unk58 = 0;
        *(unsigned long long*)&finder->numQuestsStarted.capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member BGSStoryManagerQuestFinder)
        finder->numQuestsStarted.good = 0;
        finder->numQuestsStarted.sentinel = g_BGSStoryEventManager_ctor_33f40_data_2;
        finder->numQuestsStarted.entries = 0;
        *(unsigned long long*)&finder->knownFailures.capacity = 0;
        finder->knownFailures.good = 0;
        finder->knownFailures.sentinel = g_BGSStoryEventManager_ctor_33f40_data;
        finder->knownFailures.entries = 0;
    } else {
        finder = 0;
    }
    this->visitor = finder;
    core1_tlsAllocTag = oldTag;
    return (BGSStoryManager*)self;  // src: GUESS (low)
}

// sub_140535200  name: BGSStoryManager::`scalar deleting destructor'  // src: LE_MAP (??_GBGSStoryManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSStoryManager)
// sub_140535200: vtable reset + member teardown + conditional sized free (scalar deleting dtor shape)
BGSStoryManager* BGSStoryManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140535200);
    Struct_140ff9de0* unk58Obj = (Struct_140ff9de0*)this->log;  // src: GUESS (low)
    (*(void**)this) = BGSStoryManager_vftable;
    if (unk58Obj) {
        SkyrimScript_Log_Close(unk58Obj);
        operator_delete_sized(unk58Obj, 0x58);
    }
    void** obj48 = (void**)this->visitor;  // src: GUESS (medium)
    if (obj48)
        ((PolymorphicObject*)obj48)->DeletingDtor(1);
    TESFormEntryArray_Clear(&this->eventBranchMap.pad08);
    BGSStoryEventManager_pInstance = nullptr;
    // flags bit 0: free this with the 0x60 size (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}
