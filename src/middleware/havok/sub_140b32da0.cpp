// name: hkMemoryResourceHandle::removeExternalLink  // src: HAVOK_SDK (vtable slot 0xa of hkMemoryResourceHandle, declared by hkResourceHandle: void removeExternalLink(const char* memberName))
// sub_140b32da0: find entry matching via sub_140aa58f0, release its two qwords, compact array (swap-with-last).
#include "types/hkMemoryResourceHandle.h"

namespace {
// Struct_hkMemoryResourceHandle_references_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkMemoryResourceHandle_references_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140b32da0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b32da0_v10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b32da0_v10) == 0x10, "Struct_140b32da0_v10 layout");
}
extern "C" unsigned int hkString_strCmp(void* p, void* arg);  // 140aa58f0
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

struct Opaque_140b32da0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b32da0(hkMemoryResourceHandle* a1, Opaque_140b32da0_a2* memberName /* name src: FO4_PDB */) {
    int v2 = 0;
    if (a1->references.size > 0) {
        long long i = 0;
        while (hkString_strCmp((void*)(*(unsigned long long*)((char*)a1->references.data + i) & 0xFFFFFFFFFFFFFFFEULL), memberName)) {
            if (++v2 >= a1->references.size) return;
            i += 0x10;
        }
        long long v9 = 0x10LL * v2;
        Struct_140b32da0_v10* v10 = (Struct_140b32da0_v10*)((char*)a1->references.data + v9);
        hkStringPtr_dtor(&v10->unk08);
        hkStringPtr_dtor(v10);
        long long v14 = --a1->references.size;
        if ((int)v14 != v2) {
            char* base = (char*)a1->references.data;
            unsigned long long* dst = (unsigned long long*)(base + v9);
            char* src = (char*)&((Struct_hkMemoryResourceHandle_references_data_el*)base)[v14];
            long long d = src - (char*)dst;
            int k = 2;
            do {
                *dst = *(unsigned long long*)((char*)dst + d);
                ++dst;
                --k;
            } while (k);
        }
    }
}
