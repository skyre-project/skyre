// name: NiTObjectArray::SetSize  // src: GUESS (confidence: medium) (resizes capacity buffer, releases entries past new size, reallocs and copies refcounted pointers)
// Reconstruct sub_1415368a0 (NiTObjectArray::SetSize)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void ReleaseRefCountedPtr_473f0(void* pointer);  // 1401473f0
extern "C" unsigned long long* sub_141536790(unsigned int count);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50

namespace {

struct RefObject {
    void** vtbl;
    volatile long refCount;
};

struct TempNullPtr {
    RefObject* p;
    __forceinline TempNullPtr() : p(nullptr) {}
    __forceinline ~TempNullPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct NiTArray {
    void* vtbl;
    RefObject** data;
    uint16_t capacity;
    uint16_t firstFreeEntry;
    uint16_t numElements;
    uint16_t growBy;
};

__forceinline void AssignNull(RefObject*& slot) {
    TempNullPtr tmp;
    RefObject* old = slot;
    if (old) {
        slot = tmp.p;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

__forceinline void AssignPtr(RefObject*& dst, RefObject* src) {
    RefObject* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement(&src->refCount);
        }
        dst = src;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

}  // namespace

extern "C" void sub_1415368a0(NiTArray* self, unsigned int newCap) {
    if (newCap == self->capacity) {
        return;
    }

    if (newCap < self->firstFreeEntry) {
        for (uint16_t i = newCap; i < self->firstFreeEntry; ++i) {
            if (self->data[i]) {
                AssignNull(self->data[i]);
                --self->numElements;
            }
        }
        self->firstFreeEntry = newCap;
    }

    RefObject** oldData = self->data;
    self->capacity = newCap;
    if (newCap != 0) {
        self->data = (RefObject**)sub_141536790((uint16_t)newCap);
        uint16_t i = 0;
        for (; i < self->firstFreeEntry; ++i) {
            AssignPtr(self->data[i], oldData[i]);
        }
        for (uint16_t j = self->firstFreeEntry; j < self->capacity; ++j) {
            AssignNull(self->data[j]);
        }
    } else {
        self->data = nullptr;
    }

    if (oldData) {
        u64 count = *((uint64_t*)oldData - 1);
        CRT_EHVectorDestructorIterator(oldData, 8, count, (void (*)(void*))ReleaseRefCountedPtr_473f0);
        operator_delete_array_sized((__int64)((char*)oldData - 8));
    }
}
