// name: Projectile_RemoveDeadHandles  // src: GUESS (confidence: medium) (takes out of an array the handles whose projectile is gone or has been marked as finished; Projectile::RemoveFromManagers calls it)
// sub_140804040: removes invalid/deleted actor handles from a BSTArray<uint32_t>
// Draft fk05 checked line by line against the retail asm (2026-11-25); it was a trap stub.
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140804040_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140804040_obj {
    unsigned char _pad_0[0x60];
    unsigned long long parentCell;  // 60  src: GUESS (low) (field of Projectile)
    unsigned char _pad_68[0x38];
    unsigned long long impacts;           // A0  src: GUESS (low) (field of Projectile)
    unsigned long long unkA8;           // A8
    unsigned char _pad_B0[0x124];
    unsigned int flags;  // 1D4  src: GUESS (low)
};
static_assert(sizeof(Struct_140804040_obj) == 0x1D8, "Struct_140804040_obj layout");
}

extern "C" bool Projectile_Manager_Find(void* handle, void* slot);  // 1405d0510
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct HandleArr {
    unsigned int* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};

struct Iter {
    unsigned int* p;
    __forceinline Iter(unsigned int* ptr) : p(ptr) {}
    __forceinline ~Iter() {}
};

struct RefGuard {
    long long p;
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        long long v = p;
        if (v) {
            char* rcObj = (char*)v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

__forceinline Iter GetEnd(HandleArr* a) {
    uint32_t sz = a->size;
    return Iter(sz ? a->data + sz : nullptr);
}

__forceinline bool TestBit(uint32_t val, int bit) {
    return ((val >> bit) & 1) != 0;
}

}  // namespace

extern "C" void sub_140804040(HandleArr* handleArray /* src: GUESS (medium) */, void* /*a2*/, bool preserveOrder /* src: GUESS (medium) */) {
    uint32_t sz = handleArray->size;
    unsigned int* it = sz ? handleArray->data : nullptr;

    while (it != GetEnd(handleArray).p) {
        bool remove;
        {
            RefGuard ref;
            Projectile_Manager_Find(it, &ref.p);
            Struct_140804040_obj* obj = (Struct_140804040_obj*)ref.p;
            if (obj && obj->parentCell != 0) {
                uint32_t flags = obj->flags;
                if (!TestBit(flags, 25) ||
                    ((obj->unkA8 != 0 || obj->impacts != 0) && !TestBit(flags, 22))) {
                    remove = false;
                } else {
                    remove = true;
                }
            } else {
                remove = true;
            }
        }

        if (remove) {
            unsigned int* base = handleArray->data;
            intptr_t idx = it - base;
            if (preserveOrder) {
                uint32_t curSize = handleArray->size;
                uint32_t rem = curSize - (uint32_t)idx - 1;
                uint32_t count = 1;
                if (rem < 1) {
                    count = rem;
                }
                BSTArrayBase_MoveItems(&handleArray->size, base, idx, curSize - count, count, 4);
                uint32_t newSize = handleArray->size - 1;
                handleArray->size = newSize;
                if (newSize != 0) {
                    it = handleArray->data + (uint32_t)idx;
                } else {
                    it = nullptr;
                }
            } else {
                uint32_t curSize = handleArray->size;
                if (curSize == 1) {
                    if (base) {
                        handleArray->size = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&handleArray->size, base, idx, (int)idx + 1, curSize - (uint32_t)idx - 1, 4);
                    --handleArray->size;
                }
                if (handleArray->size != 0) {
                    it = handleArray->data + (uint32_t)idx;
                } else {
                    it = nullptr;
                }
            }
        } else {
            ++it;
        }
    }
}
