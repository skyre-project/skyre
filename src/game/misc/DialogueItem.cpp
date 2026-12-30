// DialogueItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueItem.h
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include "types/TESQuest.h"
#include "types/DialogueItem.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_1405ec770.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "placeholder_slots.h"
struct MemoryManager;
struct TESObjectREFR;
struct TESTopic;
struct TESTopicInfo;

namespace {
struct Struct_1405ec490_cursor;
struct Struct_1405ec490_entry;
}

// Opaque_1405ec490_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ec490_record;

namespace {
// Struct_1405ec490_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ec490_cursor {
    unsigned char _pad_0[0x8];
    Struct_1405ec490_cursor* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ec490_cursor) == 0x10, "Struct_1405ec490_cursor layout");
}

namespace {
// Struct_1405ec490_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ec490_entry {
    unsigned char _pad_0[0x40];
    Struct_1405ec490_entry* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ec490_entry) == 0x48, "Struct_1405ec490_entry layout");
}

namespace {
// Struct_1405ec490_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ec490_node {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ec490_node) == 0x10, "Struct_1405ec490_node layout");
}
extern "C" void TESTopicInfo_ClearResponseList(void* head);  // 1403f1010
extern "C" void* TESTopicInfo_GetResponseList_Thunk(TESTopicInfo* a, void* out);  // 1403f2a60
extern "C" char* DialogueResponse_ctor(void* self, TESTopic* a2, TESTopicInfo* topicInfo, TESObjectREFR* refr, void* srcDesc);  // 1405ed020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct ListGuard {
    void* p;
    ~ListGuard() { TESTopicInfo_ClearResponseList(&p); }
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_1405eca60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405eca60_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1405eca60_self) == 0x40, "Struct_1405eca60_self layout");
}
extern "C" long long DialogueResponse_SaveGame(void* self, BGSSaveGameBuffer* buf);  // 1405ed180
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned v, unsigned off, __int64 aw4);  // 140639de0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned size, unsigned elemSize, unsigned flags);  // 140639f00, passes more arguments than SaveDataEndian declares
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* buf, void* form, unsigned flags);  // 140639b00, WriteTag3 with its flags argument
// 140639de0
namespace {
struct ListNode {
    char* item;
    ListNode* next;
};
}
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" char* sub_1405ecff0(void* a);
extern "C" void DialogueResponse_LoadGame(void* item, BGSLoadGameBuffer* s);  // 1405ed270
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de310[];
extern "C" char desc_1420de338[];
extern "C" char desc_1420de418[];
extern "C" char desc_1420de278[];
namespace {

struct Item40 {
    char pad[0x40];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Item40() {
        sub_1405ecff0(this);
    }
};

struct ListNode_1405ecb90 {
    Item40* item;
    ListNode_1405ecb90* next;
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ListNode_1405ecb90(Item40* it) : item(it), next(nullptr) {}
};

struct TargetObj {
    void* pad0;
    ListNode_1405ecb90 listHead;
    ListNode_1405ecb90* curNode;
    void* topicInfo;
    void* topic;
    void* quest;
    void* refr;
};

}
#pragma optimize("t", on)
namespace {
// Struct_1405ec8e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ec8e0_node {
    long long response;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ec8e0_node) == 0x10, "Struct_1405ec8e0_node layout");
}
namespace {
// Struct_1405ec8e0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ec8e0_rec {
    long long text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int unk10;                          // 10
    int flags;                          // 14  src: GUESS (low)
    long long unk18;                    // 18
    unsigned char _pad_20[0x10];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1405ec8e0_rec) == 0x38, "Struct_1405ec8e0_rec layout");
}
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void DebugLogPrintf(const char* f, ...);  // 1405ec450
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418fe2a8[];
extern "C" char DAT_1418fe2c0[];

// sub_1405ec490  name: DialogueItem::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// Builds a linked list of per-entry records from sub_1403f2a60 results; returns self.
DialogueItem* DialogueItem::Ctor(TESQuest* ownerForm /* src: GUESS (low) */, TESTopic* srcList /* src: GUESS (low) */, TESTopicInfo* srcContainer /* src: GUESS (low) */, char* ctxData /* src: GUESS (low) */) {
    SKD_FN(1405ec490);
    this->_refCount = 0;
    this->responses.item = nullptr;
    this->responses.next = nullptr;
    this->extraData = 0;
    this->currentResponse = 0;
    this->info = 0;
    if (srcList && srcContainer && ownerForm) {
        this->info = srcContainer;
        this->topic = srcList;
        this->quest = ownerForm;
        this->speaker = (TESObjectREFR*)ctxData;
        ListGuard guard;  // src: GUESS (medium) RAII release of the result list
        guard.p = 0;
        TESTopicInfo_GetResponseList_Thunk(srcContainer, &guard.p);
        for (Struct_1405ec490_entry* entry = (Struct_1405ec490_entry*)guard.p; entry; entry = entry->next) {  // src: GUESS (medium) walks result list
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1405ec490_record* record = (Opaque_1405ec490_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium) 0x40-byte record
            void* item;  // src: GUESS (medium) built record
            if (record)
                item = DialogueResponse_ctor(record, this->topic, srcContainer, (TESObjectREFR*)ctxData, entry);
            else
                item = 0;
            if (item) {
                Struct_1405ec490_node* tail = (Struct_1405ec490_node*)&this->responses;  // src: GUESS (medium) list tail cursor
                for (Struct_1405ec490_cursor* cursor = (Struct_1405ec490_cursor*)this->responses.next; cursor; cursor = cursor->next)  // src: GUESS (medium) list walk
                    tail = (Struct_1405ec490_node*)cursor;
                if (tail->item) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_1405ec490_node* node = (Struct_1405ec490_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) 0x10-byte link node
                    if (node) {
                        node->item = item;
                        node->next = 0;
                        tail->next = node;
                    } else {
                        tail->next = 0;
                    }
                } else {
                    tail->item = item;
                }
            }
        }
    }
    return this;
}

// sub_1405eca60  name: DialogueItem::SaveGame  // src: LE_MAP (?SaveGame@DialogueItem@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405eca60: serializes linked list and trailing handle fields to save stream
// body: MUDCRAB (unmapped/support/FreeFunction_5eca60.cpp)
void DialogueItem::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405eca60);
    unsigned count = 0;  // src: GUESS (medium) number of non-null list items written
    const unsigned savedPos = buf->StartVariableSizedValue();  // src: GUESS (medium) stream offset returned by buffer call
    ListNode* const head = (ListNode*)&this->responses;  // src: GUESS (medium) list head at +0x08
    for (ListNode* cur = head; cur; cur = cur->next) {  // src: GUESS (high) iterator over list
        if (cur->item) {
            DialogueResponse_SaveGame(cur->item, buf);
            ++count;
        }
    }
    buf->WriteVariableSizedInt(count, savedPos);

    int16_t idx;  // src: GUESS (medium) index of current response within list, -1 if none
    if (this->currentResponse) {
        idx = 0;
        for (ListNode* cur = head;; cur = cur->next) {  // src: GUESS (high) search cursor
            if (!cur || (!cur->next && !cur->item)) {
                idx = 0;
                break;
            }
            if ((char*)this->currentResponse->unk00 == cur->item)
                break;
            ++idx;
        }
    } else {
        idx = -1;
    }
    int16_t selectedIndex = idx;
    BGSSaveGameBuffer_SaveDataEndian(buf, &selectedIndex, sizeof(selectedIndex), sizeof(selectedIndex), 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, this->info, 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, this->topic, 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, this->quest, 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, this->speaker, 0);
}

// sub_1405ecb90  name: DialogueItem::LoadGame  // src: FO4_PDB (?LoadGame@DialogueItem@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 8.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405ecb90: loads list of 0x40-byte entries, current node index, and four dynamic_cast TESForm pointers from stream.
TESObjectREFR* DialogueItem::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1405ecb90);
    TargetObj* target /* src: GUESS (medium) */ = (TargetObj*)this;
    unsigned count = stream->ReadVarCount();  // src: GUESS (medium) entry count
    if (count) {
        u64 n = count;  // src: GUESS (medium) loop counter
        do {
            Item40* item = new Item40();  // src: GUESS (medium) new list entry
            DialogueResponse_LoadGame(item, stream);
            if (item) {
                ListNode_1405ecb90* tail = &target->listHead;  // src: GUESS (medium) last node in chain
                for (ListNode_1405ecb90* i = tail->next; i; i = i->next)  // src: GUESS (medium) walk chain
                    tail = i;
                if (tail->item) {
                    tail->next = new ListNode_1405ecb90(item);
                } else {
                    tail->item = item;
                }
            }
            --n;
        } while (n);
    }

    uint16_t idx = 0xFFFF;  // src: GUESS (medium) saved current-node index
    stream->LoadDataEndian(&idx, 2);
    if (idx != 0xFFFF) {
        uint16_t curIdx = 0;  // src: GUESS (medium) running position in list
        ListNode_1405ecb90* head = &target->listHead;  // src: GUESS (medium) list head
        ListNode_1405ecb90* p = head;  // src: GUESS (medium) cursor
        Item40* foundItem = nullptr;  // src: GUESS (medium) entry at saved index
        while (p) {
            ListNode_1405ecb90* nxt = p->next;  // src: GUESS (medium) next node
            if (!nxt && !p->item)
                break;
            if (curIdx == idx) {
                foundItem = p->item;
                goto search_node;
            }
            ++curIdx;
            p = nxt;
        }
        foundItem = nullptr;
    search_node:
        for (ListNode_1405ecb90* q = head; q;) {  // src: GUESS (medium) node holding foundItem
            ListNode_1405ecb90* nxt = q->next;
            if (!nxt && !q->item)
                break;
            if (foundItem == q->item) {
                target->curNode = q;
                break;
            }
            q = nxt;
        }
    }

    int formId = 0;  // src: GUESS (medium) raw form id read from stream
    stream->ReadTag3(&formId);
    TESForm* topicInfoForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) first ref form
    target->topicInfo = RTDynamicCast_a97da(topicInfoForm, 0, desc_1420db9f8, desc_1420de310, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* topicForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) second ref form
    target->topic = RTDynamicCast_a97da(topicForm, 0, desc_1420db9f8, desc_1420de338, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* questForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) third ref form
    target->quest = RTDynamicCast_a97da(questForm, 0, desc_1420db9f8, desc_1420de418, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* refForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) fourth ref form
    TESObjectREFR* res = (TESObjectREFR*)RTDynamicCast_a97da(refForm, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium) cast result
    target->refr = res;
    return res;
}

// sub_1405ece70  name: DialogueItem::SetExtraData  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void DialogueItem::SetExtraData() {
    SKD_FN(1405ece70);
    this->extraData = nullptr;
}

// sub_1405ec8e0  name: DialogueItem::DumpResponses  // src: GUESS (confidence: low) (walks a linked response list logging each entry with owner name, then logs the current response list)
// Walks the response list at list+8 logging each entry, then logs the current response (list[3]).
void DialogueItem::DumpResponses(__int64 ctx /* src: GUESS (low) */, __int64 unusedArg3 /* src: GUESS (low) */, __int64 unusedArg4 /* src: GUESS (low) */) {
    SKD_FN(1405ec8e0);
    __int64* list /* src: GUESS (medium) */ = (__int64*)this;
    __int64* cursor = list + 1;  // src: GUESS (medium)
    Struct_1405ec8e0_node* node = (Struct_1405ec8e0_node*)(list + 1);  // src: GUESS (medium)
    __int64** nextLink;  // src: GUESS (medium)
    int index = 1;  // src: GUESS (medium)
    if (list != (__int64*)0xFFFFFFFFFFFFFFF8ULL) {
        do {
            nextLink = (__int64**)&node->next;
            if (!node->next && !node->response)
                break;
            Struct_1405ec8e0_rec* rec = (Struct_1405ec8e0_rec*)node->response;  // src: GUESS (medium)
            void* object = (void*)rec->unk18;  // src: GUESS (medium)
            if (!object) {
                // Fall back to the vtable call when the record has no inline object.
                __int64 vtblObj = rec->unk30;  // src: GUESS (medium)
                if (vtblObj)
                    object = (*(void* (**)(void*, __int64, __int64))(*(char**)vtblObj + 0x190))((void*)vtblObj, ctx, 0);
                else
                    object = 0;
            }
            int flags = rec->flags;  // src: GUESS (medium)
            int value10 = rec->unk10;  // src: GUESS (medium)
            char* name = rec->text ? (char*)rec->text : str_Empty_19;  // src: GUESS (medium)
            const char* ownerName = (const char*)TESObjectREFR_GetBaseFullName((char*)list[7]);  // src: GUESS (medium)
            DebugLogPrintf(str_ISSIIS, index, ownerName, name, value10, flags, object);
            node = (Struct_1405ec8e0_node*)*nextLink;
            ++index;
        } while (*nextLink);
        cursor = list + 1;
    }
    s64* responseRef = (s64*)list[3];  // src: GUESS (medium)
    char* text = str_Empty_19;  // src: GUESS (medium)
    short position = 0;  // src: GUESS (medium)
    if (responseRef) {
        s64* firstRec = (s64*)(*responseRef);  // src: GUESS (medium)
        if (*firstRec)
            text = (char*)(*firstRec);
        bool matched = false;  // src: GUESS (medium)
        if (cursor) {
            __int64* nextNode;  // src: GUESS (medium)
            do {
                nextNode = (__int64*)cursor[1];
                if (!nextNode && !*cursor)
                    break;
                if (*responseRef == *cursor) {
                    matched = true;
                    break;
                }
                ++position;
                cursor = nextNode;
            } while (nextNode);
        }
        // Not found in the list: report position 0.
        if (!matched)
            position = 0;
        const char* ownerName = (const char*)TESObjectREFR_GetBaseFullName((char*)list[7]);  // src: GUESS (medium)
        DebugLogPrintf(str_CurrentResponseISS, (int)position, ownerName, text);
    }
}

// sub_1405ec460  name: DialogueItem::DialogueItem  // src: FO4_PDB (DialogueItem::DialogueItem; confidence: high; stands at the same place in 1 paired function; size 0.67)
char* DialogueItem::Construct_1405ec460() {
    SKD_FN(1405ec460);
    char* a = (char*)this;
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
