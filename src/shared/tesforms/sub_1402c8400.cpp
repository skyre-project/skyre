// name: TESForm::ProcessScatterRefs  // src: GUESS (confidence: low) (walks scatter table at +0xB0 under spinlock +0x120, ref-counts each entry, calls sub_14017fcd0 on ma)
// Iterates the scatter table at +0x94/+0xB0 under spinlock +0x120 and TLS tag 0x6A, invoking sub_14017fcd0 on matching entries.
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1402c8400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c8400_self {
    unsigned char _pad_0[0x94];
    unsigned int capacity;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x18];
    void* scatterTable;  // B0  src: GUESS (low)
    unsigned char _pad_B8[0x68];
    unsigned char lock[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c8400_self) == 0x128, "Struct_1402c8400_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1431df300;

extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(lock, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (lock[0] == tid) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
};

struct RefSlotGuard {
    char** pSlot;
    __forceinline RefSlotGuard(char** s) : pSlot(s) {}
    __forceinline ~RefSlotGuard() {
        char* v = *pSlot;
        if (v) {
            char* refObj = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct Entry {
    char* val;
    void* next;
};
}  // namespace

extern "C" void sub_1402c8400(Struct_1402c8400_self* self /* src: GUESS (medium) */) {
    TagScope tag(0x6a);
    SpinLockGuard lock((unsigned*)&self->lock);

    // scan for the first entry with a non-null next link
    Entry* cursor = nullptr;  // src: GUESS (medium)
    Entry* rangeEnd = nullptr;  // src: GUESS (medium)
    Entry* scatterTable = (Entry*)self->scatterTable;  // src: GUESS (medium)
    if (scatterTable) {
        rangeEnd = scatterTable + self->capacity;
        bool found = false;  // src: GUESS (medium)
        cursor = scatterTable;
        do {
            if (cursor >= rangeEnd)
                break;
            if (cursor->next)
                found = true;
            else
                ++cursor;
        } while (!found);
    }
    Entry* tableEnd = scatterTable ? (scatterTable + self->capacity) : nullptr;  // src: GUESS (medium)

    if (cursor != tableEnd) {
        TESObjectREFR* slotRef;  // src: GUESS (medium) [retyped slotRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        do {
            TESObjectREFR* entryRef = (TESObjectREFR*)cursor->val;  // src: GUESS (medium)
            slotRef = entryRef;
            if (entryRef)
                _InterlockedIncrement((volatile long*)&entryRef->_refCount);
            slotRef = entryRef;
            {
                // releases the extra reference taken above when the scope ends
                RefSlotGuard refGuard((char**)&slotRef);
                if (entryRef && entryRef != TESObjectREFR_pPlayerRefr) {
                    if (TESObjectREFR_GetRefPersists(entryRef)) {
                        TESObjectREFR_TrySet3D(slotRef, nullptr, true);
                    }
                }
            }
            do {
                ++cursor;
            } while (cursor < rangeEnd && !cursor->next);
        } while (cursor != tableEnd);
    }
}
