// name: BSTArray<BSStringPair>::Push  // src: GUESS (confidence: medium) (reserves a 32-byte slot via ReserveSlot, then placement-constructs a StrPair two BSStr from src)
// sub_14093c370: BSTArray<BSStringPair>::push_back
#include "types/_nested.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14093c370_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093c370_data_el {
    unsigned char unk00[0x20];  // 00
};
}

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_141b58020;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

namespace {
struct HeapAllocFunctor {
    IAllocatorFunctor f;
    __forceinline HeapAllocFunctor(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.allocator = a;
    }
    __forceinline ~HeapAllocFunctor() {
        f.vftable = vtbl_1417e1408;
    }
};

struct BSStrMember {
    BSStr s;
    __forceinline BSStrMember(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src ? src : &str_Empty_19, 0);
    }
    __forceinline ~BSStrMember() {}
};

struct StrPair {
    BSStrMember first;
    BSStrMember second;
    __forceinline StrPair(const char* const* src)
        : first(src[0]), second(src[2]) {}
};
}

extern "C" unsigned sub_14093c370(clib::BSTArray<void>* arr /* src: GUESS (medium) */, const char* const* src /* src: GUESS (high) */) {
    unsigned idx;  // src: GUESS (medium) index of the newly reserved element
    {
        HeapAllocFunctor fn(((void**)arr));  // src: GUESS (medium) allocator functor passed to ReserveSlot
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn.f, arr->capacity, 0x20);
    }
    if (idx != 0xFFFFFFFFu) {
        char* slot = (char*)&((Struct_14093c370_data_el*)arr->data)[(uint64_t)idx];  // src: GUESS (medium) element address, 32-byte stride
        if (slot) {
            new (slot) StrPair(src);
        }
    }
    return idx;
}
