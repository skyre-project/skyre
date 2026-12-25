// name: BSTArray::AssignFromRange  // src: GUESS (confidence: medium) (resizes via allocator, destroys surplus, default-constructs new tail, then copy-assigns count elemen)
// sub_1410aa6c0: resize and copy-assign array of 0x60-byte elements
#include <stdint.h>
#include <new>
#include <intrin.h>
#include "skd_ints.h"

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

extern "C" void** off_1420BCE08;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" void* hkpCompressedMeshShape_Chunk_assign(void* a1, const void* a2);  // 1410ab8a0

namespace {
__forceinline Str::~Str() {
    len = 0;
    int c = cap;
    if (c >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)*off_1420BCE08 + 0x20))(
            &off_1420BCE08, ptr, 2 * (c & 0x3FFFFFFFu));
    }
    ptr = 0;
    cap = 0x80000000;
}
}

extern "C" void sub_1410aa6c0(ArrData* a1, const TargetStruct* a2, int a3) {
    if (!a2)
        return;
    TargetStruct* d = (TargetStruct*)a1->data;
    if (d == a2)
        return;

    int cap = a1->capAndFlags & 0x3FFFFFFF;
    if (cap < a3) {
        int newCap = 2 * cap;
        int req = a3;
        if (a3 < newCap)
            req = newCap;
        hkArrayUtil_reserve(&off_1420BCE08, a1, req, 0x60);
    }

    int curSize = a1->size;
    int idx = curSize - a3 - 1;
    s64 count = idx;
    if (idx >= 0) {
        TargetStruct* p = (TargetStruct*)a1->data + a3 + count;
        do {
            p->TargetStruct::~TargetStruct();
            --p;
            --count;
        } while (count >= 0);
    }

    int curSize2 = a1->size;
    TargetStruct* base = (TargetStruct*)a1->data;
    int diff = a3 - curSize2;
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

    TargetStruct* dst = (TargetStruct*)a1->data;
    a1->size = a3;
    if (a3 > 0) {
        intptr_t delta = (const char*)a2 - (const char*)dst;
        s64 n = a3;
        do {
            hkpCompressedMeshShape_Chunk_assign(dst, (const char*)dst + delta);
            ++dst;
            --n;
        } while (n);
    }
}
