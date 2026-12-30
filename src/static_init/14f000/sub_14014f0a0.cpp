// name: HasUnorderedObjectPair  // src: GUESS (confidence: low) (builds order-independent max,min key from two +0x14 ids, hashes it, probes a bucket chain for member)
// sub_14014f0a0: key = (max<<32)|min of two objects' +0x14 dwords; hash via sub_140ce25f0 and probe chain for key.
#include <stdint.h>

namespace {
// Struct_14014f0a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014f0a0_a1 {
    unsigned char _pad_0[0x14];
    unsigned int formID;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014f0a0_a1) == 0x18, "Struct_14014f0a0_a1 layout");
}

namespace {
// Struct_14014f0a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014f0a0_a2 {
    unsigned char _pad_0[0x14];
    unsigned int formID;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014f0a0_a2) == 0x18, "Struct_14014f0a0_a2 layout");
}

namespace {
// Struct_14014f0a0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014f0a0_e {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014f0a0_e) == 0x10, "Struct_14014f0a0_e layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned DAT_1420766cc;
extern "C" void* DAT_1420766d8;
extern "C" void* DAT_1420766e8;

extern "C" bool sub_14014f0a0(Struct_14014f0a0_a1* formA /* src: GUESS (medium) */, Struct_14014f0a0_a2* formB /* src: GUESS (medium) */) {
    unsigned a = formA->formID;
    unsigned b = formB->formID;
    unsigned long long key = ((unsigned long long)(a >= b ? a : b) << 32) | (a >= b ? b : a);
    unsigned out;
    BSCRC32_CRC_8Bytes(&out, key);
    bool r = false;
    char* tbl = (char*)DAT_1420766e8;
    if (tbl) {
        unsigned idx = out & (DAT_1420766cc - 1);
        Struct_14014f0a0_e* e = (Struct_14014f0a0_e*)(tbl + (size_t)idx * 16);
        if (e->next) {
            for (;;) {
                if (e->key == key) { r = true; break; }
                e = (Struct_14014f0a0_e*)(char*)e->next;
                if ((void*)e == DAT_1420766d8) break;
            }
        }
    }
    return r;
}
