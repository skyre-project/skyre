// ItemChange: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemChange.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ItemChange.cpp.
#include "types/ItemChange.h"
#include "types/Struct_140228200.h"
#include "types/BaseExtraList.h"
#include <windows.h>
#include <stdint.h>
#include "types/InventoryEntryData.h"
#include "field_vcall_ref_extra_handle.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/BSExtraData.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/TESObjectWEAP.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_140178f70.h"
#include "types/CombatFormulas.h"
#include "types/ExtraDataList.h"
#include "types/Struct_140228290.h"
#include "types/Struct_140926150.h"
#include "types/MemoryManager.h"
#include "types/Struct_140228b40.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
extern "C" unsigned short TESEnchantableForm_GetFormBaseCharge(void*, void*);  // 1401e2040
namespace {
// Struct_14022ad60_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022ad60_payload {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14022ad60_payload) == 0x20, "Struct_14022ad60_payload layout");
}
namespace {
struct Struct_140227f70_cur;
}
namespace {
// Struct_140227f70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227f70_cur {
    void* unk00;                        // 00
    Struct_140227f70_cur* unk08;        // 08
};
}
namespace {
static_assert(sizeof(Struct_140227f70_cur) == 0x10, "Struct_140227f70_cur layout");
}
namespace {
// Struct_140227f70_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140227f70_newNode {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
}
namespace {
static_assert(sizeof(Struct_140227f70_newNode) == 0x10, "Struct_140227f70_newNode layout");
}
namespace {
// Struct_1402292f0_fetched: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402292f0_fetched {
    unsigned char _pad_0[0x10];
    long long aliases;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int aliasCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402292f0_fetched) == 0x28, "Struct_1402292f0_fetched layout");
}
extern "C" long long ExtraDataList_GetExtraAliasInstanceArray(long long);  // 1401728d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned*);  // 140ce0ca0
extern "C" void BSTArrayBase_ctor(unsigned*);  // 140ce0970
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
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
}
namespace {
static_assert(sizeof(Struct_1402294f0_object) == 0x19E, "Struct_1402294f0_object layout");
}
namespace {
// Struct_1402297b0_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402297b0_actorRef {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A[0x6];  // 1A  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402297b0_actorRef) == 0x20, "Struct_1402297b0_actorRef layout");
}
namespace {
// Struct_1402297b0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402297b0_target {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A[0x6];  // 1A  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402297b0_target) == 0x20, "Struct_1402297b0_target layout");
}
extern "C" float InventoryEntryData_GetMaxHealthPercent(InventoryEntryData*);  // 1402287c0
extern "C" void ExtraDataList_InitLoadGame(void* self, Struct_140178f70* obj);
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool ExtraDataList_CompareListForContainer(void* a, void* b, char c);  // 14015ad80
extern "C" short ExtraDataList_GetCount_648f0(void* o);  // 1401648f0
extern "C" void ExtraDataList_SetCount(void* o, unsigned int sz);  // 140160760
extern "C" long long* ExtraDataList_dtor_c6f30(void* o, unsigned int x);  // 1401c6f30
extern "C" void ExtraDataList_dtor_57470(void* o);  // 140157470
extern "C" void operator_delete_sized(void* o, unsigned long long sz);  // 1415a743c
namespace {
// Struct_140228b40_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140228b40_obj_2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140228b40_obj_2) == 0x20, "Struct_140228b40_obj_2 layout");
}
namespace {
// Struct_140228b40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140228b40_obj {
    unsigned char _pad_0[0x108];
    unsigned char soulLevel;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_140228b40_obj) == 0x109, "Struct_140228b40_obj layout");
}
namespace {
// Struct_140228b40_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140228b40_inner {
    void* extraList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140228b40_inner) == 0x8, "Struct_140228b40_inner layout");
}
struct BaseExtraList;
namespace {
// Struct_140229260_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140229260_item {
    unsigned char _pad_0[0x18];
    unsigned int lock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140229260_item) == 0x1C, "Struct_140229260_item layout");
}
namespace {
}
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
// 140ce3510
namespace {
struct Node {
    char* item;
    Node* next;
};

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};
}
namespace {
// Struct_14022a010_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022a010_ret {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xED];
    char fixedSoul;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_14022a010_ret) == 0x109, "Struct_14022a010_ret layout");
}
namespace {
// Struct_14022a010_newHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022a010_newHead {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022a010_newHead) == 0x10, "Struct_14022a010_newHead layout");
}
extern "C" BaseExtraList* ExtraDataList_ctor(void* self /* src: GUESS (medium) */);  // 140157420
extern "C" int ExtraDataList_GetSoul(void* self /* src: GUESS (medium) */);  // 140164980
extern "C" long long ExtraDataList_SetSoul(void* self /* src: GUESS (medium) */, unsigned int v /* src: GUESS (low) */);  // 140160a60
struct TESForm;
// Opaque_140229a20_targetObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140229a20_targetObj;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BaseExtraList_RemoveExtraByType_0x28(void* a);  // 14016e890
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" char desc_1420dba80[];
extern "C" char desc_1420dc328[];
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct ExtraListMM {
    char pad[0x20];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline ExtraListMM() { ((BaseExtraList * (*)(void* self)) ExtraDataList_ctor)(this); }
};

struct ExtraListWrap {
    char pad[0x20];
    static void* operator new(size_t sz) { return MemoryManager_Allocate_0b9f0(sz); }
    static void operator delete(void* p) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline ExtraListWrap() { ((BaseExtraList * (*)(void* self)) ExtraDataList_ctor)(this); }
};

struct ListNode {
    void* item;
    ListNode* next;
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*) noexcept {}
    __forceinline ListNode() : item(nullptr), next(nullptr) {}
    __forceinline ListNode(void* it) : item(it), next(nullptr) {}
};

struct EntryData {
    void* obj;
    ListNode* extraLists;
};

struct ContainerNode {
    EntryData* item;
    ContainerNode* next;
};

}

// sub_1402288c0  name: ItemChange::GetItemBaseCharge  // src: LE_MAP (?GetItemBaseCharge@ItemChange@@QBEMXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.6)
float ItemChange::GetItemBaseCharge() {
    SKD_FN(1402288c0);
    InventoryEntryData* self = (InventoryEntryData*)this;
    // args[0] is the form, args[1] points at a slot whose first value is passed as b
    Struct_140228200* entry = (Struct_140228200*)((void**)self)[1];  // src: GUESS (low)
    BaseExtraList* enchantment = (BaseExtraList*)(entry ? entry->extraList : 0);  // src: GUESS (low)
    return (float)(unsigned short)((unsigned (*)(void* form, BaseExtraList* b))TESEnchantableForm_GetFormBaseCharge)(((void**)self)[0], enchantment);
}

// sub_140228900  name: ItemChange::GetItemOwnership  // src: LE_MAP (?GetItemOwnership@ItemChange@@QBEPAVTESForm@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 5.8)
TESForm* ItemChange::GetItemOwnership() {
    SKD_FN(140228900);
    InventoryEntryData* self = (InventoryEntryData*)this;
    Struct_140228200* head = (Struct_140228200*)self->extraLists;  // src: GUESS (medium) list head node
    if (head) {
        TESObjectREFR* item = (TESObjectREFR*)(head->extraList);  // src: GUESS (medium) first list element
        if (item) {
            if (((ExtraDataList*)item)->GetOwner()) return ((ExtraDataList*)item)->GetOwner();
        }
    }
    return nullptr;
}

// sub_1402292f0  name: ItemChange::IsMatchingQuestItem  // src: LE_MAP (?IsMatchingQuestItem@ItemChange@@QBE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.7)
unsigned char ItemChange::IsMatchingQuestItem(long long owner /* src: GUESS (low) */) {
    SKD_FN(1402292f0);
    InventoryEntryData* self = (InventoryEntryData*)this;
    unsigned char found = 0;
    Struct_1402292f0_fetched* fetched;  // src: GUESS (medium) (result of sub_14017e840 on owner+0x70)
    if (owner != 0 && (fetched = (Struct_1402292f0_fetched*)((BSExtraData * (*)(long long, int)) BaseExtraList_GetExtraByType)(owner + 0x70, 0x88)) != 0) {
        // ONE BSScrapArray (retail rsp0-0x50): the size block is its +0x18 field (retail grows rsp0-0x38 = array+0x18);
        // it was a separate ScrapGuard local
        struct {
            long long f38;
            long long buf;
            unsigned f48;
            unsigned pad14;
            ScrapGuard cnt;
            unsigned pad1c;
        } anchor;
        static_assert(sizeof(anchor) == 0x20, "BSScrapArray");
        anchor.f38 = 0;
        anchor.buf = 0;
        anchor.f48 = 0;
        ScrapGuard& cnt = anchor.cnt;

        for (unsigned i = 0; i < fetched->aliasCount; i++) {
            long long* e = *(long long**)(fetched->aliases + 8 * (unsigned long long)i);
            if (e && (((unsigned char)(*(unsigned*)(e[1] + 0x1c) >> 2)) & 1)) {
                void* functor[2];
                functor[0] = vtbl_1417efb40;
                functor[1] = &anchor;
                unsigned idx = BSTArrayBase_AddUninitialized(&cnt.cnt, functor, anchor.f48, 8);
                functor[0] = vtbl_1417e1408;
                if (idx != 0xffffffffu)
                    *(long long*)(anchor.buf + 8 * (unsigned long long)idx) = *e;
            }
        }

        s64 savedBuf = anchor.buf;  // src: GUESS (low) (scratch buffer pointer, checked at the end)
        for (Struct_140228200* node = (Struct_140228200*)self->extraLists; node; node = node->next) {
            if (!node->extraList)
                break;
            ExtraAliasInstanceArray* obj = (ExtraAliasInstanceArray*)ExtraDataList_GetExtraAliasInstanceArray((long long)node->extraList);
            savedBuf = anchor.buf;
            if (obj && obj->aliases.size) {
                long long arr = (long long)obj->aliases.data;
                for (unsigned k = 0; k < obj->aliases.size; k++) {
                    long long* e = *(long long**)(arr + 8 * (unsigned long long)k);
                    if (e && e[1] && (((unsigned char)(*(unsigned*)(e[1] + 0x1c) >> 2)) & 1)) {
                        unsigned hit = 0xffffffffu;
                        unsigned m = 0;
                        if (cnt.cnt) {
                            do {
                                if (hit == 0xffffffffu) {
                                    hit = m;
                                    if (*(long long*)(anchor.buf + 8 * (unsigned long long)m) != *e)
                                        hit = 0xffffffffu;
                                }
                                m++;
                            } while (m < cnt.cnt);
                            if (hit != 0xffffffffu) {
                                found = 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
        if (savedBuf) {
            BSScrapArrayAllocator_Deallocate(&anchor);
            cnt.cnt = 0;
        }
    }
    return found;
}

// sub_140229570  name: ItemChange::GetModifiedAttackDamage  // src: LE_MAP (?GetModifiedAttackDamage@ItemChange@@QAEMPAVActorValueOwner@@M_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.1)
float ItemChange::GetModifiedAttackDamage(ActorValueOwner* ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140229570);
    InventoryEntryData* self = (InventoryEntryData*)this;
    TESObjectWEAP* node = (TESObjectWEAP*)(*((void**)self));  // src: GUESS (medium) raw node; no header for self type
    if (node->formType == 0x29) {
        float derived = InventoryEntryData_GetMaxHealthPercent(self);  // src: GUESS (low) value computed by callee
        return CombatFormulas::CalcWeaponDamage(ctx, node, derived, scale, flag);
    }
    return 0.0f;
}

// sub_14022a920  name: ItemChange::InitLoadGame  // src: LE_MAP (?InitLoadGame@ItemChange@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 7.7)
void ItemChange::InitLoadGame(Struct_140178f70* obj /* src: GUESS (low) */) {
    SKD_FN(14022a920);
    InventoryEntryData* self = (InventoryEntryData*)this;
    Struct_140228200* entry = (Struct_140228200*)self->extraLists;  // src: GUESS (medium) list head at +8
    while (entry) {
        if (entry->extraList) ExtraDataList_InitLoadGame(entry->extraList, obj);
        entry = entry->next;
    }
}

// sub_140228290  name: ItemChange::AddExtraDataHead  // src: LE_MAP (?AddExtraDataHead@ItemChange@@QAEXPAVExtraDataList@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.5)
// sub_140228290 -- insert/merge p2 into the list at p1+8: when p3 set, scan the list and merge p2 with any
// matching element (sum of u16 sizes via sub_140160760, unlink+free when the match has no tail); otherwise
// prepend a new node to the head. Allocation via a pooled allocator guarded by DAT_14369ac98.
void ItemChange::AddExtraDataHead(ExtraDataList* newNode /* src: GUESS (medium) */, bool mergeExisting /* src: GUESS (medium) */) {
    SKD_FN(140228290);
    Struct_140926150* owner /* src: GUESS (low) */ = (Struct_140926150*)this;
    if (newNode == nullptr) {
        return;
    }
    Struct_140228290* head = owner->extraLists;  // src: GUESS (medium)
    bool notMerged = true;  // src: GUESS (medium)
    void** created = nullptr;  // src: GUESS (medium)
    Struct_140228290* node = nullptr;  // src: GUESS (medium)
    Struct_140228290* headNext = nullptr;  // src: GUESS (medium)
    Struct_140228290* cur = nullptr;  // src: GUESS (medium)
    void** prev = nullptr;  // src: GUESS (medium)
    void** nextCur = nullptr;  // src: GUESS (medium)
    void** curData = nullptr;  // src: GUESS (low)
    ExtraDataList* match = nullptr;  // src: GUESS (medium)
    if (head == nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        node = (Struct_140228290*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        head = (Struct_140228290*)created;
        if (node != nullptr) {
            node->item = nullptr;
            node->next = nullptr;
            head = node;
        }
        owner->extraLists = head;
    } else if (mergeExisting) {
        while (head != nullptr && (match = (ExtraDataList*)head->item) != nullptr) {
            if (!notMerged) {
                goto LAB_free;
            }
            if (ExtraDataList_CompareListForContainer(newNode, match, 0) == 0 && ExtraDataList_CompareListForContainer(match, newNode, 0) == 0) {
                short sizeA = ExtraDataList_GetCount_648f0(match);  // src: GUESS (low)
                short sizeB = ExtraDataList_GetCount_648f0(newNode);  // src: GUESS (low)
                ExtraDataList_SetCount(match, (unsigned int)(unsigned short)(sizeA + sizeB));
                if (match->_extraData.data == nullptr) {
                    node = owner->extraLists;
                    headNext = (Struct_140228290*)node->next;
                    cur = node;
                    prev = (void**)node;
                    if (headNext != nullptr) {
                        goto LAB_140228408;
                    }
                    nextCur = (void**)node;
                    curData = (void**)node->item;
                    while (cur = (Struct_140228290*)nextCur, curData != nullptr) {
                    LAB_140228408:
                        if (cur->item == match) {
                            if ((void**)cur == (void**)node) {
                                if (headNext == nullptr) {
                                    node->item = nullptr;
                                    break;
                                }
                                node->next = headNext->next;
                                node->item = headNext->item;
                                headNext->next = nullptr;
                                cur = headNext;
                            } else {
                                ((Struct_140228290*)prev)->next = cur->next;
                                cur->next = nullptr;
                            }
                            ExtraDataList_dtor_c6f30(cur, 1);
                            break;
                        }
                        nextCur = (void**)cur->next;
                        prev = (void**)cur;
                        curData = nextCur;
                    }
                    ExtraDataList_dtor_57470(match);
                    operator_delete_sized(match, 0x20);
                }
                notMerged = false;
            } else {
                head = (Struct_140228290*)head->next;
            }
        }
        if (!notMerged) {
        LAB_free:
            ExtraDataList_dtor_57470(newNode);
            operator_delete_sized(newNode, 0x20);
            return;
        }
    }
    head = owner->extraLists;
    if (head->item != nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        node = (Struct_140228290*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        if (node != nullptr) {
            node->item = head->item;
            node->next = nullptr;
            created = (void**)node;
        }
        ((Struct_140228290*)created)->next = head->next;
        head->next = created;
    }
    head->item = newNode;
}

// sub_140228b40  name: ItemChange::GetSoulLevel  // src: LE_MAP (?GetSoulLevel@ItemChange@@QAE?AW4SOUL_LEVEL@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.9)
// sub_140228b40: reads a1[1]->[0] and calls sub_140164980 on it (tail-returning if true), else returns byte at +0x108 of a1[0] when its +0x1a byte is 0x34, else 0.
unsigned int ItemChange::GetSoulLevel() {
    SKD_FN(140228b40);
    Struct_140228b40* pair /* src: GUESS (low) */ = (Struct_140228b40*)this;
    unsigned int result = 0;  // src: GUESS (medium) default return when no branch matches
    Struct_140228b40_inner* inner = (Struct_140228b40_inner*)pair->unk08;  // src: GUESS (medium) second slot of the pair
    if (inner) {
        BaseExtraList* target = (BaseExtraList*)(inner->extraList);  // src: GUESS (medium) object passed to sub_140164980
        if (target) {
            if (((ExtraDataList*)target)->GetSoul())
                return ((ExtraDataList*)target)->GetSoul();
        }
    }
    Struct_140228b40_obj* obj = (Struct_140228b40_obj*)pair->unk00;  // src: GUESS (medium) first slot of the pair
    if (obj) {
        if (*((char*)((Struct_140228b40_obj_2*)obj)->formType) == 0x34)
            return obj->soulLevel;
    }
    return result;
}

// sub_140229260  name: ItemChange::HasUniqueID  // src: LE_MAP (?HasUniqueID@ItemChange@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 2.2 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a linked list at self+8 and tests each item with sub_1401573e0(..., 0x9F) under its lock at +0x18.
bool ItemChange::HasUniqueID() {
    SKD_FN(140229260);
    ItemChange* changeItem = this;
    Node* cur = (Node*)changeItem->extraLists;
    bool res = false;
    while (cur && !res) {
        BaseExtraList* item = (BaseExtraList*)(cur->item);
        if (!item)
            break;
        bool ok;
        {
            LockGuard guard((unsigned*)&((Struct_140229260_item*)item)->lock);
            ok = BaseExtraList_HasExtra(item, 0x9Fu);
        }
        res = ok != false;
        cur = cur->next;
    }
    return res;
}

// sub_14022a010  name: ItemChange::SetSoul  // src: LE_MAP (?SetSoul@ItemChange@@QAEXW4SOUL_LEVEL@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.6, gap 10.8)
// Walks a singly-linked list of handles at entry[1], calling sub_140164980 on each; allocates/inserts nodes as needed and forwards to sub_140160a60.
long long ItemChange::SetSoul(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14022a010);
    Struct_14022a010_newHead* entry /* src: GUESS (medium) */ = (Struct_14022a010_newHead*)this;
    Struct_14022a010_ret* ret;  // src: GUESS (high)
    Struct_14022a010_newHead* node;  // src: GUESS (medium)
    long long item;  // src: GUESS (medium)
    BaseExtraList* block;  // src: GUESS (medium)
    long long handle;  // src: GUESS (medium)
    Struct_14022a010_newHead* head;  // src: GUESS (medium)
    long long* newNode;  // src: GUESS (medium)
    Struct_14022a010_newHead* newHead;  // src: GUESS (medium)
    ret = (Struct_14022a010_ret*)entry->item;
    if (!entry->item || ret->formType != 0x34 || !ret->fixedSoul) {
        node = (Struct_14022a010_newHead*)entry->next;
        if (node)
            goto LABEL_31;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        node = (Struct_14022a010_newHead*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        if (node) {
            node->item = 0;
            node->next = 0;
        } else {
            node = 0;
        }
        entry->next = (long long)node;
        if (node) {
        LABEL_31:
            do {
                item = node->item;
                if (!item)
                    break;
                if (!ExtraDataList_GetSoul((void*)item))
                    return ExtraDataList_SetSoul((void*)item, flags);
                node = (Struct_14022a010_newHead*)node->next;
            } while (node);
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        block = (BaseExtraList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        if (block)
            handle = (long long)ExtraDataList_ctor(block);
        else
            handle = 0;
        ret = (Struct_14022a010_ret*)ExtraDataList_SetSoul((void*)handle, flags);  // src: GUESS (low)
        head = (Struct_14022a010_newHead*)entry->next;
        if (handle) {
            if (head->item) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                newHead = (Struct_14022a010_newHead*)newNode;
                if (newNode) {
                    *newNode = head->item;
                    newNode[1] = 0;
                } else {
                    newHead = 0;
                }
                ret = (Struct_14022a010_ret*)head->next;
                newHead->next = (long long)ret;
                head->next = (long long)newHead;
            }
            head->item = handle;
        }
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_140229a20  name: ItemChange::SetItemCurrentCharge  // src: LE_MAP (?SetItemCurrentCharge@ItemChange@@QAEXMPAVInventoryChanges@@PAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.5)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140229a20: updates or removes ExtraCharge on an inventory entry's extra data list
void ItemChange::SetItemCurrentCharge(float newCharge /* src: GUESS (low) */, void* a3__p, BaseExtraList* targetExtra /* src: GUESS (low) */) {
    SKD_FN(140229a20);
    EntryData* entryData = (EntryData*)this;
    ContainerNode** containerHead = (ContainerNode**)a3__p;
    if (!RTDynamicCast_a97da(entryData->obj, 0, desc_1420dba80, desc_1420dc328, 0))
        return;

    ListNode* head = entryData->extraLists;
    BaseExtraList* firstExtra = (BaseExtraList*)(head ? head->item : nullptr);
    unsigned short maxCharge = ((unsigned int (*)(TESForm* form, void* b))TESEnchantableForm_GetFormBaseCharge)((TESForm*)entryData->obj, firstExtra);
    float maxChargeF = maxCharge;

    ListNode* list = entryData->extraLists;
    if (newCharge <= maxChargeF) {
        if (!list) {
            ExtraDataList* extra = (ExtraDataList*)new ExtraListMM();  // src: GUESS (confidence: low) (read off the code: extra -> ExtraDataList)
            ListNode* newList = new ListNode();
            extra->SetCurrentCharge(newCharge);
            if (extra) {
                if (newList->item) {
                    ListNode* n = new ListNode(newList->item);
                    n->next = newList->next;
                    newList->next = n;
                }
                newList->item = extra;
            }
            entryData->extraLists = newList;
            return;
        }

        for (ListNode* cur = list; cur; cur = cur->next) {
            ExtraDataList* it = (ExtraDataList*)(cur->item);
            if (!it)
                break;
            if (((void*)it) == targetExtra) {
                it->SetCurrentCharge(newCharge);
                return;
            }
        }

        ExtraDataList* extra = (ExtraDataList*)new ExtraListWrap();
        extra->SetCurrentCharge(newCharge);
        ListNode* head2 = entryData->extraLists;
        if (extra) {
            if (head2->item) {
                ListNode* n = new ListNode(head2->item);
                n->next = head2->next;
                head2->next = n;
            }
            head2->item = extra;
        }
        return;
    }

    if (!list)
        return;

    void* found = nullptr;
    for (ListNode* cur = list;; cur = cur->next) {
        found = cur->item;
        if (!found)
            return;
        if (found == targetExtra)
            break;
        if (!cur->next)
            return;
    }

    BaseExtraList_RemoveExtraByType_0x28(found);
    if (*((void**)found + 1) != nullptr)
        return;

    Opaque_140229a20_targetObj* targetObj = (Opaque_140229a20_targetObj*)entryData->obj;
    ContainerNode* cnode = *containerHead;
    bool searching = true;
    EntryData* matchedEntry = nullptr;
    if (cnode) {
        while (searching) {
            EntryData* ed = cnode->item;
            if (ed && ed->obj == targetObj)
                searching = false;
            else
                cnode = cnode->next;
            if (!cnode)
                goto no_entry;
        }
        if (cnode) {
            matchedEntry = cnode->item;
            goto have_entry;
        }
    }
no_entry:
    matchedEntry = nullptr;
have_entry:
    ListNode* elist = matchedEntry->extraLists;
    ListNode* enext = elist->next;
    if (enext || elist->item) {
        ListNode* cur = elist;
        ListNode* prev = elist;
        while (cur->item != found) {
            prev = cur;
            cur = cur->next;
            if (!cur)
                goto done_remove;
        }
        if (cur == elist) {
            if (enext) {
                elist->next = enext->next;
                elist->item = enext->item;
                enext->next = nullptr;
                ((long long* (*)(void* list, unsigned int flag))ExtraDataList_dtor_c6f30)(enext, 1);
            } else {
                elist->item = nullptr;
            }
        } else {
            prev->next = cur->next;
            cur->next = nullptr;
            ((long long* (*)(void* list, unsigned int flag))ExtraDataList_dtor_c6f30)(cur, 1);
        }
    }
done_remove:
    ExtraDataList_dtor_57470(found);
    ((void (*)(__int64 aw1))operator_delete_sized)((__int64)found);
}
