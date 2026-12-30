// name: InventoryChanges::AddItem  // src: LE_MAP (?AddItem@InventoryChanges@@QAEXPAVTESObjectREFR@@H_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 22.0, gap 5.8)
// sub_14022b990 -- add `count` of ref a2's base object to the changes container `this`
//   (this[0] = list of entry records {baseForm, extraListHead, count@+0x10}; this[1] = owner ref;
//   +0x10/+0x14 float pair, +0x18/+0x19 flag bytes). Looks up (or creates) the entry for a2->base,
//   builds/merges an 0x20 extra-data-list object (v17) for it, removes it again if the entry becomes
//   empty, then fires a change record through sub_140241aa0()/sub_1402411a0 when the owner is an
//   actor (0x3e) and flag +0x19 is clear. Runs under TLS alloc-tag 0x62.
#include "types/TESObjectWEAP.h"
#include "types/InventoryEntryData.h"
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/InventoryChanges.h"

namespace {
// Struct_14022b990_second: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_14022b990_second {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14022b990_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022b990_actor {
    unsigned char _pad_0[0x200];
    unsigned int equippedWeight;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_14022b990_actor) == 0x204, "Struct_14022b990_actor layout");
}

namespace {
struct Struct_14022b990_i;
}

// Opaque_14022b990_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022b990_a4;

namespace {
// Struct_14022b990_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b990_e {
    void* object;  // 00  src: GUESS (low) (field of InventoryEntryData)
};
static_assert(sizeof(Struct_14022b990_e) == 0x8, "Struct_14022b990_e layout");
}

namespace {
// Struct_14022b990_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b990_i {
    unsigned char _pad_0[0x8];
    Struct_14022b990_i* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022b990_i) == 0x10, "Struct_14022b990_i layout");
}

namespace {
// Struct_14022b990_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b990_v29 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14022b990_v29) == 0x10, "Struct_14022b990_v29 layout");
}

namespace {
// Struct_14022b990_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022b990_entry {
    unsigned char _pad_0[0x8];
    void* extraLists;                        // 08  src: GUESS (low) (field of InventoryEntryData)
    int countDelta;                          // 10  src: GUESS (low) (field of InventoryEntryData)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14022b990_entry) == 0x18, "Struct_14022b990_entry layout");
}

namespace {
// Struct_14022b990_tail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022b990_tail {
    void* list;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022b990_tail) == 0x10, "Struct_14022b990_tail layout");
}

extern "C" long long BaseExtraList_GetExtraByType_0x6a(void*);  // 140171680
extern "C" void ExtraDataList_SetExtraAmmo(char* self, long long ptr, int cnt);  // 140171690
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/ExtraDataList.h"
extern "C" void BaseExtraList_RemoveExtraByType_0x24(void*);  // 14016e870
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" BaseExtraList* ExtraDataList_ctor(void*);  // 140157420
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void ExtraDataList_CopyListForContainer(void*, void*, char);  // 14015a0b0
extern "C" void ExtraDataList_SetScale(void*, float);  // 140160c70
extern "C" TESForm* ExtraDataList_GetOwner(void*);  // 140164570
extern "C" void ExtraDataList_RemoveOwnership(void*);  // 14016e800
extern "C" void ExtraDataList_SetWorn(void*, bool, int);  // 1401600d0
extern "C" InventoryEntryData* InventoryEntryData_ctor(void*, void*, int);  // 140227ef0
extern "C" void ExtraDataList_SetCount(void*, unsigned short);  // 140160760
extern "C" char TESObjectREFR_GetRefPersists(void*);  // 1402e4ac0
extern "C" void ExtraDataList_SetReferenceHandle(void*, void*);  // 140161750
extern "C" char ExtraDataList_CompareListForContainer(void*, void*, int);  // 14015ad80
extern "C" short ExtraDataList_GetCount_648f0(void*);  // 1401648f0
extern "C" void ExtraDataList_dtor_c6f30(void*, int);  // 1401c6f30
extern "C" void InventoryChanges_EntryList_dtor(void*, int);  // 140240480
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void* Inventory_GetEventSource();  // 140241aa0
extern "C" void BSTEventSource_T_SendEvent_411a0(void*, void*);  // 1402411a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ChangeRec {
    void* a;
    void* b;
    int c;
    int d;
};

__forceinline void* mmAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}

// new 0x10 list head node {0,0} from the pool (null-checked)
__forceinline void** newHeadPool() {
    void** p = (void**)mmAlloc(0x10);
    if (p) {
        p[0] = 0;
        *(void**)&((InventoryEntryData*)p)->extraLists = 0;
    }
    return p;
}
// new 0x10 list head node {0,0} from the generic allocator (null-checked)
__forceinline void** newHeadGen() {
    void** p = (void**)MemoryManager_Allocate_0b9f0(0x10);
    if (p) {
        p[0] = 0;
        *(void**)&((InventoryEntryData*)p)->extraLists = 0;
    }
    return p;
}
// push `item` at the front of list `head` (old head item moves into a new second node)
__forceinline void pushFront(void** head, void* item) {
    if (head[0]) {
        void** n = (void**)mmAlloc(0x10);
        if (n) {
            n[0] = head[0];
            *(void**)&((InventoryEntryData*)n)->extraLists = 0;
        }
        *(void**)&((InventoryEntryData*)n)->extraLists = *(void**)&((InventoryEntryData*)head)->extraLists;
        *(void**)&((InventoryEntryData*)head)->extraLists = n;
    }
    head[0] = item;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14022b990(InventoryChanges* self /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, Opaque_14022b990_a4* a4, char keepFlag /* src: GUESS (low) */) {
    TagScope tag(0x62);
    Struct_14022b990_actor* actor = 0;  // src: GUESS (medium) -- owner when it is an actor (0x3e)
    int oldCount = 0;  // src: GUESS (medium) -- entry count before this add
    self->changed = true;
    TESObjectREFR* owner = self->owner;
    TESObjectREFR* actorOwner = (owner->formType == 0x3e) ? owner : 0;  // src: GUESS (medium) -- owner if actor

    if (BaseExtraList_GetExtraByType_0x6a(&ref->extraList)) {
        ExtraDataList_SetExtraAmmo((char*)&ref->extraList, 0, 0);
        ref->AddChange(0x800);
    }
    if (self->owner)
        ((void (*)(void*, int))(*(const TESObjectREFR_vtbl**)(self->owner))->AddChange)(self->owner, 0x20);

    // find existing entry for ref->base
    Struct_14022b990_entry* entry = 0;  // src: GUESS (high) -- entry record for this base form
    {
        void** n = (void**)self->entryList;
        TESBoundObject* want = ref->data.objectReference;
        char go = 1;
        if (n) {
            while (go) {
                Struct_14022b990_e* e = (Struct_14022b990_e*)n[0];
                if (e && *(void**)e->object == want)
                    go = 0;
                else
                    n = (void**)*(void**)&((InventoryEntryData*)n)->extraLists;
                if (!n) break;
            }
            if (n) entry = (Struct_14022b990_entry*)n[0];
        }
    }

    BaseExtraList_RemoveExtraByType_0x24(&ref->extraList);
    void** extraList;  // src: GUESS (medium) -- 0x20 extra-data-list for this add
    {
        void* m = mmAlloc(0x20);
        extraList = m ? (void**)ExtraDataList_ctor(m) : 0;
    }
    if (ref->extraList._extraData.data) {
        TESBoundObject* boundForm = ref->data.objectReference;
        if ((char)boundForm->formType != 0x29) boundForm = 0;
        ExtraDataList_CopyListForContainer(extraList, &ref->extraList, 1);
        if (((char*)*(void**)&ref->data.objectReference)[0x1a] != 0x2a) {
            bool doCall = true;
            if (boundForm) {
                unsigned char d = ((TESObjectWEAP*)boundForm)->weaponData.animationType - 7;
                if (d <= 2 && (d & 0xfd) != 0) doCall = false;
            }
            if (doCall)
                ExtraDataList_SetScale(extraList, (float)ref->refScale * 0.0099999998f);
        }
        PlayerCharacter* g = g_pPlayer;
        if (ExtraDataList_GetOwner(extraList) == ((void*)g) && self->owner == g_pPlayer)
            ExtraDataList_RemoveOwnership(extraList);
    }
    if ((ref->formFlags & 0x400000) != 0 ||
        (((TESBoundObject*)(*(void**)&ref->data.objectReference))->formFlags & 0x400000) != 0)
        self->UpdateUniqueIDForExtra((BaseExtraList*)extraList, ref, (TESForm*)*(void**)&ref->data.objectReference);
    if (keepFlag)
        ExtraDataList_SetWorn(extraList, true, 0);

    TESObjectREFR* changeSource;  // src: GUESS (medium) -- actor owner captured for the change record
    if (!entry) {
        // ---- no entry yet: create one ----
        void* m = mmAlloc(0x18);
        entry = (Struct_14022b990_entry*)(m ? (void**)InventoryEntryData_ctor(m, ref->data.objectReference, count) : 0);
        if (count > 1)
            ExtraDataList_SetCount(extraList, count);
        void** lst;
        if (TESObjectREFR_GetRefPersists(ref)) {
            ExtraDataList_SetReferenceHandle(extraList, ref->GetHandle((unsigned*)&keepFlag));
            lst = (void**)entry->extraLists;
            if (!lst) {
                lst = newHeadPool();
                entry->extraLists = lst;
            }
            if (extraList) pushFront(lst, extraList);
        } else if (extraList) {
            if (*(void**)&((ExtraDataList*)extraList)->_extraData.data) {
                lst = (void**)entry->extraLists;
                if (!lst) {
                    lst = newHeadGen();
                    entry->extraLists = lst;
                }
                pushFront(lst, extraList);
            } else {
                ExtraDataList_dtor_57470(extraList);
                operator_delete_sized(extraList, 0x20);
                extraList = 0;
            }
        }
        {
            Struct_14022b990_tail* tail = (Struct_14022b990_tail*)self->entryList;
            if (entry) {
                for (Struct_14022b990_i* i = (Struct_14022b990_i*)tail->next; i; i = i->next) tail = (Struct_14022b990_tail*)i;
                if (tail->list) {
                    void** n = (void**)mmAlloc(0x10);
                    if (n) {
                        n[0] = entry;
                        *(void**)&((InventoryEntryData*)n)->extraLists = 0;
                        tail->next = n;
                    } else
                        tail->next = 0;
                } else {
                    tail->list = entry;
                }
            }
        }
        goto L166;
    }

    // ---- entry exists ----
    {
        int prevCount = entry->countDelta;
        oldCount = prevCount;
        entry->countDelta = prevCount + count;
        if (!TESObjectREFR_GetRefPersists(ref)) {
            Struct_14022b990_tail* dupScan = (Struct_14022b990_tail*)entry->extraLists;
            char canMerge = 1;
            bool dropNew = false;
            if (dupScan) {
                for (;;) {
                    Struct_14022b990_v29* candidateList = (Struct_14022b990_v29*)dupScan->list;
                    if (!candidateList) break;
                    if (!canMerge) {
                        dropNew = true;
                        break;
                    }
                    if (!extraList || ExtraDataList_CompareListForContainer(extraList, candidateList, 0) || ExtraDataList_CompareListForContainer(candidateList, extraList, 0)) {
                        dupScan = (Struct_14022b990_tail*)dupScan->next;
                        if (!dupScan) break;
                        continue;
                    }
                    {
                        unsigned short w = ExtraDataList_GetCount_648f0(candidateList) + (short)count;
                        ExtraDataList_SetCount(candidateList, w);
                    }
                    if (!candidateList->unk08) {
                        void** head = (void**)entry->extraLists;
                        void** second = (void**)*(void**)&((InventoryEntryData*)head)->extraLists;
                        if (second || head[0]) {
                            void** cur = head;
                            void** prev = head;
                            bool found = true;
                            while (cur[0] != candidateList) {
                                prev = cur;
                                cur = (void**)*(void**)&((InventoryEntryData*)cur)->extraLists;
                                if (!cur) {
                                    found = false;
                                    break;
                                }
                            }
                            if (found) {
                                if (cur != head) {
                                    *(void**)&((InventoryEntryData*)prev)->extraLists = *(void**)&((InventoryEntryData*)cur)->extraLists;
                                    *(void**)&((InventoryEntryData*)cur)->extraLists = 0;
                                    ExtraDataList_dtor_c6f30(cur, 1);
                                } else if (second) {
                                    *(void**)&((InventoryEntryData*)head)->extraLists = ((Struct_14022b990_second*)second)->next;
                                    head[0] = second[0];
                                    ((Struct_14022b990_second*)second)->next = 0;
                                    ExtraDataList_dtor_c6f30(second, 1);
                                } else {
                                    head[0] = 0;
                                }
                            }
                        }
                        ExtraDataList_dtor_57470(candidateList);
                        operator_delete_sized(candidateList, 0x20);
                    }
                    // merged into an existing list: retail re-enters the loop on the same
                    // node with the flag cleared, which discards the new list
                    canMerge = 0;
                    dropNew = true;
                    break;
                }
                if (dropNew || !canMerge) {
                    // discard the new extra list
                    if (extraList) {
                        ExtraDataList_dtor_57470(extraList);
                        operator_delete_sized(extraList, 0x20);
                    }
                    extraList = 0;
                    goto L101;
                }
            }
            // nothing merged: keep the new extra list (unless it carries no data)
            if (extraList && !*(void**)&((ExtraDataList*)extraList)->_extraData.data) {
                ExtraDataList_dtor_57470(extraList);
                operator_delete_sized(extraList, 0x20);
                extraList = 0;
                goto L101;
            }
            {
                void** lst = (void**)entry->extraLists;
                if (!lst) {
                    lst = newHeadGen();
                    entry->extraLists = lst;
                }
                if (extraList) pushFront(lst, extraList);
            }
        } else {
            ExtraDataList_SetReferenceHandle(extraList, ref->GetHandle((unsigned*)&keepFlag));
            if (count > 1)
                ExtraDataList_SetCount(extraList, count);
            void** lst = (void**)entry->extraLists;
            if (!lst) {
                lst = newHeadPool();
                entry->extraLists = lst;
            }
            if (extraList) pushFront(lst, extraList);
        }
    }
L101: {
    void** lst = (void**)entry->extraLists;
    if (lst && !*(void**)&((InventoryEntryData*)lst)->extraLists && !lst[0] && !entry->countDelta) {
        if (actorOwner) {
            ChangeRec r;
            r.a = actorOwner;
            r.b = entry;
            r.c = 0;
            r.d = oldCount;
            BSTEventSource_T_SendEvent_411a0(Inventory_GetEventSource(), &r);
        }
        // unlink the (now empty) entry from this[0] and destroy it
        void** head = (void**)self->entryList;
        void** second = (void**)*(void**)&((InventoryEntryData*)head)->extraLists;
        if (second || head[0]) {
            void** cur = head;
            void** prev = head;
            bool found = true;
            while (cur[0] != (void*)entry) {
                prev = cur;
                cur = (void**)*(void**)&((InventoryEntryData*)cur)->extraLists;
                if (!cur) {
                    found = false;
                    break;
                }
            }
            if (found) {
                if (cur == head) {
                    if (second) {
                        *(void**)&((InventoryEntryData*)head)->extraLists = ((Struct_14022b990_second*)second)->next;
                        head[0] = second[0];
                        ((Struct_14022b990_second*)second)->next = 0;
                        InventoryChanges_EntryList_dtor(second, 1);
                    } else {
                        head[0] = 0;
                    }
                } else {
                    *(void**)&((InventoryEntryData*)prev)->extraLists = *(void**)&((InventoryEntryData*)cur)->extraLists;
                    *(void**)&((InventoryEntryData*)cur)->extraLists = 0;
                    InventoryChanges_EntryList_dtor(cur, 1);
                }
            }
        }
        if (extraList) {
            ExtraDataList_dtor_57470(extraList);
            operator_delete_sized(extraList, 0x20);
        }
        extraList = 0;
        InventoryEntryData_dtor(entry);
        operator_delete_sized(entry, 0x18);
        entry = 0;
        goto L170;
    }
}
L166:
    if (extraList && !*(void**)&((ExtraDataList*)extraList)->_extraData.data) {
        ExtraDataList_dtor_57470(extraList);
        operator_delete_sized(extraList, 0x20);
    }
L170:
    changeSource = actorOwner;
    self->armorWeight = self->totalWeight;
    self->totalWeight = -1.0f;
    {
        TESObjectREFR* o = self->owner;
        if (o) {
            if ((char)o->formType == 0x3e) actor = (Struct_14022b990_actor*)o;
            if (actor) actor->equippedWeight = 0xbf800000;
        }
    }
    if (!self->isInitializingLeveledItems) {
        self->SendContainerChangedEvent((BaseExtraList*)extraList, 0, (TESForm*)*(void**)&ref->data.objectReference, count);
        if (changeSource && entry) {
            ChangeRec r;
            r.a = changeSource;
            r.b = entry;
            r.c = entry->countDelta;
            r.d = oldCount;
            BSTEventSource_T_SendEvent_411a0(Inventory_GetEventSource(), &r);
        }
    }
}
