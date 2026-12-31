// name: InventoryChanges::AddChangeItem  // src: LE_MAP (?AddChangeItem@InventoryChanges@@QAEXPAVItemChange@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 19.2, gap 11.4)
// sub_14022cd20 -- InventoryChanges::AddEntryData(entry, deleteEntry) under alloc-tag scope
// 0x62.  Marks the owner changed (vfunc 0x50(0x20)), drops an empty extra-list list from the
// incoming entry and, if no entry for the same object exists, inserts it (sub_140240b70).
// Otherwise the counts are merged and each incoming ExtraDataList is (after taking the owner
// as its ownership when it carries one -- sub_140164c80/sub_140161750) either folded into a
// compatible existing list (sub_14015ad80 both ways; counts summed via sub_1401648f0 /
// sub_140160760, the list unlinked and destroyed) or pushed onto the existing entry's list.
// The incoming entry is deleted on request, an emptied existing entry is removed and freed,
// and the cached weights are invalidated (actor +0x200 too).
#include "types/TESForm.h"
#include "types/BaseExtraList.h"
#include "mem_ref_release_array_helpers.h"

namespace {
// Struct_14022cd20_actor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14022cd20_actor {
    unsigned char _pad_0[0x200];
    unsigned int equippedWeight;  // 200  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14022cd20_actor) == 0x204, "Struct_14022cd20_actor layout");
}

// Opaque_14022cd20_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022cd20_object;
// Opaque_140240b70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140240b70_arg;

extern "C" void ExtraDataList_dtor_c6f30(void*, int);  // 1401c6f30
extern "C" void BSSimpleList_Append_40b70(void*, void*, void*, Opaque_140240b70_arg*);
extern "C" int* ExtraDataList_GetContainerReferenceHandle(BaseExtraList*, void*);  // 140164c80
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(void*, void*);  // 1402f60c0
extern "C" void ExtraDataList_SetReferenceHandle(BaseExtraList*, void*);  // 140161750
extern "C" char ExtraDataList_CompareListForContainer(void*, void*, int);  // 14015ad80
extern "C" unsigned short ExtraDataList_GetCount_648f0(BaseExtraList*);  // 1401648f0
extern "C" void ExtraDataList_SetCount(void*, unsigned short);  // 140160760
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void InventoryChanges_EntryList_dtor(void*, int);  // 140240480

namespace {
template <class T>
struct Node {
    T item;
    Node* next;
};
struct Entry {
    void* object;
    Node<char*>* lists;
    int count;
};
struct Changes {
    Node<Entry*>* entries;
    char* owner;
    float weight;
    float armorWeight;
};
template <class T>
static __forceinline bool IsEmpty(Node<T>* n) { return !n->next && !n->item; }
template <class T>
static __forceinline void Remove(Node<T>* head, T v, void (*del)(void*, int)) {
    Node<T>* nx = head->next;
    if (!nx && !head->item) return;
    Node<T>* prev = head;
    for (Node<T>* c = head; c; prev = c, c = c->next) {
        if (c->item == v) {
            if (c == head) {
                if (!nx) {
                    head->item = 0;
                    return;
                }
                head->next = nx->next;
                head->item = nx->item;
                nx->next = 0;
                c = nx;
            } else {
                prev->next = c->next;
                c->next = 0;
            }
            del(c, 1);
            return;
        }
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14022cd20(Changes* self, Entry* entry /* src: GUESS (medium) */, bool deleteEntry /* src: GUESS (high) */) {
    AutoMemContext tag(MC_GAME_INVENTORY);
    if (!entry) return;
    if (self->owner) ((TESForm*)self->owner)->AddChange(0x20);
    Opaque_14022cd20_object* object = (Opaque_14022cd20_object*)entry->object;  // src: GUESS (medium)
    Entry* existing;  // src: GUESS (high)
    {
        Node<Entry*>* n = self->entries;
        bool searching = true;
        existing = 0;
        while (n) {
            if (!searching) {
                existing = n ? n->item : 0;
                break;
            }
            if (n->item && n->item->object == object)
                searching = false;
            else
                n = n->next;
        }
    }
    Node<char*>* lists = entry->lists;  // src: GUESS (high)
    if (lists && !lists->next && !lists->item) {
        if (lists) ExtraDataList_dtor_c6f30(lists, 1);
        entry->lists = 0;
    }
    if (!existing) {
        BSSimpleList_Append_40b70(self->entries, &entry, 0, 0);
    } else {
        existing->count += entry->count;
        Node<char*>* in = entry->lists;  // src: GUESS (medium)
        if (!in || !IsEmpty(in)) {
            Node<char*>* ex = existing->lists;  // src: GUESS (medium)
            for (; in && in->item; in = in->next) {
                BaseExtraList* xl = (BaseExtraList*)(in->item);  // src: GUESS (medium)
                bool add = true;
                char tmp[8];
                if (*ExtraDataList_GetContainerReferenceHandle(xl, tmp) != 0 && self->owner) {
                    char handleOut[4];
                    ExtraDataList_SetReferenceHandle(xl, TESObjectREFR_GetHandle_f60c0(self->owner, handleOut));
                }
                for (Node<char*>* e = ex; e && e->item; e = e->next) {
                    if (!add) break;
                    BaseExtraList* el = (BaseExtraList*)e->item;  // src: GUESS (medium)
                    if (!xl || ExtraDataList_CompareListForContainer(xl, el, 0) || ExtraDataList_CompareListForContainer(el, xl, 0)) continue;
                    ExtraDataList_SetCount(el, ExtraDataList_GetCount_648f0(el) + ExtraDataList_GetCount_648f0(xl));
                    Remove<char*>(entry->lists, (char*)xl, ExtraDataList_dtor_c6f30);
                    ExtraDataList_dtor_57470(xl);
                    operator_delete_sized(xl, 0x20);
                    add = false;
                }
                if (add) {
                    Node<char*>* dst = existing->lists;  // src: GUESS (medium)
                    if (!dst) {
                        dst = (Node<char*>*)MMAlloc(0x10);
                        if (dst) {
                            dst->item = 0;
                            dst->next = 0;
                        } else {
                            dst = 0;
                        }
                        existing->lists = dst;
                    }
                    if (xl) {
                        if (dst->item) {
                            Node<char*>* nn = (Node<char*>*)MMAlloc(0x10);  // src: GUESS (medium)
                            if (nn) {
                                nn->item = dst->item;
                                nn->next = 0;
                                nn->next = dst->next;
                                dst->next = nn;
                                dst->item = (char*)xl;
                                continue;
                            }
                            nn = 0;
                            nn->next = dst->next;
                            dst->next = nn;
                        }
                        dst->item = (char*)xl;
                    }
                }
            }
            if (deleteEntry) {
                InventoryEntryData_dtor(entry);
                operator_delete_sized(entry, 0x18);
                entry = 0;
            }
        }
        Node<Entry*>* head = self->entries;  // src: GUESS (medium)
        Node<Entry*>* n = head;
        bool searching = true;
        while (n) {
            if (!searching) {
                Entry* x = n ? n->item : 0;  // src: GUESS (medium)
                if (x && (!x->lists || IsEmpty(x->lists)) && x->count == 0) {
                    Remove<Entry*>(head, x, InventoryChanges_EntryList_dtor);
                    InventoryEntryData_dtor(x);
                    operator_delete_sized(x, 0x18);
                    if (entry) {
                        InventoryEntryData_dtor(entry);
                        operator_delete_sized(entry, 0x18);
                    }
                }
                break;
            }
            if (n->item && n->item->object == object)
                searching = false;
            else
                n = n->next;
        }
    }
    self->armorWeight = self->weight;
    self->weight = -1.0f;
    TESForm* ownerRef = (TESForm*)self->owner;  // src: GUESS (medium)
    if (ownerRef) {
        // only actor-type owners (type byte 0x1A == '>') carry the +0x200 cached value
        char* actor = *(char*)&ownerRef->formType == '>' ? (char*)ownerRef : 0;  // src: GUESS (medium)
        if (actor) ((Struct_14022cd20_actor*)actor)->equippedWeight = 0xbf800000;
    }
}
