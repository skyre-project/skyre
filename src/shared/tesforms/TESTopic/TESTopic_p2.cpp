// TESTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopic.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESTopic.cpp.
#include "bst_array_push.h"
#include "types/TESCondition.h"
#include "types/Struct_1403ef8f0.h"
#include "types/Struct_1403ef3c0.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include <stdint.h>
#include <stddef.h>
#include "types/DialogueItem.h"
#include "types/Actor.h"
#include "mem_tag_field_vcall.h"
#include "field_vcall_dyn_cast.h"
#include <stdlib.h>
#include "types/_nested.h"
#include "types/Struct_1403ba390.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/MemoryManager.h"
#include "types/GameSettingCollection.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1403ef3c0_DAT_14209ce58_el.h"

namespace {
// Struct_1403efe80_DAT_14209cdd0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403efe80_DAT_14209cdd0_el {
    void* categoryName;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1403efe80_nodeMem: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1403efe80_nodeMem {
    unsigned char _pad_0[0x8];
    void* defaultText;                        // 08  src: GUESS (medium)
    void* name;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403ee220_DAT_14209ce5c_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403ee220_DAT_14209ce5c_el {
    int subtypeCode;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];         // 04
};
}

namespace {
// Struct_1403ef8f0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ef8f0_item {
    unsigned char _pad_0[0x3C];
    unsigned short infoFlags;               // 3C  src: GUESS (medium)
    unsigned short resetTime;               // 3E  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ef8f0_item) == 0x40, "Struct_1403ef8f0_item layout");
}

// Opaque_1403ef8f0_seen__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ef8f0_seen__p;

// Opaque_1403ef8f0_conds: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ef8f0_conds;

namespace {
// Struct_1403ef8f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ef8f0_entry {
    unsigned char _pad_0[0x20];
    void* topicInfo;                        // 20  src: GUESS (medium)
    void* topic;                        // 28  src: GUESS (medium)
    void* quest;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ef8f0_entry) == 0x38, "Struct_1403ef8f0_entry layout");
}
extern "C" void TESTopicInfo_SetInfoIndex(char* a, unsigned short b);  // 1403f2620
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
namespace {
struct PtrSlot {
    char* p;
    static void* operator new[](size_t n) {
        return MemoryManager_Allocate_0ba30(n);
    }
};
}
extern "C" TESTopicInfo* TESTopic_GetBestTopicInfo(TESTopic* self, uint8_t* outHit, Actor* pointX, Actor* pointY, char queryOnly, TESTopic* forTopic, Struct_1403ef3c0* excludeChain__p);
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" long long DAT_143230778;
extern "C" char DAT_14209ce58[];
extern "C" void dtor_14173f640(void);
struct ConditionEvalContext;
struct TESCondition;
struct TESPackage;
extern "C" Struct_1403ba390* ConditionCheckParams_ctor_a6660(Struct_1403ba390* self, Actor* first, Actor* second, TESPackage* package);  // 1404a6660
extern "C" char sub_14075c610(long long, long long);
extern "C" void MersenneTwister_ctor(void*);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void*, unsigned);  // 140ce44e0
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk00;
    char** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
}
extern "C" float DAT_1418350a8;
namespace {
struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk00 = 0;
        arr.data = 0;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapAllocFunctor : IAllocatorFunctor {
    __forceinline ScrapAllocFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ListNode {
    char* item;
    ListNode* next;
};
}
namespace {
// Struct_1403efda0_lhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403efda0_lhs {
    unsigned char _pad_0[0x40];
    char* ownerQuest;  // 40  src: GUESS (low) (field of TESTopic)
};
static_assert(sizeof(Struct_1403efda0_lhs) == 0x48, "Struct_1403efda0_lhs layout");
}
namespace {
// Struct_1403efda0_lhsRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403efda0_lhsRef {
    unsigned char _pad_0[0x14];
    int lhsVal;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1403efda0_lhsRef) == 0x18, "Struct_1403efda0_lhsRef layout");
}
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
// Opaque_1403efe80_fixedVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403efe80_fixedVal;
// Opaque_1403efe80_nodeMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403efe80_nodeMem;
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char DAT_14209ce70[];
extern "C" char DAT_14209cdd0[];
extern "C" char DAT_1417e0360[];
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct Ent {
    const char* name;
    int idx;
    char pad[0x0C];
    void* node;
    void* val;
    unsigned char unk28[0x1];  // 28 only its address is used: extent unknown
};
struct OutStr {
    char* s;
    int n;
};
struct TagScope_1403efe80 {
    unsigned* p;
    unsigned old;
    TagScope_1403efe80(unsigned* t, unsigned v) : p(t), old(*t) { *t = v; }
    ~TagScope_1403efe80() { *p = old; }
};
}
extern "C" char DAT_14209ce5c[];
struct Opaque_1403ee820_item;
struct MemoryManager;
extern "C" unsigned char TESTopic_CompareTopics(void* a, void* b, unsigned char c);  // 1403ee9b0
// 1403ee9b0
namespace {
struct Node {
    void* data;
    Node* next;
};
__forceinline Node* allocNode() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return (Node*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 16, 0, false);
}
}
namespace {
// Struct_1403ee9b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ee9b0_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ee9b0_unk00) == 0x198, "Struct_1403ee9b0_unk00 layout");
}
namespace {
// Struct_1403ee9b0_objB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ee9b0_objB {
    Struct_1403ee9b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2F];
    char priorityB;  // 37  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ee9b0_objB) == 0x38, "Struct_1403ee9b0_objB layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Opaque_1403f0420_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f0420_newData;
namespace {
// Struct_1403f0420_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0420_src {
    unsigned char _pad_0[0x8];
    void* infos;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403f0420_src) == 0x20, "Struct_1403f0420_src layout");
}
namespace {
// Struct_1403f0420_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f0420_array {
    unsigned char _pad_0[0x48];
    void* topicInfosA;                  // 48  // src: FO4_PDB (confidence: medium) (TESTopic::pTopicInfosA)
    unsigned int numTopicInfos;                 // 50  src: GUESS (low) (field of TESTopic)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1403f0420_array) == 0x58, "Struct_1403f0420_array layout");
}

// sub_1403ee490  name: TESTopic::ResetInfoIndexes  // src: FO4_PDB (TESTopic::ResetInfoIndexes, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.862), agrees with candidate rank 1)
void TESTopic::ResetInfoIndexes() {
    SKD_FN(1403ee490);
    unsigned short index = 0;  // src: GUESS (high) loop index, passed on as the second argument
    for (index = 0; (unsigned int)index < this->numTopicInfos; ++index) {
        TESTopicInfo* topicInfo = this->topicInfos[(unsigned int)index];  // src: GUESS (medium) entry of topicInfos array
        if (topicInfo)
            TESTopicInfo_SetInfoIndex((char*)topicInfo, index);
    }
}

// sub_1403ee4f0  name: TESTopic::InsertInfo  // src: LE_MAP (?InsertInfo@TESTopic@@QAE_NPAVTESTopicInfo@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1403ee4f0: insert or reorder child node in array at +0x48/+0x50 and update indices
bool TESTopic::InsertInfo(TESTopicInfo* child, unsigned int targetId) {
    SKD_FN(1403ee4f0);
    if (!child)
        return false;

    unsigned short i = 0;
    if (targetId != 0) {
        unsigned short curIdx = child->infoIndex;
        unsigned int insertPos = 0xFFFFFFFF;
        if (targetId == 0xFFFFFFFF) {
            if (curIdx == 0xFFFF) {
                unsigned int count = this->numTopicInfos;
                if (count != 0) {
                    unsigned int slot = count;
                    do {
                        unsigned int prev = slot - 1;
                        if (prev < count && this->topicInfos[prev] != nullptr)
                            break;
                        slot = prev;
                    } while (slot != 0);

                    TESTopicInfo_SetInfoIndex((char*)child, slot);
                    unsigned int curSize = this->numTopicInfos;
                    if (slot < curSize) {
                        this->topicInfos[slot] = child;
                    } else {
                        TESTopicInfo** newArr = (TESTopicInfo**)(new PtrSlot[curSize + 1]);
                        for (unsigned int j = 0; j < this->numTopicInfos; ++j) {
                            newArr[j] = this->topicInfos[j];
                        }
                        newArr[this->numTopicInfos] = child;
                        MemoryManager_Free_0bac0(this->topicInfos);
                        this->numTopicInfos++;
                        this->topicInfos = newArr;
                    }
                } else {
                    TESTopicInfo** newArr = (TESTopicInfo**)MemoryManager_Allocate_0ba30(8);
                    this->topicInfos = newArr;
                    *newArr = child;
                    TESTopicInfo_SetInfoIndex((char*)child, 0);
                    this->numTopicInfos = 1;
                }
            }
            goto finish_update;
        }

        unsigned int n = this->numTopicInfos;
        if (curIdx < n) {
            this->topicInfos[curIdx] = nullptr;
            n = this->numTopicInfos;
        }

        TESTopicInfo* match = nullptr;
        if (n != 0) {
            TESTopicInfo** arr = this->topicInfos;
            unsigned int total = n;
            do {
                TESTopicInfo* elem = arr[n - 1];
                if (elem && elem->formID == targetId) {
                    match = elem;
                    n = 1;
                }
                --n;
            } while (n != 0);

            if (match) {
                unsigned short matchIdx = match->infoIndex;
                if (matchIdx == 0xFFFF) {
                    for (unsigned int k = 0; k < total; ++k) {
                        if (this->topicInfos[k] == match) {
                            insertPos = k + 1;
                            k = total;
                        }
                    }
                } else {
                    insertPos = (unsigned int)matchIdx + 1;
                }
            } else {
                insertPos = 0;
            }
        } else {
            insertPos = 0;
        }

        this->InsertTopicInfoAt(insertPos, child);
        this->Compact();
    } else {
        this->InsertTopicInfoAt(0, child);
        this->Compact();
    }

finish_update:
    if (this->numTopicInfos > 0) {
        do {
            TESTopicInfo* item = this->topicInfos[i];
            if (item)
                TESTopicInfo_SetInfoIndex((char*)item, i);
            ++i;
        } while ((unsigned int)i < this->numTopicInfos);
    }

    child->parentTopic = this;
    return true;
}

// sub_1403ee750  name: TESTopic::RemoveTopicInfo  // src: FO4_PDB (?RemoveTopicInfo@TESTopic@@QEAAXPEAVTESTopicInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 12.3)
// sub_1403ee750 -- remove `item` from the pointer array at this+0x48 (count at +0x50): null the
// matching slot (the scan stops after a hit), then, if anything was removed, compact via
// sub_1403f0100 and re-index every surviving entry (sub_1403f2620(entry, newIndex)).
void TESTopic::RemoveTopicInfo(TESTopicInfo* item /* src: GUESS (medium) */) {
    SKD_FN(1403ee750);
    unsigned count = this->numTopicInfos;  // src: GUESS (medium)
    unsigned short idx = 0;  // src: GUESS (medium)
    char removed = 0;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        do {
            TESTopicInfo** arr = this->topicInfos;  // src: GUESS (medium)
            if (arr[i] == item) {
                arr[i] = 0;
                removed = 1;
                i = this->numTopicInfos;  // stop the scan after the first hit
                count = i;
            }
            ++i;
        } while (i < count);
        if (removed) {
            this->Compact();
            if (this->numTopicInfos) {
                do {
                    TESTopicInfo* e = this->topicInfos[idx];  // src: GUESS (medium)
                    if (e) ((void (*)(void* entry, unsigned short index))TESTopicInfo_SetInfoIndex)(e, idx);
                    ++idx;
                } while ((unsigned)idx < this->numTopicInfos);
            }
        }
    }
}

// sub_1403ef230  name: TESTopic::CreateDialogueItem  // src: FO4_PDB (TESTopic::CreateDialogueItem, name bridge: our GUESS name, sim 0.66, call graph consistent)
// sub_1403ef230 -- build a node: if (!p4) p4 = sub_1403ef3c0((TESTopic*)p1, &p4, p2, p3, 1, p5, p6); if (p4) { under alloc-tag scope 0x5a allocate 0x48 bytes
// from the MemoryManager and construct (null-checked sub_1405ec490(mem, p1->+0x40, p1, p4, p2)) }; return the node or 0. Compile: -EHs + TagScope. (src: GUESS (low))
DialogueItem* TESTopic::CreateDialogueItem(Actor* apSpeaker /* name src: FO4_PDB */, Actor* apTarget /* name src: FO4_PDB */, void* item /* src: GUESS (low) */, TESTopic* apPreviousTopic /* name src: FO4_PDB */, Struct_1403ef3c0* apConversationList /* name src: FO4_PDB */) {
    SKD_FN(1403ef230);
    // Reuse the caller's item if one was passed in; otherwise look up the best topic info.
    if (item == 0) item = TESTopic_GetBestTopicInfo(this, (uint8_t*)&item, apSpeaker, apTarget, 1, apPreviousTopic, apConversationList);
    DialogueItem* node = 0;  // src: GUESS (high)
    if (item != 0) {
        TagScope tag(0x5a);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        DialogueItem* mem = (DialogueItem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
        if (mem) node = mem->Ctor(this->ownerQuest, this, (TESTopicInfo*)item, (char*)apSpeaker);  // src: GUESS (low)
    }
    return node;  // src: GUESS (low)
}

// sub_1403ef350  name: TESTopic::GetMatchingInfo  // src: FO4_PDB (order: between 1403ef230 and 1403efcb0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 62, here 57)
// sub_1403ef350: calls sub_1403ef3c0 with a local out-flag; returns 0 if the flag is set, else the result.
TESTopicInfo* TESTopic::GetMatchingInfo(Actor* actor /* src: GUESS (medium) (forwarded as the callee's second object argument) */, Actor* extraArg /* src: GUESS (low) (forwarded unchanged to the callee) */) {
    SKD_FN(1403ef350);
    unsigned char outFlag = 0;  // src: GUESS (medium) (out-param set by callee, tested below)
    TESTopicInfo* callResult = this->GetBestTopicInfo(&outFlag, actor, extraArg, 0, 0, 0);  // src: GUESS (high) (returned value) [retyped callResult -> TESTopicInfo: GUESS (confidence: low), read off the code]
    if (outFlag)
        return nullptr;
    return callResult;  // src: GUESS (low)
}

extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch

namespace {

enum InfoFlags : unsigned short { kRandom = 1 << 1,
                                  kRandomEnd = 1 << 5,
                                  kSaid = 1 << 15 };  // src: COMMONLIB, the last: GUESS (medium)

struct SpokenItem {  // a DialogueItem that is in the list already
    unsigned char _pad_0[0x20];
    const TESTopicInfo* info;           // 20
    const TESTopic* topic;              // 28
    const TESQuest* quest;              // 30
};
struct SpokenList {  // BSSimpleList
    const SpokenItem* item;
    const SpokenList* next;
};
__forceinline bool IsIn(const SpokenList* list, const TESTopic* topic, const TESQuest* quest, const TESTopicInfo* info) {
    for (; list && (list->next || list->item); list = list->next)
        if (list->item->info == info || (list->item->quest == quest && list->item->topic == topic)) return true;
    return false;
}

// Not while the quest starts, and not if its conditions for all talking are false.
__forceinline bool CanTalkAbout(TESQuest* quest, Actor* speaker, Actor* listener) {
    const signed char flags = *(char*)&quest->data.flags;  // QUEST_DATA::flags
    const signed char kEnabled = 1 << 0;  // and 1 << 7: src: GUESS (medium)
    if (!(flags & kEnabled) || flags < 0 || quest->promoteTask) return false;
    alignas(8) char context[96];
    ConditionCheckParams_ctor_a6660((Struct_1403ba390*)context, speaker, listener, (TESPackage*)quest);
    return ((TESCondition*)quest->QConditions())->IsTrue((ConditionEvalContext*)context);
}

__forceinline bool WasSaidLately(const TESTopicInfo* info) {
    const float hoursUntilReset = (float)info->data.timeUntilReset * (1.0f / 65535.0f);  // a part of a day; src: GUESS (medium)
    return hoursUntilReset > 0.0f && sub_14075c610(g_pPlayer, (long long)info);
}

__forceinline unsigned RandomBelow(unsigned count) {
    if (count <= 1) return 0;
    if (boot_tls2a08 < ImageSpaceEffectTemporalAA_Render_guard) {  // made at the first use
        _Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            atexit(dtor_14173f640);
            _Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    return BSRandom_UnsignedInt(g_MersenneTwister, count);
}

struct Infos : bstarray::ScrapArray<TESTopicInfo*> {
    __forceinline explicit Infos(unsigned count) { Reserve(count); }
};

}  // namespace

// sub_1403ef3c0  name: TESTopic::GetBestTopicInfo  // src: GUESS (confidence: medium) (iterates self->topicInfos with point hit tests, filters by exclude chain, picks one candidate random)
// What does somebody say about this topic? The first line whose conditions are true. Lines may form a group of which one is taken by chance; in a topic that
// says everything before it repeats itself, a line of the group that was said waits until all the others were said too.
// locals: src: GUESS (confidence: high) (named from their use)
TESTopicInfo* TESTopic::GetBestTopicInfo(uint8_t* isRefused /* src: GUESS (low) */, Actor* speaker /* src: GUESS (medium) */,
                                         Actor* listener /* src: GUESS (medium) */, char onlyLook /* src: GUESS (medium) */, TESTopic* forTopic /* src: GUESS (medium) */,
                                         Struct_1403ef3c0* spokenList /* src: GUESS (medium) */) {
    SKD_FN(1403ef3c0);
    const unsigned kDeleted = 1 << 5;  // src: COMMONLIB (TESForm::RecordFlags)
    const unsigned char kDoAllBeforeRepeating = 1 << 0;  // src: COMMONLIB (DIALOGUE_DATA::TopicFlag)
    *isRefused = false;
    if (this->formFlags & kDeleted) return nullptr;
    Infos infos(this->numTopicInfos), said(this->numTopicInfos);
    TESQuest* const quest = this->ownerQuest;
    TESTopicInfo* lastRefused = nullptr;
    const unsigned count = quest && CanTalkAbout(quest, speaker, listener) ? this->numTopicInfos : 0;
    bool isEnd = false;
    for (unsigned i = 0; i < count && !isEnd; ++i) {
        TESTopicInfo* const info = this->topicInfos[i];
        char refuses = false;
        const auto noteRefusal = [&] {
            if (onlyLook || !refuses) return;
            lastRefused = info;
            *isRefused = true;
        };
        if (!info || WasSaidLately(info) || !info->EvaluateConditions(&refuses, speaker, listener)) {
            noteRefusal();
            continue;
        }
        *isRefused = false;
        const unsigned short& flags = info->data.flags;
        // One flag of the topic's subtype decides whether what is in the list already may be said again.
        const bool isOnce = onlyLook || (forTopic && !((Struct_1403ef3c0_DAT_14209ce58_el*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype)[(long long)forTopic->data.subtype].unk00);
        if (isOnce) {
            isEnd = (flags & kRandomEnd) != 0;
            if (IsIn((const SpokenList*)spokenList, this, quest, info)) {
                noteRefusal();
                continue;
            }
        }
        if (flags & kRandomEnd) isEnd = true;
        if (!(flags & kRandom)) {
            if (!infos.size) return info;
            break;
        }
        ((this->data.topicFlags & kDoAllBeforeRepeating) && (flags & kSaid) ? said : infos).PushBack(info);
        noteRefusal();
    }

    if ((this->data.topicFlags & kDoAllBeforeRepeating) && !infos.size) {
        for (unsigned i = 0; i < said.size; ++i) {
            TESTopicInfo* const info = said.items[i];
            if (!info) continue;
            info->data.flags &= ~kSaid;
            infos.PushBack(info);
        }
    }
    if (!infos.size) return onlyLook ? nullptr : lastRefused;
    return infos.items[RandomBelow(infos.size)];
}

// sub_1403ef8f0  name: TESTopic::GetValidTopicInfos  // src: GUESS (confidence: medium) (iterates self's topicInfos, filters by quest conditions and flags, fills outArr BSTArray via Reserve)
// sub_1403ef8f0: evaluates and collects valid entries from an object's array into an output BSTArray, using a temporary BSScrapArray for deferred items.
bool TESTopic::GetValidTopicInfos(clib::BSTArray<void>* outArr /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */, Actor* viewerActor /* src: GUESS (medium) */, Actor* speakerActor /* src: GUESS (medium) */, bool allowAll /* src: GUESS (low) */, Struct_1403ef8f0* gateData /* src: GUESS (medium) */, Opaque_1403ef8f0_seen__p* seen__p) {
    SKD_FN(1403ef8f0);
    ListNode* seen /* src: GUESS (medium) */ = (ListNode*)seen__p;
    *outFlag = false;
    bool res = false;
    int flag = 0;
    ScrapArrayGuard scrap;

    if ((this->formFlags & 0x20) == 0) {
        TESQuest* ownerQuest = this->ownerQuest;
        char buf[88];
        ConditionCheckParams_ctor_a6660((Struct_1403ba390*)buf, viewerActor, speakerActor, (TESPackage*)ownerQuest);
        Opaque_1403ef8f0_conds* conds /* src: GUESS (medium) */ = (Opaque_1403ef8f0_conds*)ownerQuest->QConditions();
        if (((TESCondition*)conds)->IsTrue((ConditionEvalContext*)buf)) {
            unsigned i = 0;
            if (this->numTopicInfos > 0) {
                while (true) {
                    Struct_1403ef8f0_item* item = (Struct_1403ef8f0_item*)((char**)this->topicInfos)[i];
                    *(char*)&flag = 0;
                    if (item) {
                        float val = (float)item->resetTime * kFloat_1p525902em5;
                        if (val <= 0.0f || !(uint8_t)((unsigned long long (*)(char* a1, char* a2))sub_14075c610)(((char*)g_pPlayer), (char*)item)) {
                            if (((TESTopicInfo*)item)->EvaluateConditions((char*)&flag, viewerActor, speakerActor)) {
                                *outFlag = false;
                                if (allowAll || (gateData && ((int*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype)[10 * gateData->unk32] == 0)) {
                                    if ((*(uint8_t*)&item->infoFlags & 0x20) != 0)
                                        res = true;
                                    // skip entries already collected for this quest/topic pair
                                    ListNode* curr = seen;
                                    if (curr) {
                                        do {
                                            ListNode* next = curr->next;
                                            if (!next && !curr->item)
                                                break;
                                            Struct_1403ef8f0_entry* entry = (Struct_1403ef8f0_entry*)curr->item;
                                            if ((char*)entry->topicInfo == (char*)item)
                                                goto next_iter;
                                            if ((char*)entry->quest == ((char*)ownerQuest) && (char*)entry->topic == (char*)this)
                                                goto next_iter;
                                            curr = next;
                                        } while (curr);
                                    }
                                }
                                if ((this->data.topicFlags & 1) != 0 && ((item->infoFlags >> 15) & 1) != 0) {
                                    unsigned idx;
                                    {
                                        ScrapAllocFunctor fn(&scrap.arr);
                                        idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &fn, scrap.arr.cap, 8);
                                    }
                                    if (idx != 0xFFFFFFFF) {
                                        scrap.arr.data[idx] = (char*)item;
                                    }
                                } else {
                                    unsigned* pSize = &outArr->size;
                                    if (*pSize == 0) {
                                        unsigned idx;
                                        {
                                            HeapAllocFunctor fn(((char*)outArr));
                                            idx = BSTArrayBase_AddUninitialized(pSize, &fn, outArr->capacity, 8);
                                        }
                                        if (idx != 0xFFFFFFFF) {
                                            ((char**)outArr->data)[idx] = (char*)item;
                                        }
                                    } else if ((*(uint8_t*)&item->infoFlags & 0x22) != 0) {
                                        unsigned idx;
                                        {
                                            HeapAllocFunctor fn(((char*)outArr));
                                            idx = BSTArrayBase_AddUninitialized(pSize, &fn, outArr->capacity, 8);
                                        }
                                        if (idx != 0xFFFFFFFF) {
                                            ((char**)outArr->data)[idx] = (char*)item;
                                        }
                                    }
                                    uint16_t fl = item->infoFlags;
                                    if (((uint8_t)fl & 2) == 0 || ((uint8_t)fl & 0x20) != 0) {
                                        res = true;
                                    }
                                }
                            }
                        }
                    }
                next_iter:
                    if (!allowAll && (char)flag != 0) {
                        *outFlag = true;
                    }
                    if (!res) {
                        ++i;
                        if (i < this->numTopicInfos)
                            continue;
                    }
                    flag = res;
                    break;
                }
            }
        }
    }

    // deferred items from the scrap array are flushed only when the output is still empty
    if ((this->data.topicFlags & 1) != 0 && outArr->size == 0) {
        unsigned j = 0;
        if (scrap.arr.size > 0) {
            do {
                Struct_1403ef8f0_item* item = (Struct_1403ef8f0_item*)scrap.arr.data[j];
                if (item) {
                    item->infoFlags &= 0x7FFF;
                    unsigned idx;
                    {
                        HeapAllocFunctor fn(((char*)outArr));
                        idx = BSTArrayBase_AddUninitialized(&outArr->size, &fn, outArr->capacity, 8);
                    }
                    if (idx != 0xFFFFFFFF) {
                        ((char**)outArr->data)[idx] = (char*)item;
                    }
                }
                ++j;
            } while (j < scrap.arr.size);
            res = (flag != 0);
        }
    }

    return res;
}

// sub_1403ef390  name: TESTopic::GetMatchingInfo  // src: FO4_PDB (order: between 1403ef230 and 1403efcb0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 30)
// sub_1403ef390 -- thunk: forwards its four register args to sub_1403ef3c0 with a zeroed
// 7-arg stack frame (a5 = 0, a6 = 0, a7 = 0).
TESTopicInfo* TESTopic::GetMatchingInfo(uint8_t* allowMask /* src: GUESS (medium) */, Actor* viewer /* src: GUESS (medium) */, Actor* speaker /* src: GUESS (medium) */) {
    SKD_FN(1403ef390);
    return this->GetBestTopicInfo(allowMask, viewer, speaker, 0, 0, 0);
}

// sub_1403efcb0  name: TESTopic::ResetTopics  // src: FO4_PDB (TESTopic::ResetTopics, Diaphora partial match (Same KOKA hash and constants, ratio 0.859), agrees with candidate rank 1)
// sub_1403efcb0: mask flags at +0x34 and call vfunc +0x120(obj, 0) on each entry in array at +0x48
void TESTopic::ResetTopics() {
    SKD_FN(1403efcb0);
    // keep the high byte of the priority/journal word, clear the 24-bit index
    this->priorityAndJournalIndex &= 0xFF000000u;
    uint32_t index = 0;  // src: GUESS (medium)
    if (this->numTopicInfos) {
        do {
            // topicInfos is a plain array of TESTopicInfo*; call slot at +0x120 on each
            TESTopicInfo* info = this->topicInfos[index];  // src: GUESS (medium)
            ((void (*)(void*, void*))(*(const TESTopicInfo_vtbl**)(info))->SetAltered)(info, nullptr);
            ++index;
        } while (index < this->numTopicInfos);
    }
}

// sub_1403efda0  name: TESTopic::GetHasSameOwnerQuest  // src: FO4_PDB (TESTopic::GetHasSameOwnerQuest, Diaphora partial match (Local affinity, ratio 0.711), agrees with candidate rank 1)
// Compares the resolved int value of two form records (flag bit 3 selects direct-field vs. resolved path).
bool TESTopic::GetHasSameOwnerQuest(TESTopic* rhs /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1403efda0);
    TESForm* lhs /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: medium) (read off the code: lhs -> TESForm)
    int lhsVal;  // src: GUESS (medium)
    int rhsVal;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    if ((lhs->formFlags & 8) != 0) {
        Struct_1403efda0_lhsRef* lhsRef = (Struct_1403efda0_lhsRef*)((Struct_1403efda0_lhs*)lhs)->ownerQuest;  // src: GUESS (medium)
        if (lhsRef)
            lhsVal = lhsRef->lhsVal;
        else
            lhsVal = 0;
    } else {
        lhsVal = *(int*)&((Struct_1403efda0_lhs*)lhs)->ownerQuest;
        TESFile* lhsCtx = TESForm_GetFile((char*)lhs, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex((unsigned*)&lhsVal, lhsCtx);  // src: GUESS (low)
    }
    if ((rhs->formFlags & 8) != 0) {
        TESQuest* rhsRef = rhs->ownerQuest;  // src: GUESS (medium)
        if (rhsRef)
            return lhsVal == (int)rhsRef->formID;  // src: GUESS (low)
    } else {
        rhsVal = *(int*)&rhs->ownerQuest;
        TESFile* rhsCtx = TESForm_GetFile((char*)rhs, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex((unsigned*)&rhsVal, rhsCtx);
        result = rhsVal;
    }
    return lhsVal == result;  // src: GUESS (low)
}

// sub_1403efe80  name: TESTopic::InitSDM  // src: LE_MAP (?InitSDM@TESTopic@@SAXXZ, matched by unique string "sTopicSubtypeText%s%s")
// sub_1403efe80: loop over 0x67 GameSetting table entries, building formatted-name settings nodes under TLS tag 0x65/0x66.
// static
void* TESTopic::InitSDM() {
    SKD_FN(1403efe80);
    // thread-local tag slot, restored by TagScope_1403efe80 on exit
    unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_1403efe80 scope(tag, 0x65);
    Ent* entry = (Ent*)(g_TESTopic_data_2 - 0x20);  // src: GUESS (medium)
    s64 remaining = 0x67;  // src: GUESS (high)
    Opaque_1403efe80_nodeMem* result = 0;  // src: GUESS (medium)
    do {
        OutStr out;  // src: GUESS (medium)
        out.s = 0;
        out.n = 0;
        FormatString_27190(&out, "sTopicSubtypeText%s%s",
                           ((Struct_1403efe80_DAT_14209cdd0_el*)g_pszPlayerDialogue)[(long long)entry->idx].categoryName,
                           (void*)entry->name);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        void* fixedStr = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium)
        char* formatted = out.s;  // src: GUESS (medium)
        Opaque_1403efe80_fixedVal* fixedVal = 0;  // src: GUESS (medium)
        if (fixedStr) {
            const char* fallback = str_Empty_19;  // src: GUESS (low)
            if (formatted)
                fallback = formatted;
            fixedVal = (Opaque_1403efe80_fixedVal*)BSFixedString_ctor_b0f90((char**)fixedStr, fallback);
        }
        entry->val = fixedVal;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Opaque_1403efe80_nodeMem* nodeMem = (Opaque_1403efe80_nodeMem*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        result = nodeMem;
        if (nodeMem) {
            void** node = (void**)nodeMem;  // src: GUESS (medium)
            ((Struct_1403efe80_nodeMem*)node)->name = *(void**)entry->val;
            ((Struct_1403efe80_nodeMem*)node)->defaultText = (void*)entry->name;
            node[0] = SettingT_GameSettingCollection_vftable;
            unsigned savedTag = *tag;  // src: GUESS (high)
            *tag = 0x66;
            GameSettingCollection* owner = (GameSettingCollection*)GameSettingCollection_GetSingleton();  // src: GUESS (low)
            owner->Add(nodeMem);
            *tag = savedTag;
        } else {
            nodeMem = 0;
        }
        entry->node = nodeMem;
        if (formatted) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(formatted, false);
            out.s = 0;
        }
        entry = (Ent*)&entry->unk28;
    } while (--remaining);
    return result;
}

// sub_1403ee220  name: TESTopic::GetDialogueSubtypeFrom4CC  // src: FO4_PDB (?GetDialogueSubtypeFrom4CC@TESTopic@@SA?AW4DIALOGUE_SUBTYPE@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.9 above the next one)
// sub_1403ee220 -- linear search of a 0x67-entry table (40-byte rows, key dword at +0) for `key`;
// returns the row index, or 0x67 when absent.
// static
unsigned TESTopic::GetDialogueSubtypeFrom4CC(int key) {
    SKD_FN(1403ee220);
    unsigned index = 0x67;  // src: GUESS (medium) (returned row index, 0x67 = not found)
    unsigned row = 0;  // src: GUESS (medium) (loop counter over the 0x67 rows)
    unsigned cur;  // src: GUESS (low) (per-iteration candidate value)
    do {
        if (row >= 0x67) break;
        cur = row;
        if (((Struct_1403ee220_DAT_14209ce5c_el*)g_TESTopic_GetDialogueSubtypeFrom4CC_data)[row].subtypeCode != key) cur = index;
        row++;
        index = cur;
    } while (cur == 0x67);
    return index;  // src: GUESS (low)
}

// sub_1403ee820  name: TESTopic::AddTopicToSortedList  // src: FO4_PDB (?AddTopicToSortedList@TESTopic@@SAXPEAV1@PEAV?$BSSimpleList@PEAVTESTopic@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 4.3)
// sub_1403ee820 (InsertSortedEntry): insert item into the {data,next} node list rooted at list, ordered by sub_1403ee9b0 (CompareByPriorityAndEditorID).
// static
void TESTopic::AddTopicToSortedList(void* item__p, void* list__p, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1403ee820);
    Opaque_1403ee820_item* item /* src: GUESS (medium) */ = (Opaque_1403ee820_item*)item__p;
    Node* list /* src: GUESS (medium) */ = (Node*)list__p;
    Node* cur;  // src: GUESS (medium)
    if (!item) return;
    cur = list;
    if (!list) return;
    if (!list->next && !list->data) {
        list->data = item;
        return;
    }
    for (;;) {
        if ((!cur->next && !cur->data) || cur->data == item) return;
        if (TESTopic_CompareTopics(cur->data, item, flag)) {
            if (cur->data) {
                Node* copy = allocNode();  // src: GUESS (medium) new node holding the displaced entry
                if (copy) {
                    copy->data = cur->data;
                    copy->next = 0;
                } else {
                    copy = nullptr;
                }
                copy->next = cur->next;
                cur->next = copy;
            }
            goto label25;
        }
        if (!cur->next) break;
        cur = cur->next;
    }
    if (!cur->data) goto label25;
    {
        Node* fresh = allocNode();  // src: GUESS (medium) new node appended at the tail
        if (fresh) {
            fresh->data = item;
            fresh->next = 0;
            cur->next = fresh;
        } else {
            cur->next = 0;
        }
    }
    return;
label25:
    cur->data = item;
}

// sub_1403ee9b0  name: TESTopic::CompareTopics  // src: FO4_PDB (?CompareTopics@TESTopic@@SA_NPEAV1@0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 11.2)
// sub_1403ee9b0: flag-controlled ordering compare of two objects by name (vfunc +0x190) with _stricmp; byte at +0x37 is priority.
// static
bool TESTopic::CompareTopics(char* objA /* src: GUESS (low) */, void* objB__p, bool usePriority /* src: GUESS (medium) */) {
    SKD_FN(1403ee9b0);
    Struct_1403ee9b0_objB* objB /* src: GUESS (low) */ = (Struct_1403ee9b0_objB*)objB__p;
    if (!objA || !objB)
        return false;
    if (usePriority) {
        // +0x37 is the top byte of TESTopic::priorityAndJournalIndex (+0x34)
        unsigned char priorityA = objA[0x37];  // src: GUESS (medium)
        unsigned char priorityB = objB->priorityB;  // src: GUESS (medium)
        if (priorityB > priorityA)
            return true;
        if (priorityB != priorityA)
            return false;
        // vfunc +0x190 is TESTopic_vtbl slot 032 (GetFormEditorID)
        const char* nameB = (const char*)(*(void* (**)(void*))(objB->vtbl)->unk190)(objB);  // src: GUESS (medium)
        const char* nameA = (const char*)(*(void* (**)(void*))(*(char**)objA + 0x190))(objA);  // src: GUESS (medium)
        if (_stricmp(nameA, nameB) <= 0)
            return false;
        return true;
    } else {
        const char* nameB = (const char*)(*(void* (**)(void*))(objB->vtbl)->unk190)(objB);  // src: GUESS (medium)
        const char* nameA = (const char*)(*(void* (**)(void*))(*(char**)objA + 0x190))(objA);  // src: GUESS (medium)
        return _stricmp(nameA, nameB) > 0;
    }
}

// sub_1403f0080  name: TESTopic::KillSDM  // src: FO4_PDB (?KillSDM@TESTopic@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.6)
// static
void TESTopic::KillSDM() {
    SKD_FN(1403f0080);
    char* table_cursor = g_TESTopic_data_2;  // src: GUESS (medium) walks the 0x28-byte table entries
    s64 remaining = 0x67;  // src: GUESS (medium) entry count
// src: GUESS (medium) last return value of sub_1415a743c
    do {
        long long entry = *(long long*)table_cursor;  // src: GUESS (medium) per-entry pointer, skipped when null
        if (entry) {
            BSFixedString_Release((clib::BSFixedString*)entry);
            ((void (*)(long long, int))operator_delete_sized)(entry, 8);
        }
        table_cursor += 0x28;
        --remaining;
    } while (remaining);
}


// sub_1403f0420  name: TESTopic::InsertTopicInfosAt  // src: FO4_PDB (?InsertTopicInfosAt@TESTopic@@AEAAXIAEAV?$BSScrapArray@PEAVTESTopicInfo@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 7.9)
void TESTopic::InsertTopicInfosAt(unsigned int keepCount /* src: GUESS (low) */, void* src__p) {
    SKD_FN(1403f0420);
    Struct_1403f0420_src* src /* src: GUESS (medium) */ = (Struct_1403f0420_src*)src__p;
    unsigned int srcCount = src->count;  // src: GUESS (medium)
    if (srcCount) {
        unsigned int newCount = srcCount + ((Struct_1403f0420_array*)this)->numTopicInfos;  // src: GUESS (medium)
        u64 hi;  // src: GUESS (high)
        unsigned long long lo = _umul128(8ULL, newCount, &hi);
        u64 size = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* newData = (char*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (medium)
        if (keepCount) {
            u64 byteOff = 0;  // src: GUESS (medium)
            u64 remaining = keepCount;  // src: GUESS (medium)
            do {
                *(unsigned long long*)(newData + byteOff) = *(unsigned long long*)((char*)((Struct_1403f0420_array*)this)->topicInfosA + byteOff);
                byteOff += 8;
                --remaining;
            } while (remaining);
        }
        if (src->count) {
            do {
                *(unsigned long long*)(newData + 8ULL * (unsigned int)(idx + keepCount)) =
                    ((unsigned long long*)(src->infos))[idx];
                ++idx;
            } while (idx < src->count);
        }
        for (idx = keepCount; idx < ((Struct_1403f0420_array*)this)->numTopicInfos; ++idx)
            *(unsigned long long*)(newData + 8ULL * (unsigned int)(keepCount + idx + src->count)) =
                ((unsigned long long*)(((Struct_1403f0420_array*)this)->topicInfosA))[idx];
        Opaque_1403f0420_newData* oldData = (Opaque_1403f0420_newData*)((Struct_1403f0420_array*)this)->topicInfosA;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        ((Struct_1403f0420_array*)this)->topicInfosA = newData;
        ((Struct_1403f0420_array*)this)->numTopicInfos += src->count;
    }
}
