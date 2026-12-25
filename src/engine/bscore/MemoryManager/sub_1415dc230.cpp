// name: stbi__get_marker  // src: GUESS (confidence: high) (the function of stb_image in a second copy: gives a marker kept back, else reads bytes up to the one behind 0xff)
// sub_1415dc230 -- byte reader: returns the cached pending byte at p+0x4728 (clearing it to 0xff) if set; else reads from the owner buffer (+0xb8 cursor, +0xc0 end, refill via sub_1415de4b0), handling 0xff escape runs.
#include "types/BSPackedByteStream.h"
#include "types/JpegDecodeState.h"

namespace {
// Struct_1415dc230_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415dc230_owner {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x84];
    void* unkB8;                        // B8
    void* unkC0;                        // C0
};
static_assert(sizeof(Struct_1415dc230_owner) == 0xC8, "Struct_1415dc230_owner layout");
}
extern "C" void stbi_refill_buffer_de4b0(void*);  // 1415de4b0: refill owner buffer (known name: stbi__refill_buffer)

extern "C" unsigned int sub_1415dc230(JpegDecodeState* reader /* src: GUESS (low) */) {
    unsigned char pending = reader->headerParsed;  // src: GUESS (medium)
    if (pending != 0xff) {
        reader->headerParsed = 0xff;  // clear the cached byte
        return pending;
    }
    BSPackedByteStream* owner = (BSPackedByteStream*)reader->vtable;  // src: GUESS (medium)
    unsigned char* cursor = (unsigned char*)owner->buffer;  // src: GUESS (medium)
    if ((unsigned char*)owner->bufferEnd <= cursor) {  // end <= cursor: refill needed
        if (owner->bitCount == 0) return 0xff;
        stbi_refill_buffer_de4b0(owner);
        cursor = (unsigned char*)owner->buffer;
    }
    unsigned char byteVal = *cursor;  // src: GUESS (medium)
    cursor = cursor + 1;
    owner->buffer = cursor;
    if (byteVal == 0xff) {
        // 0xff escape: consume following bytes until a non-0xff byte
        do {
            owner = (BSPackedByteStream*)reader->vtable;
            unsigned char* next = (unsigned char*)owner->buffer;  // src: GUESS (medium)
            if ((unsigned char*)owner->bufferEnd <= next) {
                if (owner->bitCount == 0) return 0;
                stbi_refill_buffer_de4b0(owner);
                next = (unsigned char*)owner->buffer;
            }
            pending = *next;
            owner->buffer = next + 1;
        } while (pending == 0xff);
        return pending;
    }
    return 0xff;
}
