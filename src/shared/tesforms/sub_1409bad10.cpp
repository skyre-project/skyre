// name: BGSDynamicPersistenceManager::ProcessPendingReferences  // src: GUESS (confidence: medium) (walks a hash table of key/flag pairs, looks up each form, calls Promote or Demote per flag, then era)
// sub_1409bad10: iterates scatter table of (uint64_t, bool) entries, applies sub_1402049c0/sub_140204ba0, and erases processed entries
#include "polymorphic_object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
// BGSDynamicPersistenceManager::PromoteReference
// BGSDynamicPersistenceManager::DemoteReference
// CRC32Calculator::SizeOf64
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

// Holds a reference on the debug interface for the scope of one lookup.
struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Entry {
    unsigned long long key;
    unsigned char val;
    unsigned char pad[7];
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1409bad10(Table* self) {
    Entry* cur = nullptr;
    Entry* end1 = nullptr;
    Entry* entries = self->entries;
    if (entries) {
        end1 = entries + self->capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end1)
                break;
            if (cur->next != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    Entry* end2 = entries ? (entries + self->capacity) : nullptr;
    while (cur != end2) {
        unsigned long long key = cur->key;
        RefObj* mgr = nullptr;
        bool ok;
        if (cur->val) {
            SmartPtr sp;
            RefObj* raw = (RefObj*)GameVM_pInstance->impl;
            if (raw) {
                mgr = raw;
                _InterlockedIncrement(&raw->refCount);
                sp.p = raw;
            }
            void* sub = ((BSScript__IVirtualMachine*)mgr)->GetObjectHandlePolicy1();
            TESForm* obj = (TESForm*)((BSScript__IObjectHandlePolicy*)sub)->GetObjectForHandle(0x3D, key);
            if (!obj || ((obj->formFlags >> 21) & 1) != 0) {
                ok = false;
            } else {
                ok = true;
                void* k = TESForm_GetFormByNumericID(0x28Au);
                BGSDynamicPersistenceManager_pInstance->PromoteReference(obj, (TESForm*)k);
            }
            if (_InterlockedExchangeAdd(&mgr->refCount, -1) == 1) {
                ((PolymorphicObject*)sp.p)->DeletingDtor(1);
            }
            sp.p = nullptr;
        } else {
            SmartPtr sp;
            RefObj* raw = (RefObj*)GameVM_pInstance->impl;
            if (raw) {
                mgr = raw;
                _InterlockedIncrement(&raw->refCount);
                sp.p = raw;
            }
            void* sub = ((BSScript__IVirtualMachine*)mgr)->GetObjectHandlePolicy1();
            TESForm* obj = (TESForm*)((BSScript__IObjectHandlePolicy*)sub)->GetObjectForHandle(0x3D, key);
            if (!obj || ((obj->formFlags >> 21) & 1) != 0) {
                ok = false;
            } else {
                ok = true;
                void* k = TESForm_GetFormByNumericID(0x28Au);
                BGSDynamicPersistenceManager_pInstance->DemoteReference((long long*)obj, (TESForm*)k, 0);
            }
            if (_InterlockedExchangeAdd(&mgr->refCount, -1) == 1) {
                ((PolymorphicObject*)sp.p)->DeletingDtor(1);
            }
            sp.p = nullptr;
        }

        if (ok) {
            Entry* next = cur->next;
            if (next) {
                if (next == self->sentinel) {
                    unsigned hash;
                    BSCRC32_CRC_8Bytes(&hash, cur->key);
                    Entry* head = self->entries + (hash & (self->capacity - 1));
                    if (head != cur) {
                        for (Entry* i = head->next; i != cur; i = i->next)
                            head = i;
                        head->next = self->sentinel;
                    }
                    next = cur;
                    ++cur;
                } else {
                    cur->key = next->key;
                    cur->val = next->val;
                    cur->next = next->next;
                    if (next < cur)
                        ++cur;
                }
                next->next = nullptr;
                ++self->freeCount;
            }
            bool found = false;
            do {
                if (cur >= end1)
                    break;
                if (cur->next != nullptr)
                    found = true;
                else
                    ++cur;
            } while (!found);
        } else {
            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        }
    }
}
