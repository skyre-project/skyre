// name: NiTObjectArray::SetSize  // src: GUESS (confidence: high) (resizes smart-pointer array, releases entries past new size, copies survivors, frees old buffer)
// Reconstruct sub_140f13610 (NiTObjectArray::SetSize)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

extern "C" long long NiPointer_Release_131d0(void* objSlot);  // 140f131d0
extern "C" unsigned long long* sub_140f13310(unsigned int count);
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
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }

    __forceinline SmartPtr& operator=(const SmartPtr& rhs) {
        RefObj* rhsP = rhs.p;
        if (p != rhsP) {
            if (rhsP) {
                _InterlockedIncrement(&rhsP->refCount);
            }
            RefObj* old = p;
            p = rhsP;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
        return *this;
    }
};

struct DelGuard {
    void* raw;
    __forceinline ~DelGuard() {
        operator_delete_array_sized((__int64)raw);
    }
};

__forceinline void DeleteArray(SmartPtr* arr) {
    if (arr) {
        uint64_t* base = (uint64_t*)arr - 1;
        DelGuard g{base};
        CRT_EHVectorDestructorIterator(arr, 8, *base, (void (*)(void*))NiPointer_Release_131d0);
    }
}

struct NiTArray {
    void** vtbl;
    SmartPtr* data;
    uint16_t capacity;
    uint16_t firstFreeEntry;
    uint16_t numFilled;
    uint16_t growBy;
};

}  // namespace

extern "C" void sub_140f13610(NiTArray* self, unsigned int newSize) {
    if (newSize == self->capacity) {
        return;
    }

    if (newSize < self->firstFreeEntry) {
        for (uint16_t i = newSize; i < self->firstFreeEntry; ++i) {
            if (self->data[i].p) {
                self->data[i] = SmartPtr(nullptr);
                --self->numFilled;
            }
        }
        self->firstFreeEntry = newSize;
    }

    SmartPtr* saveData = self->data;
    self->capacity = newSize;

    if (newSize != 0) {
        self->data = (SmartPtr*)sub_140f13310((uint16_t)newSize);
        for (uint16_t i = 0; i < self->firstFreeEntry; ++i) {
            self->data[i] = saveData[i];
        }
        for (uint16_t i = self->firstFreeEntry; i < self->capacity; ++i) {
            self->data[i] = SmartPtr(nullptr);
        }
    } else {
        self->data = nullptr;
    }

    DeleteArray(saveData);
}
