// name: insertion_sort_elems  // src: GUESS (confidence: medium) (insertion sort over 0x80-byte records with string-array comparator)
// Insertion sort over 0x80-byte records using a by-value string-array predicate comparator.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {

struct Rec;
struct BSStr;
struct BSTArr;
struct IAllocatorFunctor;

}  // namespace

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" char BSTArray_BSFixedString_assign(void* src, void* dst);  // 140581c10
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
struct Struct_140a6de20;
extern "C" bool IsPluginFileExtension(const char* filename);  // 14060ba90
extern "C" void* UserContentItem_ctor(void* dst, void* src);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

namespace {

struct IAllocatorFunctor {
    void** vftbl;
    void* alloc;
};

struct Elem {
    char f00[0x28];
    unsigned int f28;
    unsigned int pad2c;
    char* f30_str;
    unsigned int f38_len;
    unsigned int pad3c;
    char* f40_str;
    unsigned int f48_len;
    unsigned int pad4c;
    char** f50_data;
    unsigned int f58_cap;
    unsigned int pad5c;
    unsigned int f60_size;
    unsigned int pad64;
    uint64_t f68;
    uint64_t f70;
    uint8_t f78;
    char pad79[7];

    __forceinline Elem(const Elem& src) {
        BSPlatform_ContentId_ContentId_Copy(f00, src.f00);
        Rec_ctor_e7ac0(&f28, &src.f28);
        // The +0x28 member (dword + BSString at +0x30) is copy-constructed whole by sub_140ce7ac0; retail then
        // zeroes the BSString at +0x40 (v79 = 0; v80 = 0) before assigning it. The old code zeroed +0x30 instead
        // and assigned into an uninitialised +0x40 (BSString::Set freed/reused a stack-garbage pointer: heap
        // corruption, exit 0xC0000374).
        f40_str = nullptr;
        f48_len = 0;
        const char* s = src.f40_str ? src.f40_str : str_Empty_19;
        BSString_Set_0d710(&f40_str, s, 0);
        BSTArrayHeapAllocator_ctor(&f50_data);
        BSTArrayBase_ctor(&f60_size);
        {
            IAllocatorFunctor fn;
            fn.vftbl = vtbl_1417e16e8;
            fn.alloc = &f50_data;
            BSTArrayBase_InitialReserve(&f60_size, &fn, src.f60_size, 8);
            fn.vftbl = vtbl_1417e1408;
        }
        unsigned int n = src.f60_size;
        if (n) {
            char** p = src.f50_data;
            char** end = p + n;
            for (; p != end; ++p) {
                IAllocatorFunctor fn;
                fn.vftbl = vtbl_1417e16e8;
                fn.alloc = &f50_data;
                unsigned int idx = BSTArrayBase_AddUninitialized(&f60_size, &fn, f58_cap, 8);
                fn.vftbl = vtbl_1417e1408;
                if (idx != 0xFFFFFFFFu) {
                    BSFixedString_ctor_b1040(f50_data + idx, p);
                }
            }
        }
        f68 = src.f68;
        f70 = src.f70;
        f78 = src.f78;
    }

    __forceinline ~Elem() {
        BSTArray_BSFixedString_dtor(&f50_data);
        FreeBlockAndNull(&f40_str);
        FreeBlockAndNull_Member08(&f28);
        BSPlatform_ContentId_dtor(f00);
    }
};

__forceinline void copy_assign_elem(Elem* dst, Elem* src) {
    BSPlatform_ContentId_assign(dst->f00, src->f00);
    dst->f28 = src->f28;
    const char* s1 = src->f30_str ? src->f30_str : str_Empty_19;
    BSString_Set_0d710(&dst->f30_str, s1, 0);
    const char* s2 = src->f40_str ? src->f40_str : str_Empty_19;
    BSString_Set_0d710(&dst->f40_str, s2, 0);
    BSTArray_BSFixedString_assign(&src->f50_data, &dst->f50_data);
    dst->f68 = src->f68;
    dst->f70 = src->f70;
}

__forceinline int compare_elems(Elem a, Elem b) {
    unsigned int i = 0;
    const char* sa;
    if (a.f60_size) {
        while (true) {
            sa = a.f50_data[i];
            if (IsPluginFileExtension(sa))
                break;
            if (++i >= a.f60_size) {
                sa = str_Empty_19;
                break;
            }
        }
    } else {
        sa = str_Empty_19;
    }

    unsigned int j = 0;
    const char* sb;
    if (b.f60_size) {
        while (true) {
            sb = b.f50_data[j];
            if (IsPluginFileExtension(sb))
                break;
            if (++j >= b.f60_size) {
                sb = str_Empty_19;
                break;
            }
        }
    } else {
        sb = str_Empty_19;
    }

    ptrdiff_t diff = sa - sb;
    const unsigned char* p = (const unsigned char*)sb;
    int cmp;
    while (true) {
        unsigned char c = *p;
        if (c != p[diff]) {
            cmp = (c < p[diff]) ? -1 : 1;
            break;
        }
        ++p;
        if (!c) {
            cmp = 0;
            break;
        }
    }
    return cmp;
}

}  // namespace

extern "C" Elem* sub_140a70840(Elem* first, Elem* last) {
    if (first != last) {
        Elem* cur = first + 1;
        if (cur != last) {
            do {
                Elem* hole = cur;
                Elem val(*cur);
                if (compare_elems(*first, val) < 0) {
                    Elem* dst = cur + 1;
                    if (cur != first) {
                        Elem* src = cur - 1;
                        do {
                            --dst;
                            copy_assign_elem(dst, src);
                            --src;
                        } while (src + 1 != first);
                    }
                    UserContentItem_ctor(first, &val);
                } else {
                    for (Elem* prev = cur - 1; compare_elems(*prev, val) < 0; --prev) {
                        copy_assign_elem(hole, prev);
                        hole = prev;
                    }
                    copy_assign_elem(hole, &val);
                }
                ++cur;
            } while (cur != last);
        }
    }
    return last;
}
