// name: hkbGeneratorOutputUtils::blendInPaletteTrack  // src: FO4_PDB (hkbGeneratorOutputUtils::blendInPaletteTrack, grow rv6 G1)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aedb80_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aedb80_a1::unk08; class not known)
struct Struct_140aedb80_a1_unk08 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_140aedb80_a1_unk08) == 0x8, "Struct_140aedb80_a1_unk08 layout");
}

namespace {
// Struct_140aedb80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aedb80_a1 {
    void* unk00;                        // 00
    Struct_140aedb80_a1_unk08* unk08;   // 08
};
static_assert(sizeof(Struct_140aedb80_a1) == 0x10, "Struct_140aedb80_a1 layout");
}

namespace {
// Struct_140aedb80_a3_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aedb80_a3::unk00; class not known)
struct Struct_140aedb80_a3_unk00 {
    unsigned char _pad_0[0x2];
    short unk02;  // 02
};
static_assert(sizeof(Struct_140aedb80_a3_unk00) == 0x4, "Struct_140aedb80_a3_unk00 layout");
}

namespace {
// Struct_140aedb80_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aedb80_a3 {
    Struct_140aedb80_a3_unk00* unk00;   // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140aedb80_a3) == 0x10, "Struct_140aedb80_a3 layout");
}

namespace {
// Struct_140aedb80_h3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aedb80_h3 {
    short unk00;                        // 00
    short unk02;                        // 02
    unsigned char _pad_4[0x2];
    short unk06;  // 06
};
static_assert(sizeof(Struct_140aedb80_h3) == 0x8, "Struct_140aedb80_h3 layout");
}

namespace {
// Struct_140aedb80_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aedb80_hdr {
    short unk00;                        // 00
    short unk02;                        // 02
    unsigned char _pad_4[0x2];
    short unk06;  // 06
};
static_assert(sizeof(Struct_140aedb80_hdr) == 0x8, "Struct_140aedb80_hdr layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" int hkString_memCmp(char* a, char* b, int c);  // 140aa5fe0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkString_memCpy(char* dst, char* src, int n);  // 140aa5f70
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430

namespace {
// Lifo (TLS stack) allocate / free as in retail
inline char* lifoAlloc(int n, int& rounded) {
    long long* v = (long long*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r = (n + 0x7f) & 0xffffff80;
    unsigned long long end = v[3] + (long long)r;
    rounded = r;
    char* p = (char*)v[3];
    if (r > *(int*)(v + 2) || end > (unsigned long long)v[4])
        p = (char*)hkLifoAllocator_allocateFromNewSlab(v, r);
    else
        v[3] = end;
    return p;
}
inline void* lifoFree(char* p, int rounded) {
    long long* v = (long long*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r = (rounded + 0xf) & 0xfffffff0;
    if (rounded > *(int*)(v + 2) || (long long)(p + r) != v[3] || v[5] == (long long)p)
        return hkLifoAllocator_slowBlockFree(v, p, r);
    v[3] = (long long)p;
    return v;
}
}

// Blend a sparse weighted pose (pairA: header + data) scaled by w into a3 / buf (index map + row data + weights)
extern "C" void sub_140aedb80(Struct_140aedb80_a1* pairA /* src: GUESS (low) */, float w, Struct_140aedb80_a3* a3, float* buf /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    Struct_140aedb80_hdr* hdr = (Struct_140aedb80_hdr*)pairA->unk00;
    int v9 = hdr->unk02;
    if (!(hdr->unk02) || !(w < 0.0f || w > 0.0f))
        return;
    Struct_140aedb80_h3* h3 = (Struct_140aedb80_h3*)a3->unk00;
    int v11 = h3->unk02;
    int v12 = hdr->unk00;
    int v13 = hdr->unk06;
    int v14 = v12 * v13;
    int v15 = v13 >> 2;
    char* v16 = (char*)pairA->unk08 + ((long long)(v14 + 0xf) & ~0xfLL);
    char* v17 = (char*)a3->unk08 + ((long long)((int)h3->unk00 * (int)h3->unk06 + 0xf) & ~0xfLL);
    int v84 = v12;
    if (h3->unk02 && (v9 != v11 || hkString_memCmp(v16, v17, v12))) {
        int v18 = v11 * v15;
        int r90, r89, r88;
        char* A = lifoAlloc(v12, r90);
        char* B = lifoAlloc(4 * v18, r89);
        char* C = lifoAlloc(4 * v11, r88);
        hkString_memCpy(A, v17, v12);
        {
            const unsigned* s = (const unsigned*)a3->unk08;
            unsigned* d = (unsigned*)B;
            for (int i = v18; i > 0; --i)
                *d++ = *s++;
        }
        for (int i = 0; i < v11; ++i)
            ((unsigned*)C)[i] = ((unsigned*)buf)[i];
        {
            char* row = (char*)a3->unk08;  // new data rows
            char* m = v17;  // new map
            unsigned* wp = (unsigned*)buf;
            for (int j = 0; j < v12; ++j) {
                int idx = (signed char)A[j];
                if (idx == -1) {
                    for (int k = 0; k < v15; ++k)
                        ((unsigned*)row)[k] = 0;
                    *wp = 0;
                    *m = 0xff;
                } else {
                    const unsigned* s = (const unsigned*)(B + 4LL * v15 * idx);
                    for (int k = 0; k < v15; ++k)
                        ((unsigned*)row)[k] = s[k];
                    *wp = ((unsigned*)C)[idx];
                    *m = j;
                }
                row += 4LL * v15;
                ++wp;
                ++m;
            }
        }
        {
            float* dst = (float*)a3->unk08;
            char* m = v17;
            float* wp = buf;
            long long off = v16 - v17;
            for (int j = 0; j < v12; ++j) {
                int idx = (signed char)m[off];
                if (idx == -1) {
                    dst += v15;
                } else {
                    const float* src = (const float*)((char*)pairA->unk08 + 4LL * v15 * idx);
                    if (flag && (unsigned char)*m != 0xff) {
                        for (int k = 0; k < v15; ++k)
                            dst[k] = 0.0f;
                        *wp = 0.0f;
                    }
                    for (int k = 0; k < v15; ++k)
                        dst[k] = (w * src[k]) + dst[k];
                    dst += v15;
                    *wp = w + *wp;
                    *m = j;
                }
                ++wp;
                ++m;
            }
        }
        a3->unk00->unk02 = v12;
        lifoFree(C, r88);
        lifoFree(B, r89);
        lifoFree(A, r90);
    } else {
        short* v66 = (short*)a3->unk08;
        int v67 = v9 * v15;
        float* v68 = (float*)pairA->unk08;
        if (flag || !v11) {
            hkString_memCpy(v17, v16, v84);
            for (int i = 0; i < v67; ++i)
                ((unsigned*)v66)[i] = 0;
            for (int i = 0; i < v9; ++i)
                ((unsigned*)buf)[i] = 0;
            a3->unk00->unk02 = v9;
        }
        float* d = (float*)v66;
        for (int i = 0; i < v67; ++i)
            d[i] = (w * v68[i]) + d[i];
        for (int i = 0; i < v9; ++i)
            buf[i] = buf[i] + w;
    }
}
