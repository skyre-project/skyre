// name: hkRadixSort::sort16  // src: LE_MAP (?sort16@hkRadixSort@@SAXPAUSortData16@1@H0@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140c53cd0: two-pass (16-bit key) LSD radix sort of 32-bit elements, src a1 -> tmp a3 -> back to a1.
// Key = bytes 0 and 1 of each element. Work is done in groups of 4 elements (rounded up), as retail.
#include <stdint.h>
#include <xmmintrin.h>

namespace {
// Struct_140c53cd0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c53cd0_p {
    unsigned char _pad_0[0x400];
    unsigned char unk400[0x8];  // 400
};
}

extern "C" long long sub_140c53cd0(char* data /* name src: FO4_PDB */, int numObjects /* name src: FO4_PDB */, char* buffer /* name src: FO4_PDB */) {
    unsigned int hist0[256];
    unsigned int hist1[256];
    uint32_t* ptr0[256];
    uint32_t* ptr1[256];
    long long n = numObjects;
    long long result = 0;

    for (int i = 0; i < 256; ++i) hist0[i] = 0;
    for (int i = 0; i < 256; ++i) hist1[i] = 0;

    if (numObjects > 0) {
        unsigned int groups = ((unsigned int)(numObjects - 1) >> 2) + 1;
        const unsigned char* p = (const unsigned char*)data;
        do {
            ++hist0[p[0]];
            ++hist1[p[1]];
            _mm_prefetch((char*)&((Struct_140c53cd0_p*)p)->unk400[0], _MM_HINT_T0);
            ++hist0[p[4]];
            ++hist1[p[5]];
            _mm_prefetch((const char*)(buffer + (p - (const unsigned char*)data)) + 0x400, _MM_HINT_T0);
            ++hist0[p[8]];
            ++hist1[p[9]];
            ++hist0[p[12]];
            ++hist1[p[13]];
            p += 0x10;
        } while (--groups);
    }

    ptr0[0] = (uint32_t*)buffer;
    ptr1[0] = (uint32_t*)data;
    for (long long i = 0; i < 255; ++i) {
        ptr0[i + 1] = ptr0[i] + (int)hist0[i];
        ptr1[i + 1] = ptr1[i] + (int)hist1[i];
        result = (i + 1) * 4;
    }

    if ((int)n > 0) {
        unsigned long long groups = (((unsigned long long)(n - 1)) >> 2) + 1;
        const char* s = data;
        do {
            for (int k = 0; k < 4; ++k) {
                uint32_t v = ((const uint32_t*)s)[k];
                uint32_t*& b = ptr0[(unsigned char)v];
                *b = v;
                ++b;
            }
            s += 0x10;
        } while (--groups);

        groups = (((unsigned long long)(n - 1)) >> 2) + 1;
        s = buffer;
        uint32_t* last = 0;
        do {
            for (int k = 0; k < 4; ++k) {
                uint32_t v = ((const uint32_t*)s)[k];
                uint32_t*& b = ptr1[(unsigned char)(v >> 8)];
                *b = v;
                ++b;
                last = b;
            }
            s += 0x10;
        } while (--groups);
        result = (long long)last;
    }
    return result;
}
