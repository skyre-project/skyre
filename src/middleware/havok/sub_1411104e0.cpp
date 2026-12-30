// name: hkGeometryEdgeTable::hkGeometryEdgeTable(const hkGeometryEdgeTable&)  // src: GUESS (confidence: low) (copies a number and an array of 0x38-byte records; removeDuplicateTriangles uses it)
// Copy constructor for a structure holding an hkArray of 0x38-byte elements.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411104e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411104e0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1411104e0_data_el) == 0x38, "Struct_1411104e0_data_el layout");
}

namespace {
// Struct_1411104e0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411104e0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411104e0_DAT_1420bce08) == 0x28, "Struct_1411104e0_DAT_1420bce08 layout");
}

namespace {
struct ArrData {
    Struct_1411104e0_data_el* data;
    int size;
    int cap;
};

struct Container {
    int field0;
    int pad4;
    ArrData arr;
};
}

extern "C" void** DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char* hkGeometryUtils_Node_Edge_assign(char* dest, char* source);  // 141110980
extern "C" void* hkGeometryUtils_Node_Edge_ctor_10b30(void* self, void* src);  // 141110b30

extern "C" Container* sub_1411104e0(Container* dest /* src: GUESS (medium) */, const Container* source /* src: GUESS (medium) */) {
    dest->arr.cap = 0x80000000;
    dest->arr.data = nullptr;
    dest->arr.size = 0;
    dest->field0 = source->field0;

    intptr_t newSize = source->arr.size;
    int oldSize = dest->arr.size;
    int common = newSize;
    if ((int)newSize > oldSize)
        common = oldSize;

    int cap = dest->arr.cap & 0x3FFFFFFF;
    if (cap < (int)newSize) {
        int doubleCap = cap * 2;
        int req = newSize;
        if ((int)newSize < doubleCap)
            req = doubleCap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &dest->arr, req, 0x38);
    }

    int rem = oldSize - (int)newSize - 1;
    intptr_t idx = rem;
    if (idx >= 0) {
        char* p = (char*)dest->arr.data + newSize * 0x38 + 0x24 + idx * 0x38;
        do {
            int c1 = *(int*)p;
            *(int*)(p - 4) = 0;
            if (c1 >= 0) {
                void* buf1 = *(void**)(p - 0xC);
                unsigned int bytes1 = (unsigned int)(c1 & 0x3FFFFFFF) << 2;
                (*(void (**)(void***, void*, unsigned int))((Struct_1411104e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, buf1, bytes1);
            }
            *(void**)(p - 0xC) = nullptr;
            *(int*)p = 0x80000000;

            int c2 = *(int*)(p - 0x10);
            *(int*)(p - 0x14) = 0;
            if (c2 >= 0) {
                void* buf2 = *(void**)(p - 0x1C);
                unsigned int bytes2 = (unsigned int)((c2 & 0x3FFFFFFF) * 3) << 3;
                (*(void (**)(void***, void*, unsigned int))((Struct_1411104e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, buf2, bytes2);
            }
            *(void**)(p - 0x1C) = nullptr;
            *(int*)(p - 0x10) = 0x80000000;

            p -= 0x38;
            --idx;
        } while (idx >= 0);
    }

    char* src = (char*)source->arr.data;
    char* dst = (char*)dest->arr.data;
    if (common > 0) {
        intptr_t diff = src - dst;
        intptr_t count = (unsigned int)common;
        do {
            hkGeometryUtils_Node_Edge_assign(dst, dst + diff);
            dst += 0x38;
            --count;
        } while (count);
    }

    char* src2 = (char*)(source->arr.data)[(intptr_t)common].unk00;
    char* dst2 = (char*)(dest->arr.data)[(intptr_t)common].unk00;
    int extra = (int)newSize - common;
    if (extra > 0) {
        intptr_t diff2 = src2 - dst2;
        intptr_t count2 = (unsigned int)extra;
        do {
            if (dst2)
                hkGeometryUtils_Node_Edge_ctor_10b30(dst2, dst2 + diff2);
            dst2 += 0x38;
            --count2;
        } while (count2);
    }

    dest->arr.size = newSize;
    return dest;
}
