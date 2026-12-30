// name: BSTArray::AssignFromRange  // src: GUESS (confidence: medium) (resizes via allocator, destroys surplus, default-constructs new tail, then copy-assigns count elemen)
// sub_1410aa6c0: resize and copy-assign array of 0x60-byte elements
#include <stdint.h>
#include <new>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct Str {
    void* ptr;
    int len;
    unsigned int cap;

    __forceinline Str() : ptr(0), len(0), cap(0x80000000) {}
    __forceinline ~Str();
};

struct TargetStruct {
    void* f0;
    void* f8;
    Str s0;
    Str s1;
    Str s2;
    Str s3;
    int f50;
    int f54;
    void* f58;

    __forceinline TargetStruct() : s0(), s1(), s2(), s3() {
        f54 = -1;
        f0 = 0;
        f8 = 0;
        f50 = 0;
    }
    __forceinline ~TargetStruct() {}
};
}

extern "C" void** DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* hkpCompressedMeshShape_Chunk_assign(void* dest, const void* src);  // 1410ab8a0

namespace {
__forceinline Str::~Str() {
    len = 0;
    int c = cap;
    if (c >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, ptr, 2 * (c & 0x3FFFFFFFu));
    }
    ptr = 0;
    cap = 0x80000000;
}
}

extern "C" void sub_1410aa6c0(ArrData* array /* src: GUESS (medium) */, const TargetStruct* source /* src: GUESS (medium) */, int newCount /* src: GUESS (medium) */) {
    if (!source)
        return;
    TargetStruct* d = (TargetStruct*)array->data;
    if (d == source)
        return;

    int cap = array->capAndFlags & 0x3FFFFFFF;
    if (cap < newCount) {
        int newCap = 2 * cap;
        int req = newCount;
        if (newCount < newCap)
            req = newCap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, array, req, 0x60);
    }

    int curSize = array->size;
    int idx = curSize - newCount - 1;
    s64 count = idx;
    if (idx >= 0) {
        TargetStruct* p = (TargetStruct*)array->data + newCount + count;
        do {
            p->TargetStruct::~TargetStruct();
            --p;
            --count;
        } while (count >= 0);
    }

    int curSize2 = array->size;
    TargetStruct* base = (TargetStruct*)array->data;
    int diff = newCount - curSize2;
    s64 grow = diff;
    if (diff > 0) {
        TargetStruct* p = base + curSize2;
        do {
            if (p)
                new (p) TargetStruct();
            ++p;
            --grow;
        } while (grow);
    }

    TargetStruct* dst = (TargetStruct*)array->data;
    array->size = newCount;
    if (newCount > 0) {
        intptr_t delta = (const char*)source - (const char*)dst;
        s64 n = newCount;
        do {
            hkpCompressedMeshShape_Chunk_assign(dst, (const char*)dst + delta);
            ++dst;
            --n;
        } while (n);
    }
}
