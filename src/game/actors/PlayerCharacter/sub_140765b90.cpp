// name: AnimationSystemUtils::GetEventSourcePointerFromGraph  // src: LE_MAP (matched by reading the code, confidence: high: gives the transform delta event source at graph offset 10 by index; PlayerCharacter registers its sink; in LE map)
// sub_140765b90 - fetch the pointer at index a2 out of a locked snapshot of an object's table.
// Under a recursive lock (+0xa0) with the allocation-tag scope set to 0x3a, copies the +0x10
// address of every non-null slot of the owner's small-array (+0x48/+0x50, inline when the +0x40
// capacity word is negative) into a scrap array, then writes element a2 to *a3 when in range.
// Returns whether the index was valid.
extern "C" char vtbl_1417efb40[];
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140765b90_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765b90_table {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    long long graphs;                    // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140765b90_table) == 0x58, "Struct_140765b90_table layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0

namespace {
struct IFunc {
    virtual void v0() {}
    ~IFunc() {}
};
struct SFunc {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline SFunc(const void* a) : vt(vtbl_1417efb40), arr((void*)a) {}
};
}

__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(long long lock) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lock); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

extern "C" char sub_140765b90(s64* owner /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */, s64* outPtr /* src: GUESS (high) */) {
    char result = 0;  // src: GUESS (high)
    struct Scrap {
        long long ptrs[2];  // src: GUESS (low)
        unsigned count;  // src: GUESS (medium)
    } scrap;  // src: GUESS (medium)
    scrap.ptrs[0] = 0;
    scrap.ptrs[1] = 0;
    scrap.count = 0;
    unsigned arrHeader[6];  // src: GUESS (medium)
    BSTArrayBase_ctor(arrHeader);
    {
        SFunc fnA(&scrap);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(arrHeader, &fnA, 2, 8);
    }
    Struct_140765b90_table* table = (Struct_140765b90_table*)(*owner);  // src: GUESS (medium)
    if (table) {
        unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned oldTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x3A;
        {
            LockGuard guard((long long)table + 0xA0);  // src: GUESS (medium) (RAII lock over table+0xA0 for this scope)
            for (unsigned i = 0; i < table->graphCount; ++i) {  // src: GUESS (medium)
                long long base = (long long)&table->graphs;  // src: GUESS (medium)
                if (table->capacity >= 0)
                    base = table->graphs;
                long long entry = ((long long*)base)[i];  // src: GUESS (medium)
                if (entry) {
                    unsigned idx;  // src: GUESS (medium)
                    {
                        SFunc fnB(&scrap);  // src: GUESS (medium)
                        idx = BSTArrayBase_AddUninitialized(arrHeader, &fnB, scrap.count, 8);
                    }
                    if (idx != 0xFFFFFFFFu)
                        ((long long*)scrap.ptrs[1])[idx] = entry + 0x10;
                }
            }
        }
        *tlsTag = oldTag;
    }
    long long data = scrap.ptrs[1];  // src: GUESS (medium)
    if (index < arrHeader[0]) {
        *outPtr = ((long long*)data)[index];
        result = 1;
    }
    if (data) {
        BSScrapArrayAllocator_Deallocate(scrap.ptrs);
        arrHeader[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(arrHeader);
    return result;
}
