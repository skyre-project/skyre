// name: WriteCompressedBlock  // src: GUESS (confidence: low) (selects ZLib or LZ4 by mode, writes a header, compresses into a buffer, then patches the header via )
// Compression wrapper: selects ZLib/LZ4 by mode, compresses into a buffer, and patches the result via vtable slots.
#include "global_names.h"  // global names

// Opaque_14159b720_slotLZ: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159b720_slotLZ;

// Opaque_14159b720_slotZ: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159b720_slotZ;

namespace {
// Struct_14159b720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159b720_self {
    void* unk00;                        // 00
    unsigned int currentPos;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xBA8];
    unsigned int decompressedSize;                // BC0  src: GUESS (medium)
    unsigned int dataOffset;                // BC4  src: GUESS (medium)
    unsigned short compressionType;              // BC8  src: GUESS (medium)
    char isDecompressed;                        // BCA  src: GUESS (medium)
    unsigned char _pad_BCB[0x5];
};
static_assert(sizeof(Struct_14159b720_self) == 0xBD0, "Struct_14159b720_self layout");
}
extern "C" unsigned DAT_141a41400;
extern "C" char DAT_141b51f20[];
extern "C" char DAT_141b51f48[];
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0

namespace {
struct Buf {
    unsigned long long v;
    ~Buf() { MemoryManager_AutoScrapBuffer_dtor(&v); }
};
}

extern "C" char sub_14159b720(Struct_14159b720_self* self /* src: GUESS (high) */) {
    Opaque_14159b720_slotLZ* slotLZ = (Opaque_14159b720_slotLZ*)LZ4Compression_vftable;  // src: GUESS (medium) global codec vtable slot, LZ4
    Opaque_14159b720_slotZ* slotZ = (Opaque_14159b720_slotZ*)ZLibCompression_vftable;  // src: GUESS (medium) global codec vtable slot, ZLib
    if (self->isDecompressed)
        return 1;
    ((void (*)(char*, unsigned, unsigned))(((void**)self->unk00))[6])((char*)self, self->dataOffset, kInt32_0);
    void** slot;  // src: GUESS (medium) codec slot chosen by mode
    switch (self->compressionType) {
    case 0:
        return 1;
    case 1:
        slot = (void**)&slotZ;
        break;
    case 2:
        slot = (void**)&slotLZ;
        break;
    default:
        return 0;
    }
    int one = 1;  // src: GUESS (low) flag passed by pointer to the write callback
    self->currentPos += ((int (*)(char*, unsigned*, unsigned, int*, int))(self->readFn))(
        (char*)self, &self->decompressedSize, 4, &one, 1);
    unsigned outLen = 0;  // src: GUESS (low) compressed length slot
    one = 1;
    self->currentPos += ((int (*)(char*, unsigned*, unsigned, int*, int))(self->readFn))(
        (char*)self, &outLen, 4, &one, 1);
    unsigned long long bufSize = self->decompressedSize;  // src: GUESS (medium) uncompressed size
    bool done;  // src: GUESS (medium) true when compressed size equals source size
    {
        Buf buf;  // src: GUESS (medium) output buffer owned by this scope
        MemoryManager_AutoScrapBuffer_ctor(&buf.v, bufSize, 8);
        unsigned long long headerOff = self->dataOffset + 8;  // src: GUESS (low) header offset plus 8
        unsigned long long dataBuf = buf.v;  // src: GUESS (medium) output buffer pointer
        void** codecVtbl = (void**)*slot;  // src: GUESS (medium) codec vtable of chosen slot
        unsigned outLenVal = outLen;  // src: GUESS (medium) compressed length value
        unsigned long long baseOff = ((unsigned long long (*)(char*))(((void**)self->unk00))[20])((char*)self);  // src: GUESS (low) base offset from vtable slot 20
        unsigned long long compSize = ((unsigned long long (*)(void**, unsigned long long, unsigned, unsigned long long, unsigned long long))codecVtbl[3])(
            slot, headerOff + baseOff, outLenVal, dataBuf, bufSize);  // src: GUESS (medium) compressed size returned by codec
        unsigned compSize32 = compSize;  // src: GUESS (low) truncated compressed size
        unsigned long long srcSize = self->decompressedSize;  // src: GUESS (medium) source size
        done = (compSize == srcSize);
        if (compSize == srcSize) {
            self->isDecompressed = 1;
            ((void (*)(char*, unsigned long long))(((void**)self->unk00))[19])((char*)self, compSize + self->dataOffset);
            ((void (*)(char*, unsigned, unsigned))(((void**)self->unk00))[6])((char*)self, self->dataOffset, kInt32_0);
            ((void (*)(char*, unsigned long long, unsigned))(((void**)self->unk00))[18])((char*)self, buf.v, compSize32);
            ((void (*)(char*, unsigned, unsigned))(((void**)self->unk00))[6])((char*)self, self->dataOffset, kInt32_0);
        }
    }
    return done;  // src: GUESS (low)
}
