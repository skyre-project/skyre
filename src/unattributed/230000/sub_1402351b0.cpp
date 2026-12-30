// name: InventoryChanges::GetWeakestAmmo  // src: LE_MAP (?GetWeakestAmmo@InventoryChanges@@QAEPAVItemChange@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 4.6 above the next one)
// sub_1402351b0 -- (InventoryChanges* self {entries list +0, owner ref +8}, bool bolt). Under alloc tag 0x62:
// 1. base container (sub_1402e8660(owner)): every AMMO object whose change entry (by object) is absent or still leaves
//    a positive count (container count + entry delta > 0, or a negative container count) -> candidate by +0x11c.
// 2. change list: every AMMO entry with a nonzero delta (a positive delta unless an extra list passes sub_140164840)
//    that the base container does not hold (sub_1401e0a10) -> candidate.
// 3. best found: new 0x18-byte entry {obj, extra lists, count}: copy the found change entry's object and its FIRST
//    extra list into a new list node, count = delta (or delta + container count unless that extra list is "worn",
//    sub_14015f0b0(list, 1)); no change entry: count = |container count|. Returns the entry (or null).
#include "types/TESContainer.h"
#include "types/InventoryChanges.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_1402351b0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402351b0_o {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESBoundObject)
    unsigned char _pad_1B[0x101];
    float damage;  // 11C  src: GUESS (low)
};
static_assert(sizeof(Struct_1402351b0_o) == 0x120, "Struct_1402351b0_o layout");
}

namespace {
// Struct_1402351b0_co: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402351b0_co {
    int count;  // 00  src: GUESS (low) (field of ContainerObject)
    unsigned char _pad_4[0x4];
    char* object;  // 08  src: GUESS (low) (field of ContainerObject)
};
static_assert(sizeof(Struct_1402351b0_co) == 0x10, "Struct_1402351b0_co layout");
}

// Opaque_1402351b0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402351b0_first;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;  // MemoryManager
extern "C" int DAT_14369ac98;  // MemoryManager init state

extern "C" unsigned char ExtraDataList_HasLeveledItem(void* extraList);  // 140164840
extern "C" unsigned char TESContainer_HasItem(char* container, void* obj);  // 1401e0a10
extern "C" bool ExtraDataList_IsInventoryStackable(char* list, bool allowWorn);  // 14015f0b0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned int TESContainer_GetObjectCount(const void* container, const void* obj);  // 1401e0b10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

namespace {
struct Node {  // BSSimpleList node
    void* item;
    Node* next;
};
struct Entry {  // InventoryEntryData
    char* obj;
    Node* extra;
    int delta;
};
static __forceinline void* Alloc(unsigned long long n /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
}
static __forceinline bool KindOk(char* o /* src: GUESS (medium) */, unsigned char bolt /* src: GUESS (medium) */) {
    return (unsigned char)(~(*(unsigned char*)(o + 0x118) >> 2) & 1) == bolt;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" Entry* sub_1402351b0(InventoryChanges* self, unsigned char bolt /* src: GUESS (medium) */) {
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) (saved TLS alloc tag)
    core1_tlsAllocTag = 0x62;
    float best = 3.402823466e+38f;  // FLT_MAX  // src: GUESS (high) (lowest +0x11c seen so far)
    TESBoundObject* found = 0;  // src: GUESS (high) (chosen AMMO object) [retyped found -> TESBoundObject: GUESS (confidence: medium), read off the code]
    {
        TESObjectREFR* owner = self->owner;  // src: GUESS (high) (owner ref at +8)
        TESContainer* cont = owner ? owner->GetContainer() : 0;  // src: GUESS (medium) (base container)
        unsigned n = cont->numContainerObjects;  // src: GUESS (medium) (container entry count)
        int** it = (int**)cont->containerObjects;  // src: GUESS (medium) (container entry cursor)
        for (unsigned long long k = n; k; --k, ++it) {  // src: GUESS (medium) (remaining entries)
            Struct_1402351b0_co* co = (Struct_1402351b0_co*)*it;  // ContainerObject {int count; TESBoundObject* obj}
            if (!co)
                continue;
            Struct_1402351b0_o* o = (Struct_1402351b0_o*)co->object;  // src: GUESS (high) (candidate object)
            if (o->formType != 0x2a || !o || !KindOk((char*)o, bolt))
                continue;
            Node* nd = (Node*)self->entryList;  // src: GUESS (medium) (change list cursor)
            bool cand = true;  // src: GUESS (medium) (candidate flag)
            if (nd) {
                bool searching = true;  // src: GUESS (medium) (search loop flag)
                while (searching) {
                    Entry* e = (Entry*)nd->item;  // src: GUESS (medium) (change entry)
                    if (e && e->obj == (char*)o)
                        searching = false;
                    else
                        nd = nd->next;
                    if (!nd)
                        break;
                }
                if (nd && nd->item) {
                    int c = co->count;  // src: GUESS (medium) (container count)
                    if (c + ((Entry*)nd->item)->delta <= 0 && c >= 0)
                        cand = false;
                }
            }
            if (cand) {
                float v = o->damage;  // src: GUESS (high) (sort key)
                if (v < best) {
                    best = v;
                    found = (TESBoundObject*)co->object;
                }
            }
        }
    }
    for (Node* nd = (Node*)self->entryList; nd; nd = nd->next) {  // src: GUESS (medium) (change list walk)
        Entry* e = (Entry*)nd->item;  // src: GUESS (medium) (change entry)
        if (!e)
            continue;
        Struct_1402351b0_o* o = (Struct_1402351b0_o*)e->obj;  // src: GUESS (medium) (candidate object)
        if (o->formType != 0x2a || !o || !KindOk((char*)o, bolt))
            continue;
        unsigned char worn = 0;  // src: GUESS (medium) (extra list is worn)
        for (Node* x = e->extra;;) {  // src: GUESS (medium) (extra list cursor)
            if (!x || !x->item)
                break;
            worn = ExtraDataList_HasLeveledItem(x->item);
            x = x->next;
            if (worn)
                break;
        }
        if (worn && e->delta < 0)
            continue;
        if (e->delta == 0)
            continue;
        TESObjectREFR* owner = self->owner;  // src: GUESS (high) (owner ref at +8)
        if (TESContainer_HasItem((char*)(owner ? owner->GetContainer() : 0), o))
            continue;
        float v = o->damage;  // src: GUESS (high) (sort key)
        if (v < best) {
            best = v;
            found = (TESBoundObject*)o;
        }
    }
    Entry* fe = 0;  // src: GUESS (medium) (change entry for found)
    {
        Node* nd = (Node*)self->entryList;  // src: GUESS (medium) (change list cursor)
        bool searching = true;  // src: GUESS (medium) (search loop flag)
        if (nd) {
            while (searching) {
                Entry* e = (Entry*)nd->item;  // src: GUESS (medium) (change entry)
                if (e && e->obj == (char*)found)
                    searching = false;
                else
                    nd = nd->next;
                if (!nd)
                    break;
            }
        }
        fe = nd ? (Entry*)nd->item : 0;
    }
    Entry* out = 0;  // src: GUESS (high) (returned new entry)
    if (found) {
        out = (Entry*)Alloc(0x18);
        if (out) {
            out->obj = 0;
            out->extra = 0;
            out->delta = 0;
        } else {
            out = 0;
        }
    }
    if (fe) {
        out->obj = fe->obj;
        Node* src = fe->extra;  // src: GUESS (medium) (source extra list)
        if (src && src->item) {
            Node* head = (Node*)Alloc(0x10);  // src: GUESS (medium) (first copied extra node)
            if (head) {
                head->item = 0;
                head->next = 0;
            } else {
                head = 0;
            }
            out->extra = head;
            Opaque_1402351b0_first* first = (Opaque_1402351b0_first*)fe->extra->item;  // src: GUESS (medium) (first extra list)
            if (first) {
                if (head->item) {
                    Node* copiedNode = (Node*)Alloc(0x10);  // src: GUESS (medium) (additional extra node)
                    if (copiedNode) {
                        copiedNode->item = head->item;
                        copiedNode->next = 0;
                    } else {
                        copiedNode = 0;
                    }
                    copiedNode->next = head->next;
                    head->next = copiedNode;
                    first = (Opaque_1402351b0_first*)fe->extra->item;
                }
                head->item = first;
            }
        }
        Node* ex = out->extra;  // src: GUESS (medium) (copied extra list)
        int cnt;  // src: GUESS (medium) (entry count)
        if (ex && ex->item && !ExtraDataList_IsInventoryStackable((char*)ex->item, true)) {
            cnt = fe->delta;
        } else {
            int d = fe->delta;  // src: GUESS (medium) (change delta)
            TESObjectREFR* owner = self->owner;  // src: GUESS (high) (owner ref at +8)
            cnt = (int)TESContainer_GetObjectCount(owner ? owner->GetContainer() : 0, found) + d;
        }
        out->delta = cnt;
    } else if (found) {
        out->obj = (char*)found;
        TESObjectREFR* owner = self->owner;  // src: GUESS (high) (owner ref at +8)
        int c = TESContainer_GetObjectCount(owner ? owner->GetContainer() : 0, found);  // src: GUESS (medium) (container count)
        if (c < 0)
            c = -c;
        out->delta = c;
    }
    core1_tlsAllocTag = oldTag;
    return out;
}
