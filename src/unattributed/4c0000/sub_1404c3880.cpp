// name: BSTArrayOrRefPtr::~BSTArrayOrRefPtr  // src: GUESS (confidence: low) (flag bit 2 runs element-array dtor loop with count header; else releases refcounted pointer at +8, d)
#include "polymorphic_object.h"
#include <intrin.h>
// sub_1404c3880: vector-deleting-dtor style cleanup; flag bit 2 runs array dtor loop, bit 1 frees storage.
#include <windows.h>

namespace {
// Struct_1404c3880_sharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c3880_sharedObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404c3880_sharedObj) == 0x10, "Struct_1404c3880_sharedObj layout");
}

extern "C" void BSTSmartPointer_Release_c3850(void* p);  // 1404c3850
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1404c3880(char* data /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) noexcept {
    if ((flags & 2) != 0) {
        // array header holds the element count just before the data
        CRT_EHVectorDestructorIterator(data, 8, *(unsigned long long*)(data - 8), BSTSmartPointer_Release_c3850);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(data - 8, 8 * *(unsigned long long*)(data - 8) + 8);
        return data - 8;
    } else {
        Struct_1404c3880_sharedObj* sharedObj = (Struct_1404c3880_sharedObj*)*(char**)data;  // src: GUESS (low)
        // object's refcount sits at +8; last reference releases it via vtable slot 0
        if (sharedObj && _InterlockedExchangeAdd((volatile long*)&sharedObj->refCount, -1) == 1)
            ((PolymorphicObject*)sharedObj)->DeletingDtor(1);
        if ((flags & 1) != 0)
            operator_delete_sized(data, 8);
        return data;  // src: GUESS (low)
    }
}
