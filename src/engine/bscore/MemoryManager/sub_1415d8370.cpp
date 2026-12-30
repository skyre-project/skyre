// name: stbi__check_png_header  // src: GUESS (confidence: high) (stb_image: compares the next eight bytes with the PNG signature)
// sub_1415d8370 -- buffered stream reader: read 8 bytes (refilling the buffer through the callback at +0x10) and compare them with
// an 8-byte signature table; returns 1 when all match.
#include "types/Struct_1415d5db0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d8370_unkB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d8370_unkB8 {
    unsigned char _pad_0[0x1];
    unsigned char nextByte[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d8370_unkB8) == 0x8, "Struct_1415d8370_unkB8 layout");
}

namespace {
// Struct_1415d8370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d8370_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
    unsigned char _pad_38[0x80];
    void* unkB8;                        // B8
    void* unkC0;                        // C0
};
static_assert(sizeof(Struct_1415d8370_self) == 0xC8, "Struct_1415d8370_self layout");
}
extern "C" char DAT_141b589e8[];
extern "C" int sub_1415d8370(Struct_1415d5db0* self /* src: GUESS (medium) */) {
    s64 index = 0;  // src: GUESS (high) (loop counter into signature table)
    for (;;) {
        char ch;  // src: GUESS (medium) (current byte)
        char* cursor = (char*)self->readCursor;  // src: GUESS (medium) (read position)
        if (cursor < (char*)self->bufferEnd) {
            ch = *cursor;
            self->readCursor = cursor + 1;
        } else if (self->unk30 == 0) {
            ch = 0;
        } else {
            // refill the buffer from the callback; a zero count marks end of stream
            char* buffer = (char*)&self->unk38;  // src: GUESS (high) (buffer start inside stream)
            int bytesRead = (((int (*)(void*, void*, int))self->unk10))(self->unk28, buffer, self->unk34);  // src: GUESS (medium) (count returned by refill callback)
            self->readCursor = buffer;
            if (bytesRead == 0) {
                self->unk30 = 0;
                self->bufferEnd = &self->unk39;
                *buffer = 0;
            } else {
                self->bufferEnd = (char*)&self->unk38 + (long long)bytesRead;
            }
            ch = *(char*)self->readCursor;
            self->readCursor = ((Struct_1415d8370_unkB8*)self->readCursor)->nextByte;
        }
        if (ch != Table_BufferedReader_MatchSignature8[index]) break;
        index = index + 1;
        if (7 < index) return 1;
    }
    return 0;
}
