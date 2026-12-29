// name: std::_Make_heap_unchecked  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::_Make_heap_unchecked for 128-byte element array
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Rec {
    char pad[1];
};
struct BSStr {
    const char* data;
    uint32_t len_cap;
    uint32_t pad;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" long long std_Adjust_heap_73490(void* recs, long long first, long long count, void* a4, unsigned char a5);  // 140a73490
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char DAT_141b58020;

namespace {
struct Sub0 {
    char d[0x28];
    __forceinline Sub0(const char* s) { BSPlatform_ContentId_ContentId_Copy(d, s); }
    __forceinline ~Sub0() { BSPlatform_ContentId_dtor(d); }
};
struct Sub28 {
    char d[0x18];
    __forceinline Sub28(const char* s) { Rec_ctor_e7ac0(d, s); }
    __forceinline ~Sub28() { FreeBlockAndNull_Member08(d); }
};
struct Sub40 {
    BSStr s;
    __forceinline Sub40(const char* src_ptr) {
        s.data = nullptr;
        s.len_cap = 0;
        const char* p = src_ptr ? src_ptr : &str_Empty_19;
        BSString_Set_0d710(&s, p, 0);
    }
    __forceinline ~Sub40() { FreeBlockAndNull(&s); }
};
struct Sub50 {
    char* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
    __forceinline Sub50(const char* src_elem) {
        BSTArrayHeapAllocator_ctor(&data);
        BSTArrayBase_ctor(&size);
        {
            IAllocatorFunctor func;
            func.vtbl = &vtbl_1417e16e8;
            func.alloc = &data;
            unsigned int count = *reinterpret_cast<const unsigned int*>(src_elem + 0x60);
            BSTArrayBase_InitialReserve(&size, &func, count, 8);
            func.vtbl = &vtbl_1417e1408;
        }
        unsigned int count = *reinterpret_cast<const unsigned int*>(src_elem + 0x60);
        if (count) {
            void* const* first = *reinterpret_cast<void* const* const*>(src_elem + 0x50);
            void* const* last = first + count;
            for (; first != last; ++first) {
                IAllocatorFunctor func2;
                func2.vtbl = &vtbl_1417e16e8;
                func2.alloc = &data;
                unsigned idx = BSTArrayBase_AddUninitialized(&size, &func2, cap, 8);
                func2.vtbl = &vtbl_1417e1408;
                if (idx != 0xFFFFFFFFU) {
                    BSFixedString_ctor_b1040(reinterpret_cast<void**>(data) + idx, (void*)first);
                }
            }
        }
    }
    __forceinline ~Sub50() { BSTArray_BSFixedString_dtor(&data); }
};
struct TempElem {
    Sub0 m0;
    Sub28 m28;
    Sub40 m40;
    Sub50 m50;
    uint64_t m68;
    uint64_t m70;
    uint8_t m78;
    __forceinline TempElem(const char* src)
        : m0(src),
          m28(src + 0x28),
          m40(*reinterpret_cast<const char* const*>(src + 0x40)),
          m50(src),
          m68(*reinterpret_cast<const uint64_t*>(src + 0x68)),
          m70(*reinterpret_cast<const uint64_t*>(src + 0x70)),
          m78(*reinterpret_cast<const uint8_t*>(src + 0x78)) {}
};
}

extern "C" void sub_140a712e0(char* first /* src: GUESS (medium) */, char* last /* src: GUESS (medium) */, uint8_t pred /* src: GUESS (low) */) {
    ptrdiff_t count = (last - first) >> 7;  // src: GUESS (medium) element count, 128-byte elements
    s64 hole = count >> 1;  // src: GUESS (medium) first parent index to sift down
    if (hole > 0) {
        char* ptr = first + 0x60 + (hole << 7);  // src: GUESS (medium) current element address
        do {
            --hole;
            ptr -= 0x80;
            TempElem tmp(ptr - 0x60);  // src: GUESS (medium) saved copy of the element being sifted
            std_Adjust_heap_73490(first, hole, count, &tmp, pred);
        } while (hole > 0);
    }
}
