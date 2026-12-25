// name: fk07_CopyHkArrayFields  // src: GUESS (confidence: low) (copies four hkArray-style members via copyArr, then a sub-object and trailing fields; looks like a H)
// sub_140b7ab70: copies four Havok-style arrays (+0x10, +0x40, +0x20, +0x30) and trailing members (+0x50..+0x60)
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b7ab70_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7ab70_dst_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned long long unk50;           // 50
};
static_assert(sizeof(Struct_140b7ab70_dst_2) == 0x58, "Struct_140b7ab70_dst_2 layout");
}

namespace {
// Struct_140b7ab70_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ab70_dst {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140b7ab70_dst) == 0x68, "Struct_140b7ab70_dst layout");
}

namespace {
// Struct_140b7ab70_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ab70_src {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140b7ab70_src) == 0x68, "Struct_140b7ab70_src layout");
}

extern "C" void* DAT_1420bce08;
extern "C" void* hkStringPtr_assign_a7820(void* self, const void* p, int a3);  // 140aa7820

namespace {

struct HkArr {
    uint64_t* data;
    int size;
    int capAndFlags;
};

__forceinline void copyArr(HkArr* dst, const HkArr* src) {
    int cap = dst->capAndFlags & 0x3FFFFFFF;
    if (cap < src->size) {
        if (dst->capAndFlags >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(dst->data, cap * 8);
        }
        int reqBytes = src->size * 8;
        dst->data = (uint64_t*)(*(void* (**)(void*, int*))((char*)hkContainerHeapAllocator_s_alloc + 0x18))(
            &hkContainerHeapAllocator_s_alloc, &reqBytes);
        dst->capAndFlags = reqBytes / 8;
    }
    int n = src->size;
    uint64_t* d = dst->data;
    int64_t count = n;
    dst->size = n;
    const uint64_t* s = src->data;
    if (n > 0) {
        intptr_t diff = (const char*)s - (const char*)d;
        do {
            *d = *(const uint64_t*)((const char*)d + diff);
            ++d;
            --count;
        } while (count);
    }
}

}  // namespace

extern "C" void sub_140b7ab70(Struct_140b7ab70_dst* dst, const Struct_140b7ab70_src* src) {
    copyArr((HkArr*)((Struct_140b7ab70_dst_2*)dst)->unk10, (const HkArr*)((const char*)src + 0x10));
    copyArr((HkArr*)((Struct_140b7ab70_dst_2*)dst)->unk40, (const HkArr*)((const char*)src + 0x40));
    copyArr((HkArr*)((Struct_140b7ab70_dst_2*)dst)->unk20, (const HkArr*)((const char*)src + 0x20));
    copyArr((HkArr*)((Struct_140b7ab70_dst_2*)dst)->unk30, (const HkArr*)((const char*)src + 0x30));
    hkStringPtr_assign_a7820(&((Struct_140b7ab70_dst_2*)dst)->unk50, (const char*)src + 0x50, 0);
    dst->unk58 = src->unk58;
    dst->unk60 = src->unk60;
}
