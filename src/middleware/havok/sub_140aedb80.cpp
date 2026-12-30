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
    void* hdr;                        // 00  src: GUESS (low)
    Struct_140aedb80_a1_unk08* sourceRows;   // 08  src: GUESS (medium)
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
    Struct_140aedb80_a3_unk00* header;   // 00  src: GUESS (medium)
    void* rows;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aedb80_a3) == 0x10, "Struct_140aedb80_a3 layout");
}

namespace {
// Struct_140aedb80_h3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aedb80_h3 {
    short rowCapacity;                        // 00  src: GUESS (medium)
    short count;                        // 02  src: GUESS (low)
    unsigned char _pad_4[0x2];
    short rowWidth;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aedb80_h3) == 0x8, "Struct_140aedb80_h3 layout");
}

namespace {
// Struct_140aedb80_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aedb80_hdr {
    short rowCount;                        // 00  src: GUESS (low)
    short count;                        // 02  src: GUESS (low)
    unsigned char _pad_4[0x2];
    short rowWidth;  // 06  src: GUESS (low)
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

// Blend a sparse weighted pose (pairA: header + data) scaled by w into dstPose / buf (index map + row data + weights)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aedb80(Struct_140aedb80_a1* pairA /* src: GUESS (low) */, float w, Struct_140aedb80_a3* dstPose /* src: GUESS (medium) */, float* buf /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    Struct_140aedb80_hdr* hdr = (Struct_140aedb80_hdr*)pairA->hdr;
    int srcCount = hdr->count;
    if (!(hdr->count) || !(w < 0.0f || w > 0.0f))
        return;
    Struct_140aedb80_h3* h3 = (Struct_140aedb80_h3*)dstPose->header;
    int dstCount = h3->count;
    int rowCount = hdr->rowCount;
    int rowWidth = hdr->rowWidth;
    int totalCells = rowCount * rowWidth;
    int quadCount = rowWidth >> 2;
    char* srcMap = (char*)pairA->sourceRows + ((long long)(totalCells + 0xf) & ~0xfLL);
    char* dstMap = (char*)dstPose->rows + ((long long)((int)h3->rowCapacity * (int)h3->rowWidth + 0xf) & ~0xfLL);
    int mapBytes = rowCount;
    if (h3->count && (srcCount != dstCount || hkString_memCmp(srcMap, dstMap, rowCount))) {
        int dstCells = dstCount * quadCount;
        int r90, r89, r88;
        char* A = lifoAlloc(rowCount, r90);
        char* B = lifoAlloc(4 * dstCells, r89);
        char* C = lifoAlloc(4 * dstCount, r88);
        hkString_memCpy(A, dstMap, rowCount);
        {
            const unsigned* s = (const unsigned*)dstPose->rows;
            unsigned* d = (unsigned*)B;
            for (int i = dstCells; i > 0; --i)
                *d++ = *s++;
        }
        for (int i = 0; i < dstCount; ++i)
            ((unsigned*)C)[i] = ((unsigned*)buf)[i];
        {
            char* row = (char*)dstPose->rows;  // new data rows
            char* m = dstMap;  // new map
            unsigned* wp = (unsigned*)buf;
            for (int j = 0; j < rowCount; ++j) {
                int idx = (signed char)A[j];
                if (idx == -1) {
                    for (int k = 0; k < quadCount; ++k)
                        ((unsigned*)row)[k] = 0;
                    *wp = 0;
                    *m = 0xff;
                } else {
                    const unsigned* s = (const unsigned*)(B + 4LL * quadCount * idx);
                    for (int k = 0; k < quadCount; ++k)
                        ((unsigned*)row)[k] = s[k];
                    *wp = ((unsigned*)C)[idx];
                    *m = j;
                }
                row += 4LL * quadCount;
                ++wp;
                ++m;
            }
        }
        {
            float* dst = (float*)dstPose->rows;
            char* m = dstMap;
            float* wp = buf;
            long long off = srcMap - dstMap;
            for (int j = 0; j < rowCount; ++j) {
                int idx = (signed char)m[off];
                if (idx == -1) {
                    dst += quadCount;
                } else {
                    const float* src = (const float*)((char*)pairA->sourceRows + 4LL * quadCount * idx);
                    if (flag && (unsigned char)*m != 0xff) {
                        for (int k = 0; k < quadCount; ++k)
                            dst[k] = 0.0f;
                        *wp = 0.0f;
                    }
                    for (int k = 0; k < quadCount; ++k)
                        dst[k] = (w * src[k]) + dst[k];
                    dst += quadCount;
                    *wp = w + *wp;
                    *m = j;
                }
                ++wp;
                ++m;
            }
        }
        dstPose->header->unk02 = rowCount;
        lifoFree(C, r88);
        lifoFree(B, r89);
        lifoFree(A, r90);
    } else {
        short* dstShorts = (short*)dstPose->rows;
        int copyWords = srcCount * quadCount;
        float* srcData = (float*)pairA->sourceRows;
        if (flag || !dstCount) {
            hkString_memCpy(dstMap, srcMap, mapBytes);
            for (int i = 0; i < copyWords; ++i)
                ((unsigned*)dstShorts)[i] = 0;
            for (int i = 0; i < srcCount; ++i)
                ((unsigned*)buf)[i] = 0;
            dstPose->header->unk02 = srcCount;
        }
        float* d = (float*)dstShorts;
        for (int i = 0; i < copyWords; ++i)
            d[i] = (w * srcData[i]) + d[i];
        for (int i = 0; i < srcCount; ++i)
            buf[i] = buf[i] + w;
    }
}
