// name: BinaryWriter::WriteFloat  // src: GUESS (confidence: medium) (writes a float's raw bits, byte-swaps on a flag at +0xC, falls back to a virtual write slot)
// sub_140a29800: conditional (optionally byte-swapped) 4-byte float write to a stream/buffer
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSStorage.h"
#include "types/Struct_140a23420.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a29800_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a29800_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140a29800_self) == 0x20, "Struct_140a29800_self layout");
}

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00

extern "C" long long sub_140a29800(BSStorage* self /* src: GUESS (high) */, float value /* src: GUESS (medium) */) {
    unsigned int bits = *(unsigned int*)&value;  // src: GUESS (medium) raw float bits
    if (self->swapBytes)
        bits = _byteswap_ulong(bits);  // flag at +0xC requests big-endian output
    if (!self->useStreamBuffer || !self->streamBuffer)
        return ((long long (*)(void*, int, unsigned int*))(*(const BSStorage_vtbl**)self)->Write)(self, 4, &bits);
    int result = BSStorage_PrepareStreamBuffer(self, 4);  // src: GUESS (medium) write status; EnsureWriteSpace(4) in the buffered path
    if (!result) {
        BSStorageDefs__StreamBuffer* buffer = self->streamBuffer;  // src: GUESS (medium) inner buffer object
        unsigned int* cursor = (unsigned int*)buffer->head;  // src: GUESS (medium) write position
        *cursor = bits;
        *(unsigned int**)&*(Struct_140a43b40**)&buffer->head = cursor + 1;
    }
    return result;
}
