// name: CleanupProjectileHandles  // src: GUESS (confidence: medium) (walks a handle array, resolves each to a Projectile, kills and removes invalid entries)
// sub_140804210: cleans up and removes invalid or detached actor handles from a BSTArray<unsigned int>
#include "types/GarbageCollector.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESDataHandler;
struct TESObjectREFR;
struct Opaque_140804210_unused;

extern "C" bool Projectile_Manager_Find(void* param_1, void* param_2);  // 1405d0510
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0

extern "C" char* DAT_14219ded8;
extern "C" GarbageCollector* DAT_14219e5d0;

namespace {
struct Array {
    unsigned int* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}

extern "C" void sub_140804210(Array* handles /* src: GUESS (medium) */, Opaque_140804210_unused* unused /* src: GUESS (high) */, bool preserveOrder /* src: GUESS (low) */) {
    (void)unused;
    unsigned int size = handles->size;  // src: GUESS (medium)
    unsigned int* cur = size ? handles->data : 0;  // src: GUESS (low)
    while (true) {
        unsigned int* end = size ? handles->data + size : 0;  // src: GUESS (medium)
        if (cur == end)
            return;

        bool remove;  // src: GUESS (medium)
        {
            RefGuard g;  // src: GUESS (medium)
            Projectile_Manager_Find(cur, &g.p);  // src: GUESS (low)
            Projectile* obj = (Projectile*)(g.p);  // src: GUESS (medium)
            if (obj) {
                bool valid = false;  // src: GUESS (medium)
                if (obj->parentCell) {
                    unsigned int flags = obj->flags;  // src: GUESS (medium)
                    if (!((flags >> 25) & 1) ||
                        ((obj->impacts.next || obj->impacts.item) && !((flags >> 22) & 1))) {
                        valid = true;
                    }
                }
                if (valid) {
                    remove = false;
                } else {
                    remove = true;
                    obj->Kill();
                    if (!TESObjectREFR_GetRefPersists(obj) &&
                        TESDataHandler_IsFormIDCreated((TESDataHandler*)g_pTESDataHandler, (char*)(uintptr_t)(obj->formID))) {
                        TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&obj->parentCell);  // src: GUESS (low)
                        if (cell)
                            cell->RemoveReference(obj);
                        g_pGarbageCollector->Add(obj, true);
                    }
                }
            } else {
                remove = true;
            }
        }

        if (remove) {
            unsigned int* base = handles->data;  // src: GUESS (medium)
            int idx = cur - base;  // src: GUESS (low)
            if (preserveOrder) {
                unsigned int curSize = handles->size;  // src: GUESS (medium)
                unsigned int rem = curSize - idx - 1;  // src: GUESS (medium)
                unsigned int cnt = 1;  // src: GUESS (medium)
                if (rem < 1)
                    cnt = rem;
                BSTArrayBase_MoveItems(&handles->size, base, idx, curSize - cnt, cnt, 4);
                size = handles->size - 1;
                handles->size = size;
                if (!size) {
                    cur = 0;
                    continue;
                }
                cur = handles->data + idx;
            } else {
                size = handles->size;
                if (size == 1) {
                    if (base) {
                        handles->size = 0;
                        size = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&handles->size, base, idx, idx + 1, size - idx - 1, 4);
                    --handles->size;
                    size = handles->size;
                }
                if (size) {
                    cur = handles->data + idx;
                } else {
                    size = 0;
                    cur = 0;
                }
            }
        } else {
            ++cur;
            size = handles->size;
        }
    }
}
