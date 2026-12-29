// name: NiTObjectArray::SetSize  // src: GUESS (confidence: high) (resizes array of refcounted smart pointers, releases excess entries, copies survivors, frees old buf)
// sub_140fb5360: NiTArray smart-pointer array resize (SetSize)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>

extern "C" long long NiPointer_Release_b46f0(void* refSlot);  // 140fb46f0
extern "C" void* AllocCountPrefixedArray(unsigned int count);  // 140fb4fb0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(RefObj* ptr = nullptr) : p(ptr) {
        if (p) _InterlockedIncrement(&p->refCount);
    }

    __forceinline ~SmartPtr() {
        NiPointer_Release_b46f0(&p);
    }

    __forceinline SmartPtr& operator=(RefObj* rhs) {
        if (p != rhs) {
            if (rhs) _InterlockedIncrement(&rhs->refCount);
            RefObj* old = p;
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
        return *this;
    }

    __forceinline SmartPtr& operator=(const SmartPtr& rhs) {
        return *this = rhs.p;
    }

    static void operator delete[](void* ptr, size_t sz) noexcept {
        (void)sz;
        operator_delete_array_sized((__int64)ptr);
    }
};

struct NiTArray {
    void* vtbl;
    SmartPtr* data;
    uint16_t capacity;
    uint16_t firstFreeEntry;
    uint16_t numAllocated;
    uint16_t growBy;
};

}  // namespace

extern "C" void sub_140fb5360(NiTArray* self, unsigned int newCapacity) {
    if (newCapacity == self->capacity)
        return;

    if (newCapacity < self->firstFreeEntry) {
        for (uint16_t i = newCapacity; i < self->firstFreeEntry; ++i) {
            if (self->data[i].p != nullptr) {
                self->data[i] = SmartPtr(nullptr);
                --self->numAllocated;
            }
        }
        self->firstFreeEntry = newCapacity;
    }

    SmartPtr* saveData = self->data;
    self->capacity = newCapacity;
    if (newCapacity != 0) {
        self->data = (SmartPtr*)AllocCountPrefixedArray((uint16_t)newCapacity);
        uint16_t i = 0;
        for (; i < self->firstFreeEntry; ++i) {
            self->data[i] = saveData[i];
        }
        for (uint16_t j = self->firstFreeEntry; j < self->capacity; ++j) {
            self->data[j] = SmartPtr(nullptr);
        }
    } else {
        self->data = nullptr;
    }

    delete[] saveData;
}
