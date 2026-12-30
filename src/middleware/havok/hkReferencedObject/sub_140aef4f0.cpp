// name: hkbUtils_SplitActiveNodesByKind  // src: GUESS (confidence: low) (collects the nodes under the root generator and puts them into two arrays by a virtual test; returns how many are in the second)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aef4f0: gather a 0x90-stride array of items via vtable predicate into two output arrays; frees temp array; returns count of false-branch items
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aef4f0_data: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140aef4f0_data {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140aef4f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aef4f0_a1 {
    unsigned char _pad_0[0x58];
    char* rootNode;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140aef4f0_a1) == 0x60, "Struct_140aef4f0_a1 layout");
}

namespace {
// Struct_140aef4f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aef4f0_v5 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_140aef4f0_v5) == 0x88, "Struct_140aef4f0_v5 layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int cap;
};
}

extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbUtils_collectNodesLeafFirst(void* a, void* b, int c, void* d, long long e);  // 140aef720
extern "C" void hkStringPtr_dtor(char* a, char* b);  // 140aa77d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140aef4f0(Struct_140aef4f0_a1* owner /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, ArrData* unnamedOut /* src: GUESS (medium) */, ArrData* namesOut /* src: GUESS (medium) */) {
    Struct_140aef4f0_v5* unk58 = (Struct_140aef4f0_v5*)owner->rootNode;
    ArrData arr;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0x80000000;
    hkbUtils_collectNodesLeafFirst(unk58->unk80, unk58, 0, &arr, 0);
    unsigned int result = 0;
    char slot[80];
    hkbContext_ctor(slot, (char*)owner, 0, 0, 0);
    long long size = arr.size;
    if (size > 0) {
        long long offset = 0;
        unsigned long long nameStr;
        do {
            hkStringPtr_ctor_a76c0((char*)&nameStr);
            char r = (*(char (**)(void*, void*))(*(char**)(*(char**)&((Struct_140aef4f0_data*)((char*)arr.data + offset))->node) + 0x50))(((Struct_140aef4f0_data*)((char*)arr.data + offset))->node, &nameStr);
            if (r) {
                if (object->size == (object->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 8);
                void** objSlot = (void**)object->data + object->size;
                *objSlot = ((Struct_140aef4f0_data*)((char*)arr.data + offset))->node;
                ++object->size;
                hkStringPtr_dtor((char*)&nameStr, (char*)objSlot);
            } else {
                if (unnamedOut->size == (unnamedOut->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unnamedOut, 8);
                void** objSlot = (void**)unnamedOut->data + unnamedOut->size;
                *objSlot = ((Struct_140aef4f0_data*)((char*)arr.data + offset))->node;
                ++unnamedOut->size;
                if (namesOut->size == (namesOut->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, namesOut, 8);
                void** newName = (void**)namesOut->data + namesOut->size;
                if (newName)
                    hkStringPtr_ctor_a7740((unsigned long long*)newName, &nameStr);
                ++namesOut->size;
                ++result;
                hkStringPtr_dtor((char*)&nameStr, (char*)objSlot);
            }
            offset += 0x90;
            --size;
        } while (size);
    }
    arr.size = 0;
    if (arr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (unsigned long long)(0x90u * (arr.cap & 0x3FFFFFFFu)));
    return result;
}
