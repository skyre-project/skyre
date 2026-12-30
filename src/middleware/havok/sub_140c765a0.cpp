// name: hkBinaryPackfileWriter::SaveContext::~SaveContext  // src: HAVOK_SDK (between matched neighbours of the same object 0.646, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBinaryPackfileWriter::SaveContext::~SaveContext(void))
// sub_140c765a0: destroy/free three growable arrays and two member sub-objects of a1
#include "global_names.h"  // global names

namespace {
// Struct_140c765a0_unk68_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c765a0_unk68_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140c765a0_unk68_el) == 0x48, "Struct_140c765a0_unk68_el layout");
}

namespace {
// Struct_140c765a0_a1_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c765a0_a1::unk68; class not known)
struct Struct_140c765a0_a1_unk68 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c765a0_a1_unk68) == 0x50, "Struct_140c765a0_a1_unk68 layout");
}

namespace {
// Struct_140c765a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c765a0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x18];          // 50  src: SHAPE (embedded object: address only)
    Struct_140c765a0_a1_unk68* unk68;   // 68
    int unk70;                          // 70
    int capacity;                          // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140c765a0_a1) == 0x78, "Struct_140c765a0_a1 layout");
}
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkRelocationInfo_dtor(char* a);  // 140b32080
extern "C" void hkPlatformObjectWriter_dtor_ba110(char* a);  // 140cba110
extern "C" char DAT_1420bce08[];

namespace {
typedef long long (*FreeFn)(void*, void*, unsigned int);
__forceinline long long mm_free(void* p, unsigned int sz) {
    return (*(FreeFn*)((*(char**)hkContainerHeapAllocator_s_alloc) + 0x20))(hkContainerHeapAllocator_s_alloc, p, sz);
}
}

extern "C" long long sub_140c765a0(Struct_140c765a0_a1* blob /* src: GUESS (low) */) {
    int n = blob->unk70 - 1;
    if (n >= 0) {
        char* e = (char*)((Struct_140c765a0_unk68_el*)blob->unk68)[n].unk00;
        do {
            hkRelocationInfo_dtor(e);
            e -= 0x48;
            --n;
        } while (n >= 0);
    }
    int cap = blob->capacity;
    blob->unk70 = 0;
    if (cap >= 0)
        mm_free(blob->unk68, 0x48u * ((unsigned int)cap & 0x3FFFFFFFu));
    blob->unk68 = 0;
    blob->capacity = 0x80000000;
    hkCachedHashMap_dtor_b55b0((char*)&blob->unk50);
    hkPlatformObjectWriter_dtor_ba110((char*)&blob->unk30);
    int c2 = blob->unk24;
    blob->unk20 = 0;
    if (c2 >= 0)
        mm_free(blob->unk18, 8u * ((unsigned int)c2 & 0x3FFFFFFFu));
    blob->unk18 = 0;
    blob->unk24 = 0x80000000;
    long long result = (unsigned int)blob->unk14;
    blob->unk10 = 0;
    if ((int)result >= 0)
        result = mm_free(blob->unk08, 0x30u * ((unsigned int)result & 0x3FFFFFFFu));
    blob->unk08 = 0;
    blob->unk14 = 0x80000000;
    return result;
}
