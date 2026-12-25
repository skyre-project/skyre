// name: BSScript::Internal::VirtualMachine::FindBoundObjectImpl  // src: FO4_PDB (?FindBoundObjectImpl@VirtualMachine@Internal@BSScript@@AEBA_N_KPEBD_N2AEAV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.8, 2.6 above the next one)
// sub_1414c5ff0: BSTScatterTable<uint64_t, BSTSmartPointer<BSScript::Object>> insert/assign
#include "types/MemoryManager.h"
#include "types/BSScript__Object.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct MemoryManager;
struct Rec;
struct BSScript__Object;
struct Table;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* self);  // 14148eeb0
extern "C" void BSTScatterTable_Resize_cc760(void* self);  // 1414cc760

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct ScriptObj {
    ~ScriptObj() {
        BSScript_Object_Dtor(this);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct Entry {
    uint64_t key;
    BSScript__Object* val;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" bool sub_1414c5ff0(ScatterTable* self, const u64* key, BSScript__Object* const* val) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned h = hash;

    Entry* table;
    uint32_t mask;
    Entry* slot;
    size_t k;
    Entry* freeSlot;

    for (;;) {
        table = self->entries;
        if (table) {
            mask = self->capacity - 1;
            slot = &table[h & mask];
            k = *key;
            if (!slot->next) {
                Entry* sent = self->sentinel;
                slot->key = k;
                slot->val = *val;
                if (*val)
                    BSScript_Object_IncRef(*val);
                slot->next = sent;
                --self->freeCount;
                return true;
            }
            Entry* cur = slot;
            do {
                if (cur->key == k) {
                    BSScript__Object* newVal = *val;
                    BSScript__Object* oldVal = cur->val;
                    if (newVal != oldVal) {
                        if (newVal)
                            newVal->IncRef();
                        cur->val = newVal;
                        if (oldVal && !oldVal->DecRef()) {
                            delete (ScriptObj*)oldVal;
                        }
                    }
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            freeSlot = nullptr;
            uint32_t fc = self->freeCount;
            if (fc) {
                uint32_t idx = self->lastFree;
                do {
                    idx = (idx - 1) & mask;
                    self->lastFree = idx;
                    Entry* cand = &table[idx];
                    if (cand->next)
                        cand = freeSlot;
                    freeSlot = cand;
                } while (!freeSlot);
                self->freeCount = fc - 1;
                if (freeSlot)
                    break;
            }
        }
        BSTScatterTable_Resize_cc760(self);
    }

    unsigned otherHash;
    BSCRC32_CRC_8Bytes(&otherHash, slot->key);
    Entry* head = &table[otherHash & (self->capacity - 1)];
    if (slot == head) {
        Entry* next = slot->next;
        freeSlot->key = *key;
        freeSlot->val = *val;
        if (*val)
            BSScript_Object_IncRef(*val);
        freeSlot->next = next;
        slot->next = freeSlot;
    } else {
        for (Entry* i = head->next; i != slot; i = i->next)
            head = i;
        *freeSlot = *slot;
        head->next = freeSlot;
        Entry* sent = self->sentinel;
        slot->key = *key;
        slot->val = *val;
        if (*val)
            BSScript_Object_IncRef(*val);
        slot->next = sent;
    }
    return true;
}
