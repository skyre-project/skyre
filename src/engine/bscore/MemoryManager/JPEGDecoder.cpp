// JPEGDecoder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JPEGDecoder.h
#include "types/JpegInputStream.h"
#include "types/JPEGDecoder.h"
#include "global_names.h"  // global names
struct JPEGDecoder;
extern "C" unsigned char JPEGDecoder_stbi_get_marker(JPEGDecoder*);  // 1405a3110
extern "C" int stbi_jpeg_ProcessFrameHeader(void*, int);  // 1405a63b0
extern "C" int ProcessJpegMarker(JPEGDecoder*, int);  // 1405a69a0
extern "C" void* DAT_143211020;
namespace {
// Struct_1405a3110_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a3110_vtable {
    unsigned char _pad_0[0xB8];
    char* cursor;                        // B8  src: GUESS (medium)
    unsigned long long bufferEnd;           // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a3110_vtable) == 0xC8, "Struct_1405a3110_vtable layout");
}
namespace {
// Struct_1405a3110_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a3110_state {
    unsigned char _pad_0[0x30];
    int canRefill;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x84];
    void* cursor;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a3110_state) == 0xC0, "Struct_1405a3110_state layout");
}
extern "C" long long stbi_refill_buffer_a7260(void* p);  // 1405a7260

// sub_1405a2c10  name: JPEGDecoder::ReadHeader  // src: GUESS (confidence: medium) (checks SOI 0xD8, walks markers to SOF0/1/2, sets progressive flag, calls handler)
// sub_1405a2c10: JPEG marker scanner (checks SOI, walks markers, dispatches to handlers); returns success flag.
int JPEGDecoder::ReadHeader(unsigned int headerOnly /* src: GUESS (low) */) {
    SKD_FN(1405a2c10);
    unsigned int marker;  // src: GUESS (medium)
    JpegInputStream* reader;  // src: GUESS (low)
    this->pendingMarker = 0xFF;
    if (JPEGDecoder_stbi_get_marker(this) != 0xD8) {
        g_LoadJpegImage_a01a0_ptr = "no SOI";
        return 0;
    }
    if (headerOnly == 1)
        return 1;
    marker = JPEGDecoder_stbi_get_marker(this);
    if (marker == 0xC0)
        goto L14;
    while (1) {
        if (marker - 0xC1 <= 1)
            goto L14;
        if (!ProcessJpegMarker(this, marker))
            return 0;
        marker = JPEGDecoder_stbi_get_marker(this);
        if (marker == 0xFF)
            break;
    L13:
        if (marker == 0xC0)
            goto L14;
    }
    while (1) {
        reader = (JpegInputStream*)this->context;
        if (!reader->readCallback)
            break;
        if (((int (*)(void*))reader->eofCallback)(reader->userData)) {
            if (!reader->bufferPos)
                goto L16;
            break;
        }
    L12:
        marker = JPEGDecoder_stbi_get_marker(this);
        if (marker != 0xFF)
            goto L13;
    }
    if ((unsigned long long)reader->buffer < (unsigned long long)reader->source)
        goto L12;
L16:
    g_LoadJpegImage_a01a0_ptr = "no SOF";
    return 0;
L14:
    this->isProgressive = (marker == 0xC2);
    return stbi_jpeg_ProcessFrameHeader(this, headerOnly) != 0;
}

// sub_1405a3110  name: JPEGDecoder::stbi__get_marker  // src: GUESS (confidence: high) (the function of stb_image: gives a marker kept back, else reads bytes up to the one behind 0xff; the JPEG reader tests its result against 0xd8)
// sub_1405a3110: byte reader with cached 0xFF-escape slot at +0x4728 and 0xFF run skipping
char JPEGDecoder::stbi__get_marker() {
    SKD_FN(1405a3110);
    char cached;  // src: GUESS (high) value of the cached escape slot
    Struct_1405a3110_state* state;  // src: GUESS (medium) buffer state pointer loaded from this
    char* cursor;  // src: GUESS (medium) read cursor (state+0xB8)
    char byte;  // src: GUESS (medium) byte just read
    Struct_1405a3110_state* state2;  // src: GUESS (medium) buffer state pointer in the 0xFF run loop
    char* cursor2;  // src: GUESS (medium) read cursor in the 0xFF run loop
    char nextByte;  // src: GUESS (medium) byte read inside the 0xFF run loop

    // Cached slot is consumed first; a non-0xFF value is returned once and the slot is re-armed.
    cached = this->pendingMarker;
    if (cached != (char)0xFF) {
        this->pendingMarker = (char)0xFF;
        return cached;  // src: GUESS (low)
    }
    state = (Struct_1405a3110_state*)this->context;
    cursor = ((Struct_1405a3110_vtable*)this->context)->cursor;
    if ((unsigned long long)cursor >= ((Struct_1405a3110_vtable*)this->context)->bufferEnd) {
        if (!state->canRefill)
            return 0xFF;
        stbi_refill_buffer_a7260(this->context);
        cursor = (char*)state->cursor;
    }
    byte = *cursor;
    state->cursor = cursor + 1;
    if (byte == (char)0xFF) {
        // An escaped 0xFF: skip any run of further 0xFF bytes and return the first non-0xFF byte.
        while (1) {
            state2 = (Struct_1405a3110_state*)this->context;
            cursor2 = ((Struct_1405a3110_vtable*)this->context)->cursor;
            if ((unsigned long long)cursor2 >= ((Struct_1405a3110_vtable*)this->context)->bufferEnd) {
                if (!state2->canRefill)
                    return 0;
                stbi_refill_buffer_a7260(this->context);
                cursor2 = (char*)state2->cursor;
            }
            nextByte = *cursor2;
            state2->cursor = cursor2 + 1;
            if (nextByte != (char)0xFF)
                return nextByte;  // src: GUESS (low)
        }
    }
    return 0xFF;
}
