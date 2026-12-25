// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with InventoryChanges.cpp.
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include <stdlib.h>

namespace {
// Struct_140232ac0_isFlagged_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140232ac0_isFlagged_obj {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_140232ac0_isFlagged_obj) == 0x20, "Struct_140232ac0_isFlagged_obj layout");
}

extern "C" {
struct MemoryManager;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* InventoryEntryData_ctor(void*, void*, int);
void BSReadWriteLock_LockForRead(void*);
void BSReadWriteLock_UnlockForRead(void*);
bool BaseExtraList_HasExtra(void*, int);
void* ExtraDataList_ctor(void*);
void InventoryChanges_AddChangeItem(void*, void*, bool);
void ExtraDataList_SetCount(void*, int);
}
namespace {
struct Form {
    char pad[0x10];
    unsigned lo : 22;
    unsigned flag22 : 1;
};
__forceinline void* mmAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
struct Node {
    void* item;
    Node* next;
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    Node() : item(nullptr), next(nullptr) {}
    explicit Node(void* i) : item(i), next(nullptr) {}
};
struct Record {  // 0x18
    void* form;
    Node* objects;
    int count;
};
struct Entry {
    int count;
    void* form;
};
struct Array {
    char pad[8];
    Entry** data;
    unsigned int size;
};
struct Lock {
    void* l;
    __forceinline explicit Lock(void* p) : l(p) { BSReadWriteLock_LockForRead(p); }
    __forceinline ~Lock() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
struct Owner {
    Node* records;
    void* source;
};
__forceinline bool isFlagged(void* obj) {
    Lock g((char*)((Struct_140232ac0_isFlagged_obj*)obj)->unk18);
    return BaseExtraList_HasExtra(obj, 0x9f);
}
__forceinline void pushFront(Node* list, void* obj) {
    if (list->item) {
        Node* n = new Node(list->item);
        n->next = list->next;
        list->next = n;
    }
    list->item = obj;
}
}

// sub_140232ac0  name: InventoryChanges::InitScripts  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140232ac0 -- sync per-form object lists against a template container.
// Pass 1: for every (count, form) entry of the source array (this->+8 -> sub_1402e8660),
// find/create the matching tracking record in this->list, count objects already
// flagged (0x9f) under each object's lock, and create the missing ones.
// Pass 2: top every existing record up to its own count the same way.
void InventoryChanges::InitScripts() {
    SKD_FN(140232ac0);
    InventoryChanges* self = this;
    Array* arr = self->owner ? (Array*)self->owner->GetCalcLevel() : nullptr;
    unsigned long long n = arr->size;
    Entry** it = arr->data;
    if (n) {
        do {
            Entry* e = *it;
            unsigned int want = abs(e->count);
            if (((Form*)e->form)->flag22 && want) {
                Node* nd = (Node*)self->entryList;
                bool searching = true;
                while (nd) {
                    if (!searching) break;
                    Record* r = (Record*)nd->item;
                    if (r && r->form == e->form)
                        searching = false;
                    else
                        nd = nd->next;
                }
                Record* rec = nd ? (Record*)nd->item : nullptr;
                bool created = false;
                if (!rec) {
                    created = true;
                    void* p = mmAlloc(0x18);
                    rec = p ? (Record*)InventoryEntryData_ctor(p, e->form, 0) : nullptr;
                }
                Node* objs = rec->objects;
                if (!objs) {
                    objs = new Node();
                    rec->objects = objs;
                }
                for (; objs; objs = objs->next) {
                    void* o = objs->item;
                    if (!o) break;
                    if (isFlagged(o) && want) --want;
                }
                if (want) {
                    unsigned long long k = want;
                    do {
                        void* p = mmAlloc(0x20);
                        void* o = p ? ExtraDataList_ctor(p) : nullptr;
                        Node* list = rec->objects;
                        if (o) pushFront(list, o);
                        self->UpdateUniqueIDForExtra((BaseExtraList*)o, nullptr, (TESForm*)e->form);
                    } while (--k);
                }
                if (created) InventoryChanges_AddChangeItem(self, rec, true);
            }
            ++it;
        } while (--n);
    }
    for (Node* nd = (Node*)self->entryList; nd; nd = nd->next) {
        Record* rec = (Record*)nd->item;
        if (!rec) return;
        TESForm* form = (TESForm*)(rec->form);
        unsigned int want = abs(rec->count);
        if (!(((Form*)form)->flag22 && want)) continue;
        Node* objs = rec->objects;
        if (!objs) {
            objs = new Node();
            rec->objects = objs;
        }
        for (; objs; objs = objs->next) {
            void* o = objs->item;
            if (!o) break;
            if (isFlagged(o) && want) --want;
        }
        if (want) {
            unsigned long long k = want;
            do {
                void* p = mmAlloc(0x20);
                void* o = p ? ExtraDataList_ctor(p) : nullptr;
                Node* list = rec->objects;
                if (o) pushFront(list, o);
                ExtraDataList_SetCount(o, 1);
                self->UpdateUniqueIDForExtra((BaseExtraList*)o, nullptr, form);
            } while (--k);
        }
    }
}
