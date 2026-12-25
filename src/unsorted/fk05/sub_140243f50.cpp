// name: WriteCompressedMatrix  // src: GUESS (confidence: low) (builds a 12-byte chunk header and a row-packed buffer, optionally RLE-compresses it, then writes bot)
// sub_140243f50: serialize buffer with 12-byte header and optional RLE compression
#include "types/Struct_140243f50.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140243f50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140243f50_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140243f50_a2) == 0x10, "Struct_140243f50_a2 layout");
}

namespace {
// Struct_140243f50_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140243f50_next {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140243f50_next) == 0x8, "Struct_140243f50_next layout");
}

namespace {
// Struct_140243f50_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140243f50_ptr {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140243f50_ptr) == 0x8, "Struct_140243f50_ptr layout");
}

namespace {
// Struct_140243f50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140243f50_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140243f50_a1) == 0x28, "Struct_140243f50_a1 layout");
}

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" bool CompressZeroRuns(void* a1, void* a2, void* a3);  // 140244500
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSIOStreamTraits_Write(void* self, void* a2, unsigned int a3);  // 140fe4600

namespace {

struct ChunkHeader {
    unsigned int version;
    unsigned int uncompressedSize;
    unsigned int flags;
};

struct ScopedBuffer {
    char* p;
    __forceinline ScopedBuffer(unsigned int size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        p = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
        memset(p, 0, size);
    }
    __forceinline ~ScopedBuffer() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

}  // namespace

extern "C" bool sub_140243f50(Struct_140243f50* a1, Struct_140243f50_a2* a2, bool a3, unsigned int a4, bool a5) {
    bool ok = false;
    if (!a2)
        return ok;

    unsigned int cols = a5 ? (a4 + 0x11) : a4;
    unsigned int bufSize = (a1->unk00 * cols) * 4 + 0xD;
    unsigned int outSize = bufSize;

    ChunkHeader hdr;
    hdr.version = 1;
    hdr.uncompressedSize = bufSize;
    unsigned int fl = a3 ? 1u : 0u;
    if (a5)
        fl |= 4u;
    hdr.flags = fl | 8u;

    ScopedBuffer buf(bufSize);
    char* ptr = buf.p;
    char* end = ptr + bufSize;

    *ptr = 2;
    char* cur = ptr + 5;
    if (cur <= end) {
        *(unsigned int*)((Struct_140243f50_ptr*)ptr)->unk01 = a1->unk00;
        Struct_140243f50_next* next = (Struct_140243f50_next*)(cur + 4);
        if ((char*)next <= end) {
            *(unsigned int*)cur = a1->unk04;
            cur = (char*)&next->unk04;
            if (cur <= end) {
                *(unsigned int*)next = a1->unk08;
                unsigned int rowCount = a1->unk08;
                unsigned int strideElems = a1->unk20 ? (rowCount + 0x11) : rowCount;
                unsigned int unpackedAcc = 0;
                unsigned int i = 0;
                if (a1->unk00 > 0) {
                    size_t rowBytes = (int)(strideElems * 4);
                    while (true) {
                        char* afterRow = cur + rowBytes;
                        if (afterRow > end)
                            goto done;
                        char** rows = (char**)a1->unk10;
                        memcpy(cur, rows[i], rowBytes);
                        cur = afterRow;
                        if (++i >= a1->unk00)
                            break;
                    }
                }
                if (cur == end) {
                    if (a3) {
                        if (CompressZeroRuns(a1, ptr, &outSize)) {
                            bufSize = outSize;
                            char* compEnd = ptr + outSize;
                            unsigned int pos = 0;
                            if (ptr < compEnd) {
                                do {
                                    unsigned int idx = pos++;
                                    unsigned int add;
                                    if (ptr[idx] != 0) {
                                        add = 1;
                                    } else {
                                        unsigned int lenIdx = pos;
                                        pos += 2;
                                        add = *(unsigned short*)(ptr + lenIdx);
                                    }
                                    unpackedAcc += add;
                                } while (ptr + pos < compEnd);
                            }
                            hdr.uncompressedSize = unpackedAcc + 0x10;
                        } else {
                            hdr.flags &= ~1u;
                            bufSize = hdr.uncompressedSize;
                        }
                    }
                    char* stream = (char*)&a2->unk08;
                    BSIOStreamTraits_Write(stream, &hdr, 0xC);
                    ok = (unsigned int)BSIOStreamTraits_Write(stream, ptr, bufSize) == bufSize;
                }
            }
        }
    }
done:
    return ok;
}
