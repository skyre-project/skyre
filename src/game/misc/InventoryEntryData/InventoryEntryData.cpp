// InventoryEntryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryEntryData.h
#include "types/TESActorBase.h"
#include "types/Struct_140464aa0.h"
#include "types/TESNPC.h"
#include "types/Actor.h"
#include "types/Struct_140228200.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/InventoryEntryData.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "types/Struct_140178f70.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14022af40.h"
#include "types/BSExtraData.h"
#include "types/ExtraAliasInstanceArray.h"
#include "skd_ints.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSBipedObjectForm.h"
#include "types/ActorValueOwner.h"
#include "types/CombatFormulas.h"
#include "types/ItemChange.h"
#include "global_names.h"  // global names

namespace {
// Struct_140228760_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140228760_ret {
    unsigned char _pad_0[0x10];
    int outfitFormID;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14022ad60_payload: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_14022ad60_payload {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14022ad60_payload) == 0x20, "Struct_14022ad60_payload layout");
}

// Opaque_140764ab0_logSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140764ab0_logSink;

namespace {
struct Struct_140227f70_cur;
}

// Opaque_140228c60_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140228c60_found;

namespace {
// Struct_140227f70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227f70_cur {
    void* item;                        // 00  src: GUESS (medium)
    Struct_140227f70_cur* next;        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140227f70_cur) == 0x10, "Struct_140227f70_cur layout");
}

namespace {
// Struct_140227f70_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140227f70_newNode {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140227f70_newNode) == 0x10, "Struct_140227f70_newNode layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void ExtraDataList_DuplicateExtraListForContainer(char* dst, char* src);  // 14015a520
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject*, void*);  // 1401e1fd0
extern "C" float ExtraDataList_GetHealthPerc(void*);  // 1401648c0
extern "C" int TESValueForm_GetFormValue(void*);  // 1401f3560
extern "C" float sub_1404214f0(float, float);
extern "C" float MagicItem_CalculateTotalGoldValue(void*, void*);  // 140151780
extern "C" unsigned short TESEnchantableForm_GetFormBaseCharge(void*, void*);  // 1401e2040
extern "C" float sub_140420c40(float, float, float);
extern "C" float DAT_141b5be28;
extern "C" bool ExtraDataList_GetHotkey(void* item);  // 140163940
// ExtraDataList::GetHotkey
struct LNode {
    void* item;
    LNode* next;
};
extern "C" int BGSRelationship_GetRelationshipFavorPointsValue(TESNPC* npcA, TESNPC* npcB);  // 1403a4e80
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" unsigned PlayerCharacter_GetOwnerFactionFriendshipValue(PlayerCharacter* self, char* key);  // 14075b060
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void ExtraDataList_GetPoison(void* a);  // 140169c30
typedef void* (*fn_140169c30_t)(void*);
extern "C" char ExtraDataList_IsInventoryStackable(void* p, char flag);  // 14015f0b0
extern "C" short ExtraDataList_GetCount_648f0(void* p);  // 1401648f0
extern "C" void BSReadWriteLock_LockForRead(void* lk);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lk);  // 140ce3510
extern "C" int BaseExtraList_ItemsInList(void* p);  // 1401573b0
extern "C" void BaseExtraList_RemoveExtraByType_0x24(void* p);  // 14016e870
extern "C" void ExtraDataList_dtor_c6f30(void* node, int flag);  // 1401c6f30
extern "C" void ExtraDataList_dtor_57470(void* p);  // 140157470
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
namespace {
struct LockScope {
    void* lk;
    explicit LockScope(void* l) : lk(l) { BSReadWriteLock_LockForRead(l); }
    ~LockScope() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char DAT_141b58020[];
extern "C" char DAT_14192a604[];
extern "C" char DAT_14192a608[];
extern "C" void ExtraDataList_InitLoadGame(void* self, Struct_140178f70* obj);
extern "C" char* BaseExtraList_GetExtraByType_0x8e(void*);  // 1401648b0
extern "C" TESForm* ExtraDataList_GetOwner(TESObjectREFR*);  // 140164570
extern "C" void ExtraDataList_RemovePoison(void*);  // 14016e8a0
extern "C" unsigned char ExtraDataList_HasLeveledItem(char* s);  // 140164840
extern "C" bool ExtraDataList_HasOnlyBenignExtrasWithType21(char* list);  // 14015f220
namespace {
struct Node {
    char* item;
    Node* next;
};
}
extern "C" bool ExtraDataList_IsWorn(char* self, char a, char b);  // 140164630
namespace {
// Struct_1402292f0_fetched: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402292f0_fetched {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402292f0_fetched) == 0x28, "Struct_1402292f0_fetched layout");
}
extern "C" long long ExtraDataList_GetExtraAliasInstanceArray(long long);  // 1401728d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned*);  // 140ce0ca0
extern "C" void BSTArrayBase_ctor(unsigned*);  // 140ce0970
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor::vftable
namespace {
struct ScrapGuard {
    unsigned cnt;
    ScrapGuard() { BSTArrayBase_ctor(&cnt); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(&cnt); }
};
}
namespace {
// Struct_1402294f0_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402294f0_object {
    unsigned char _pad_0[0x19D];
    signed char unk19D;  // 19D
};
static_assert(sizeof(Struct_1402294f0_object) == 0x19E, "Struct_1402294f0_object layout");
}
extern "C" int DAT_14207b1b0[];
extern "C" float InventoryEntryData_GetMaxHealthPercent(InventoryEntryData*);  // 1402287c0
namespace {
// Struct_1402297b0_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402297b0_actorRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402297b0_actorRef) == 0x20, "Struct_1402297b0_actorRef layout");
}
namespace {
// Struct_1402297b0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402297b0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402297b0_target) == 0x20, "Struct_1402297b0_target layout");
}
struct TESNPC;
// Opaque_1401c9150_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9150_arg;
extern "C" void BSSimpleList_Clear_c9150(void*, int, Opaque_1401c9150_arg*);
// 1415a743c: sized operator delete
namespace {
struct Node_140228110 {
    void* data;
    Node_140228110* next;
    ~Node_140228110() { BSSimpleList_Clear_c9150(this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, n); }
};
struct List {
    Node_140228110* tail;
    Node_140228110* head;
    static void operator delete(void* p, unsigned long long n) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, n); }
};
struct ListHolder {
    List* list;
    ~ListHolder() {
        List* l = list;
        if (l) {
            Node_140228110* n = l->head;
            while (n) {
                Node_140228110* nx = n->next;
                n->next = 0;
                Node_140228110* h = l->head;
                if (h)
                    ((long long* (*)(void*, unsigned int))ExtraDataList_dtor_c6f30)(h, 1);
                l->head = nx;
                n = nx;
            }
            l->tail = 0;
            delete l;
            list = 0;
        }
    }
};
struct Owner {
    void* pad;
    ListHolder holder;
    ~Owner() {
        List* l = holder.list;
        if (l) {
            Node_140228110* n = l->head;
            while (n) {
                Node_140228110* nx = n->next;
                n->next = 0;
                Node_140228110* h = l->head;
                delete h;
                l->head = nx;
                n = nx;
            }
            l->tail = 0;
        }
    }
};
}

// sub_140227f70  name: InventoryEntryData::DeepCopy  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140227f70: copy-construct list object (head qword, node chain of 0x20-byte payload nodes, trailing dword)
char* InventoryEntryData::DeepCopy(Struct_140464aa0* src /* src: GUESS (high) */) {
    SKD_FN(140227f70);
    InventoryEntryData* dst /* src: GUESS (high) */ = this;
    dst->object = nullptr;
    dst->extraLists = nullptr;
    *(void**)&dst->object = src->unk00;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140228200* dstHead = (Struct_140228200*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) list head node
    if (dstHead) {
        dstHead->extraList = 0;
        dstHead->next = 0;
    } else {
        dstHead = 0;
    }
    *(void**)&dst->extraLists = dstHead;
    for (Struct_140227f70_newNode* srcNode = (Struct_140227f70_newNode*)src->unk08; srcNode; srcNode = (Struct_140227f70_newNode*)srcNode->next) {  // src: GUESS (medium) walks source list
        if (!srcNode->item)
            break;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BaseExtraList* payloadRaw = (BaseExtraList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw 0x20-byte node
        BaseExtraList* copy;  // src: GUESS (medium) copied payload
        if (payloadRaw)
            copy = ((ExtraDataList*)payloadRaw)->Construct();
        else
            copy = 0;
        ExtraDataList_DuplicateExtraListForContainer((char*)copy, (char*)srcNode->item);
        if (copy) {
            Struct_140227f70_newNode* tail = (Struct_140227f70_newNode*)*(void***)&dst->extraLists;  // src: GUESS (medium) dst list tail cursor
            Struct_140227f70_cur* cur;  // src: GUESS (high) walks to last node
            for (cur = (Struct_140227f70_cur*)tail->next; cur; cur = cur->next)
                tail = (Struct_140227f70_newNode*)cur;
            if (tail->item) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_140227f70_newNode* newNode = (Struct_140227f70_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list link
                if (newNode) {
                    newNode->item = copy;
                    newNode->next = 0;
                    tail->next = newNode;
                } else {
                    tail->next = 0;
                }
            } else {
                tail->item = copy;
            }
        }
    }
    dst->countDelta = src->unk10;
    return (char*)dst;
}

// sub_1402289c0  name: InventoryEntryData::GetValue  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402289c0: float-clamped int count from two queries; combines with an optional object's count (vtable slot 0x2a8).
int InventoryEntryData::GetValue() {
    SKD_FN(1402289c0);
    TESBoundObject* object = this->object;
    ExtraDataList* extraList = 0;  // src: GUESS (medium) first item of the extra list
    if (this->extraLists != 0) extraList = *(ExtraDataList**)this->extraLists;
    TESForm* countObj = TESEnchantableForm_GetFormEnchanting(object, extraList);  // src: GUESS (low) object exposing a count vtable slot
    float clamped;  // src: GUESS (low) count floored at the DAT minimum
    if (extraList != 0) {
        float f = ExtraDataList_GetHealthPerc(extraList);
        clamped = (f > kFloat_1_copy10) ? f : kFloat_1_copy10;
    } else {
        clamped = kFloat_1_copy10;
    }
    int count = TESValueForm_GetFormValue(object);  // src: GUESS (medium) base item count
    float total = sub_1404214f0(count, clamped);  // src: GUESS (low) combined count
    if (total > 0.0f && total < kFloat_1_copy10) {
        int ceilInt = total;  // src: GUESS (low) ceiling-style rounding
        if (ceilInt != (int)0x80000000) {
            if ((float)ceilInt != total) {
                ceilInt = ceilInt + 1;
                total = ceilInt;
            }
        }
    }
    int qty = total;  // src: GUESS (medium) integer quantity
    int result;  // src: GUESS (high) return value
    if (countObj != 0 && qty > 0) {
        if (((int (*)(void*))(*(const MagicItem_vtbl**)countObj)->GetCastingType)(countObj) == 0) {  // class: GUESS (confidence: medium) (read, not recorded)
            float goldValue = MagicItem_CalculateTotalGoldValue(countObj, 0);  // src: GUESS (medium) MagicItem::CalculateTotalGoldValue
            int whole = goldValue;  // src: GUESS (medium) integer part
            int roundUp = ((goldValue - (float)whole) >= 0.5f) ? 1 : 0;  // src: GUESS (medium) round-half-up flag
            result = whole + roundUp + qty;
        } else {
            unsigned short altCount = TESEnchantableForm_GetFormBaseCharge(object, extraList);  // src: GUESS (low) alternate count
            float goldValue = MagicItem_CalculateTotalGoldValue(countObj, 0);  // src: GUESS (medium) MagicItem::CalculateTotalGoldValue
            result = sub_140420c40(qty, altCount, goldValue);
        }
    } else {
        result = qty;
    }
    return result;
}

// sub_140228c60  name: InventoryEntryData::GetFavoriteExtraList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140228c60 -- walk the list at this->+8; return the first node item for which sub_140163940(item) holds.
void* InventoryEntryData::GetFavoriteExtraList() {
    SKD_FN(140228c60);
    LNode* node = ((LNode*)this->extraLists);  // src: GUESS (medium)
    Opaque_140228c60_found* found = 0;  // src: GUESS (high)
    while (node) {
        if (!node->item) break;
        if (ExtraDataList_GetHotkey(node->item)) found = (Opaque_140228c60_found*)node->item;  // src: GUESS (low)
        node = node->next;
        if (found) break;  // stop at the first match
    }
    return found;  // src: GUESS (low)
}

// sub_140229900  name: InventoryEntryData::IsOwnedBy_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// Visibility/transform check: returns 1 if a3 is reachable from a2 via vtable 0x2f8/0x7c8 and float compare, else fallbackResult cleared.
unsigned char InventoryEntryData::IsOwnedBy_Impl(char* actor /* src: GUESS (low) */, char* target /* src: GUESS (low) */, unsigned char fallbackResult /* src: GUESS (medium) */) {
    SKD_FN(140229900);
    if (!target || !actor)
        return fallbackResult;
    fallbackResult = 0;
    // vtable slot 0x2f8 yields the root node of the owner
    TESActorBase* root = (TESActorBase*)((TESObjectREFR*)actor)->GetTemplateActorBase();  // src: GUESS (medium)
    if (!root)
        root = (TESActorBase*)(char*)((PlayerCharacter*)actor)->data.objectReference;  // src: GUESS (confidence: medium) (read off the code: member PlayerCharacter)
    TESBoundObject* candidate = (TESBoundObject*)root;  // src: GUESS (low)
    if (root->formType != 0x2b)
        candidate = 0;
    if (target == (char*)root)
        return 1;
    float threshold;  // src: GUESS (low)
    int valueInt;  // src: GUESS (low)
    if ((char)(signed char)((TESForm*)target)->formType != 0xb || !candidate) {
        if (actor != TESObjectREFR_pPlayerRefr)
            return fallbackResult;
        PlayerCharacter* globalObj = g_pPlayer;  // src: GUESS (low)
        threshold = this->GetRoundedValue();
        TESNPC* resolved = (TESNPC*)Actor_GetActorBase((char*)globalObj);  // src: GUESS (low)
        valueInt = BGSRelationship_GetRelationshipFavorPointsValue(resolved, (TESNPC*)root);
    } else {
        if (((Actor*)actor)->IsInFaction((TESFaction*)target))
            return 1;
        if (actor != TESObjectREFR_pPlayerRefr)
            return fallbackResult;
        PlayerCharacter* globalRef = g_pPlayer;  // src: GUESS (low)
        threshold = this->GetRoundedValue();
        valueInt = PlayerCharacter_GetOwnerFactionFriendshipValue(globalRef, target);
    }
    if (threshold <= (float)valueInt)
        return 1;
    return fallbackResult;
}

// sub_14022a1c0  name: InventoryEntryData::PoisonObject  // src: COMMONLIB (CommonLibSSE-po3)
// Chained null-checked dispatch: if (a1->+8 && *(a1->+8)) and !sub_140169c30(obj) then sub_140169c60(obj, a2, a3).
void InventoryEntryData::PoisonObject(void* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(14022a1c0);
    clib::BSSimpleList<ExtraDataList*>* extraList = this->extraLists;  // src: GUESS (medium) BSSimpleList node
    if (extraList) {
        ExtraDataList* head = *(ExtraDataList**)extraList;  // src: GUESS (medium) first ExtraDataList in the list
        if (head) {
            if (!((fn_140169c30_t)ExtraDataList_GetPoison)(head))
                head->SetPoison((AlchemyItem*)ctx, flags);
        }
    }
}

// sub_14022ad60  name: InventoryEntryData::NormalizeAndCountNonStackableExtraLists  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022ad60 -- walk the linked list at self+8 ({payload,next} nodes). For each payload: test it (sub_14015f0b0(p,1)),
// count it when the test fails and its counter (sub_1401648f0) is positive; then, under the payload's lock (+0x18), read its
// state (sub_1401573b0). A payload whose state == 1 and counter > 1 is retired: sub_14016e870, unlink its node from the list,
// destroy + free it and restart the tally from zero. Returns the tally.
unsigned InventoryEntryData::NormalizeAndCountNonStackableExtraLists() {
    SKD_FN(14022ad60);
    Struct_140228200* listNode = (Struct_140228200*)this->extraLists;  // src: GUESS (medium) list cursor over {payload,next} nodes
    unsigned nonStackableCount = 0;  // src: GUESS (medium) tally returned to the caller
    if (!listNode) return 0;
    for (;;) {
        Struct_14022ad60_payload* payload = (Struct_14022ad60_payload*)listNode->extraList;  // src: GUESS (medium) ExtraDataList payload of this node
        if (!payload) return nonStackableCount;
        if (!ExtraDataList_IsInventoryStackable(payload, 1) && ExtraDataList_GetCount_648f0(payload) > 0) ++nonStackableCount;
        listNode = listNode->next;
        int state;  // src: GUESS (low) payload state read under its lock
        {
            LockScope g((char*)&payload->_lock);
            state = BaseExtraList_ItemsInList(payload);
        }
        if (state == 1 && ExtraDataList_GetCount_648f0(payload) > 1) {
            BaseExtraList_RemoveExtraByType_0x24(payload);
            listNode = (Struct_140228200*)this->extraLists;
            if (payload) {
                Struct_140228200* nextNode = listNode->next;  // src: GUESS (medium) successor of the head node
                if (nextNode || listNode->extraList) {
                    Struct_140228200* curNode = listNode;  // src: GUESS (medium) search cursor for the retired payload
                    Struct_140228200* prevNode = listNode;  // src: GUESS (medium) node before curNode
                    while ((char*)curNode->extraList != (char*)payload) {
                        prevNode = curNode;
                        curNode = curNode->next;
                        if (!curNode) goto done;
                    }
                    if (curNode != listNode) {
                        prevNode->next = curNode->next;
                        curNode->next = nullptr;
                        ExtraDataList_dtor_c6f30(curNode, 1);
                        goto done;
                    }
                    if (nextNode) {
                        listNode->next = nextNode->next;
                        listNode->extraList = nextNode->extraList;
                        nextNode->next = nullptr;
                        ExtraDataList_dtor_c6f30(nextNode, 1);
                        goto done;
                    }
                    listNode->extraList = nullptr;
                }
            done:
                ExtraDataList_dtor_57470(payload);
                operator_delete_sized(payload, 0x20);
                listNode = (Struct_140228200*)this->extraLists;
            }
            nonStackableCount = 0;
        }
        if (!listNode) return nonStackableCount;
    }
}

// sub_140764ab0  name: InventoryEntryData::LogDiagnostic  // src: GUESS (confidence: medium) (formats display name, formId and inner id into a diagnostic buffer, forwards it to a log sink, retur)
// sub_140764ab0: if (a2 && a1) format "[E]"-prefixed diagnostic into 260-byte buffer and forward to sub_1401497e0; always returns 0.
char InventoryEntryData::LogDiagnostic(Opaque_140764ab0_logSink* logSink /* src: GUESS (low) */) {
    SKD_FN(140764ab0);
    if (logSink && this) {
        unsigned int innerId = this->object->formID;  // src: GUESS (low)
        char* name = ((ItemChange*)this)->GetDisplayFullName();  // src: GUESS (medium)
        unsigned int formId = InventoryEntryData_GetCountDelta((char*)this);  // src: GUESS (medium)
        char hasErrorPrefix = this->HasMatchingExtraList();  // src: GUESS (medium)
        const char* prefix = str_Empty_19;  // src: GUESS (low)
        if (hasErrorPrefix)
            prefix = str_E;
        char diag[280];  // src: GUESS (medium)
        // 0x104 is the 260-byte cap passed to the formatter
        crt_sprintf_s_18990(diag, 0x104, str_SISX, prefix, formId, name, innerId);
        BSString_Append_497e0(logSink, diag);
    }
    return 0;
}

// sub_14022a290  name: InventoryEntryData::GetEnchantment  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022a290 -- (pair {form, holder*}): sub_1401e1fd0(form, holder ? *holder : null). Was an unwritten trap stub
// until 2026-11-11 (hit in a melee fight, attacknpc.txt).
MagicItem* InventoryEntryData::GetEnchantment() {
    SKD_FN(14022a290);
    Struct_140228200* holder = (Struct_140228200*)this->extraLists;
    return (MagicItem*)(((TESForm * (*)(void* form, void* fallback)) TESEnchantableForm_GetFormEnchanting)(((void**)this)[0], holder ? holder->extraList : 0));
}

// sub_140228760  name: InventoryEntryData::GetExtraDataIntValue  // src: GUESS (confidence: low) (walks extraLists, returns int at +0x10 of first helper-matched extra; returns 0 otherwise)
// sub_140228760 -- first list entry whose helper returns non-null -> field at +0x10 of the helper result
int InventoryEntryData::GetExtraDataIntValue() {
    SKD_FN(140228760);
    for (Struct_140228200* node = (Struct_140228200*)this->extraLists; node; node = node->next) {  // src: GUESS (medium) (list node walk)
        ExtraDataList* item = (ExtraDataList*)node->extraList;  // src: GUESS (medium) (list item, extraLists holds ExtraDataList*)
        if (!item) break;
        if (BaseExtraList_GetExtraByType_0x8e(item)) return ((Struct_140228760_ret*)(BaseExtraList_GetExtraByType_0x8e(item)))->outfitFormID;
    }
    return 0;
}

// sub_1402287c0  name: InventoryEntryData::GetMaxHealthPercent  // src: GUESS (confidence: medium) (the largest health value of the extra lists, at least 1; the damage and the armour rating are multiplied by it)
// sub_1402287c0: max over a list of the per-object F() values (F = sub_1401648c0), floored at the constant DAT_141b5be28; list stops at a null object.
float InventoryEntryData::GetMaxExtraListValue() {
    SKD_FN(1402287c0);
    float floorVal = kFloat_1_copy10;  // src: GUESS (medium) constant floor for the result
    float best = floorVal;  // src: GUESS (medium) running maximum
    float cmpFloor = floorVal;  // src: GUESS (low) second comparison value, same floor
    Struct_140228200* node = (Struct_140228200*)this->extraLists;  // src: GUESS (medium) list walk cursor
    if (node == 0) return floorVal;
    do {
        ExtraDataList* obj = (ExtraDataList*)node->extraList;  // src: GUESS (medium) list item is an ExtraDataList* per BSSimpleList<ExtraDataList*>
        if (obj == 0) break;  // a null object terminates the list
        float valA = ExtraDataList_GetHealthPerc(obj);  // src: GUESS (medium) per-object value
        if (valA > best) {
            float valB = ExtraDataList_GetHealthPerc(obj);  // src: GUESS (medium) second evaluation, as in original
            best = (valB > cmpFloor) ? valB : cmpFloor;
        }
        node = node->next;
    } while (node != 0);
    return best;  // src: GUESS (low)
}

// sub_140228cb0  name: InventoryEntryData::GetPoison  // src: GUESS (confidence: high) (ExtraDataList::GetPoison of the first extra list; CheckPoisonWeapon and ItemCard's poisoned value use it)
// sub_140228cb0 -- obj = **(this+8); when sub_140169c30(obj) is nonzero return (tail-call) sub_140169c30(obj) again, else 0.
long long InventoryEntryData::GetPoison() {
    SKD_FN(140228cb0);
    Struct_140228200* pp = (Struct_140228200*)this->extraLists;  // reads the 08 slot as a pointer to a first-element pointer
    if (pp != 0) {
        BaseExtraList* o = (BaseExtraList*)pp->extraList;
        if (o != nullptr) {
            if (((long long (*)(BaseExtraList*))ExtraDataList_GetPoison)(o) != 0) return ((long long (*)(BaseExtraList*))ExtraDataList_GetPoison)(o);
        }
    }
    return 0;
}

// sub_140228cf0  name: InventoryEntryData::ProcessHeadExtraData  // src: GUESS (confidence: low) (reads extraLists head, tests first element with predicate, then acts on it)
// sub_140228cf0 -- if head element passes predicate, run action on it
void InventoryEntryData::ProcessHeadExtraData() {
    SKD_FN(140228cf0);
    Struct_140228200* head = (Struct_140228200*)this->extraLists;  // src: GUESS (medium) (list head node, read from +0x08)
    if (head) {
        BaseExtraList* item = (BaseExtraList*)(head->extraList);  // src: GUESS (medium) (first element of the list)
        if (item) {
            if (((void* (*)(BaseExtraList*))ExtraDataList_GetPoison)(item)) ExtraDataList_RemovePoison(item);
        }
    }
}

// sub_140229040  name: InventoryEntryData::HasMatchingExtraList  // src: GUESS (confidence: low) (walks extraLists chain, predicate on each node, returns first nonzero match)
char InventoryEntryData::HasMatchingExtraList_140229040() {
    SKD_FN(140229040);
    Struct_140228200* extraNode = (Struct_140228200*)this->extraLists;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    do {
        if (!extraNode)
            break;
        if (!extraNode->extraList)
            break;
        // sub_140164840 is BaseExtraList::IsPresenceBitSet per the known-name list
        found = ExtraDataList_HasLeveledItem((char*)extraNode->extraList);  // src: GUESS (low)
        extraNode = extraNode->next;
    } while (!found);
    return found;  // src: GUESS (low)
}

// sub_1402290f0  name: InventoryEntryData::HasAnyMatchingExtraList  // src: GUESS (confidence: low) (walks the extraLists chain at +0x08, returns 1 on first predicate hit)
// sub_1402290f0: walks a linked list at a1+8; returns 1 if sub_14015f220 accepts any node item, else 0.
char InventoryEntryData::HasAnyMatchingExtraList() {
    SKD_FN(1402290f0);
    Node* node = (Node*)this->extraLists;  // src: GUESS (medium) list head read from +0x08
    if (node) {
        while (node->item) {
            if (ExtraDataList_HasOnlyBenignExtrasWithType21(node->item))
                return 1;
            node = node->next;
            if (!node)
                return 0;
        }
    }
    return 0;
}

// sub_140229130  name: InventoryEntryData::GetCountWithMatchingExtraData  // src: GUESS (confidence: low) (walks extraLists, sums a short count from entries passing a predicate)
// sub_140229130 -- sum of sub_1401648f0(obj) (short) over list p1+8 where sub_14015f220(obj) != 0.
int InventoryEntryData::GetCountWithMatchingExtraData() {
    SKD_FN(140229130);
    Struct_140228200* listNode = (Struct_140228200*)this->extraLists;  // src: GUESS (medium) first list node
    int sum = 0;  // src: GUESS (high) accumulator returned to caller
    if (listNode == nullptr) {
        return 0;
    }
    do {
        ExtraDataList* extraList = (ExtraDataList*)listNode->extraList;  // src: GUESS (medium) list payload
        if (extraList == nullptr) {
            return sum;
        }
        if (extraList->HasOnlyBenignExtrasWithType21() != 0) {
            short score = ExtraDataList_GetCount_648f0(extraList);  // src: GUESS (low) per-entry count
            sum += score;
        }
        listNode = listNode->next;
    } while (listNode != nullptr);
    return sum;
}

// sub_1402291f0  name: InventoryEntryData::HasEquippedExtraList  // src: GUESS (confidence: low) (walks the extraLists BSSimpleList, returns 1 on first node passing two predicate calls; the predicat)
// sub_1402291f0: walk list at a1+8; return 1 if any node passes sub_140164570 and sub_140164630(node,1,0).
char InventoryEntryData::HasEquippedExtraList() {
    SKD_FN(1402291f0);
    // extraLists is a BSSimpleList head: item at +0, next at +8
    Struct_140228200* node = (Struct_140228200*)this->extraLists;  // src: GUESS (medium)
    while (node) {
        Struct_14022af40* item = (Struct_14022af40*)node->extraList;  // src: GUESS (medium)
        if (!item)
            break;
        if (((TESForm * (*)(void* self)) ExtraDataList_GetOwner)(item)) {
            if (ExtraDataList_IsWorn((char*)item, 1, 0))
                return 1;
        }
        node = node->next;
    }
    return 0;
}

// sub_1402294f0  name: InventoryEntryData::GetItemCategoryCode  // src: GUESS (confidence: low) (resolves a code from the entry's object via a helper, then a type-byte switch and a 10-entry table l)
// Resolves a 32-bit code/id for the object behind *a1: via sub_1401d21c0 first, else by type byte at +0x1a and table DAT_14207b1b0 indexed by signed byte at +0x19d.
unsigned int InventoryEntryData::GetItemCategoryCode() {
    SKD_FN(1402294f0);
    BGSBipedObjectForm* resolved = this->object->GetBipedModel();  // src: GUESS (medium)
    if (resolved)
        return resolved->bipedModelData.bipedObjectSlots;
    TESBoundObject* object = this->object;  // src: GUESS (medium)
    if (!object || object->formType == 0x1f)
        return 0;
    if (object->formType != 0x29) {
        if (object->formType == 0x2a)
            return 0x29;
        return 0;
    }
    // table index byte stored at +0x19d of the object
    signed char tableIndex = (((TESObjectWEAP*)object)->weaponData.animationType);  // src: GUESS (low)
    int index = tableIndex;  // src: GUESS (low)
    unsigned int fallback = 0xFFFFFFFF;  // src: GUESS (low)
    if (index != (int)0xFFFFFFFF && index < 0xA)
        return weaponToBipedObject[index];
    return fallback;  // src: GUESS (low)
}

// sub_1402297b0  name: InventoryEntryData::IsOwnedBy  // src: GUESS (confidence: low) (resolves the entry's extra-list target, compares it to the owner's actor ref, and checks a player-on)
// sub_1402297b0: resolves a1->[8]->[0] chain via sub_140164570, compares vtable-resolved object against DAT globals and float score.
bool InventoryEntryData::IsOwnedBy(PlayerCharacter* owner /* src: GUESS (medium) */, bool defaultResult /* src: GUESS (medium) */) {
    SKD_FN(1402297b0);
    Struct_140228200* extraLists = (Struct_140228200*)this->extraLists;  // src: GUESS (medium)
    TESObjectREFR* firstExtra;  // src: GUESS (medium)
    Struct_1402297b0_target* target = 0;  // src: GUESS (medium)
    // sub_140164570 = TESObjectREFR::GetExtraOwnerForm
    if (extraLists && (firstExtra = (TESObjectREFR*)extraLists->extraList) != 0 && ((ExtraDataList*)firstExtra)->GetOwner())
        target = (Struct_1402297b0_target*)((ExtraDataList*)firstExtra)->GetOwner();
    if (!target || !owner)
        return defaultResult;  // src: GUESS (low)
    defaultResult = 0;
    Struct_1402297b0_actorRef* actorRef = (Struct_1402297b0_actorRef*)owner->GetTemplateActorBase();  // src: GUESS (medium)
    if (!actorRef)
        actorRef = (Struct_1402297b0_actorRef*)owner->data.objectReference;
    TESBoundObject* candidate = (TESBoundObject*)((*(char*)&actorRef->formType == 0x2B) ? (char*)actorRef : 0);  // src: GUESS (low)
    if ((char*)target == (char*)actorRef)
        return true;
    if (*(char*)&target->formType[0] != 0xB || !candidate) {
        if ((void*)owner != ((void*)TESObjectREFR_pPlayerRefr))
            return defaultResult;  // src: GUESS (low)
        // sub_140228940 = InventoryEntryData::GetRoundedValue
        float score = this->GetRoundedValue();  // src: GUESS (medium)
        PlayerCharacter* globalRef = g_pPlayer;  // src: GUESS (low)
        TESNPC* globalKey = (TESNPC*)Actor_GetActorBase((char*)globalRef);  // src: GUESS (low) [retyped globalKey -> TESNPC: GUESS (confidence: low), read off the code]
        // sub_1403a4e80 = BGSRelationship::GetRelationshipLevelValue
        int threshold = BGSRelationship_GetRelationshipFavorPointsValue(globalKey, (TESNPC*)actorRef);  // src: GUESS (low)
        if (!(score > (float)threshold))
            return true;
        return defaultResult;  // src: GUESS (low)
    }
    if (owner->IsInFaction((TESFaction*)target))
        return true;
    if ((void*)owner == ((void*)TESObjectREFR_pPlayerRefr)) {
        PlayerCharacter* globalRef2 = g_pPlayer;  // src: GUESS (low)
        float score = this->GetRoundedValue();  // src: GUESS (medium)
        // sub_14075b060 = PlayerCharacter::GetOwnerFactionFriendshipValue
        int threshold = PlayerCharacter_GetOwnerFactionFriendshipValue(globalRef2, (char*)target);  // src: GUESS (low)
        if (!(score > (float)threshold))
            return true;
    }
    return defaultResult;  // src: GUESS (low)
}

// sub_140228110  name: InventoryEntryData::~InventoryEntryData  // src: GUESS (confidence: medium) (destructor draining a linked list at +0x08; folder and inventory/actor callers point to the owner)
// Opaque_1401c9150_arg: an object the code only passes on; src: SHAPE (class not known)
void InventoryEntryData::Destruct_140228110() {
    SKD_FN(140228110);
    Owner* self = (Owner*)this;
    self->~Owner();
}
