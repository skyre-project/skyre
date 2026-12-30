// name: hkArray_append_0x30  // src: GUESS (confidence: high) (hkArrayBase<T>::_append(alloc, src, n) for a 0x30-byte, 16-aligned element: reserve to max(size+n, 2*cap) through hkArrayUtil::_reserve sub_140aa36f0, copy n elements to the end, size += n)
// rcx = hkArray {data, int size, int capAndFlags}, rdx = allocator, r8 = source elements, r9d = count.
#include <xmmintrin.h>

namespace {
// Struct_140b1c3d0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1c3d0_arr_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x10];          // 00
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
};
}

namespace {
// Struct_140b1c3d0_dst_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b1c3d0_dst_el {
    unsigned char translation[0x10];          // 00  src: GUESS (low)
    unsigned char rotation[0x10];          // 10  src: GUESS (low)
    unsigned char scale[0x10];          // 20  src: GUESS (low)
};
}

namespace {
// Struct_140b1c3d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1c3d0_arr {
    unsigned char _pad_0[0x8];
    int size;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1c3d0_arr) == 0x10, "Struct_140b1c3d0_arr layout");
}

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0

struct Opaque_140b1c3d0_alloc;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b1c3d0(Struct_140b1c3d0_arr* arr, Opaque_140b1c3d0_alloc* alloc, char* src, int n) {
    int cap = arr->capacityAndFlags & 0x3fffffff;
    int newSize = arr->size + n;
    if (newSize > cap) {
        int twice = cap + cap;
        int want = newSize;
        if (newSize < twice)
            want = twice;
        hkArrayUtil_reserve(alloc, arr, want, 0x30);
    }
    char* dst = (char*)&((Struct_140b1c3d0_arr_el*)(*(char**)arr))[(long long)arr->size];
    for (long long i = 0; i < (long long)n; ++i) {
        __m128 a = _mm_load_ps((float*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)src)[i]);
        _mm_store_ps((float*)&((Struct_140b1c3d0_dst_el*)dst)[i], a);
        __m128 b = _mm_load_ps((float*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)src)[i].unk10[0]);
        _mm_store_ps((float*)&((Struct_140b1c3d0_dst_el*)dst)[i].rotation[0], b);
        __m128 c = _mm_load_ps((float*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)src)[i].unk20[0]);
        _mm_store_ps((float*)&((Struct_140b1c3d0_dst_el*)dst)[i].scale[0], c);
    }
    arr->size = newSize;
}
