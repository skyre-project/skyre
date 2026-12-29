// name: JPEGDecoder::DecodeImage  // src: GUESS (confidence: low) (libjpeg-style marker loop with "junk before marker" error, SOS scan handling, final dequant/IDCT pas)
// sub_1405a2d40: decodes a JPEG image stream and runs the progressive dequantize/IDCT pass
#include "types/JpegInputStream.h"
#include "types/JPEGDecoder.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct JPEGDecoder;

namespace {
// Struct_1405a2d40_vtable: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405a2d40_vtable {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x54];
};
static_assert(sizeof(Struct_1405a2d40_vtable) == 0x60, "Struct_1405a2d40_vtable layout");
}

// Opaque_1405a2d40_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a2d40_data;

// Opaque_1405a2d40_dequant: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a2d40_dequant;

extern "C" char JPEGDecoder_stbi_get_marker(JPEGDecoder* self);  // 1405a3110
extern "C" void JPEGDecoder_DequantizeBlock(void* values, void* factors);  // 1405a40d0
extern "C" int DecodeJpegScan(void* decoder);  // 1405a46b0
extern "C" int ProcessJpegMarker(JPEGDecoder* state, int marker);  // 1405a69a0
extern "C" int ParseJpegSOSMarker(JPEGDecoder* jpeg);  // 1405a6ed0
extern "C" long long stbi_refill_buffer_a7260(void* self);  // 1405a7260

extern "C" const char* DAT_143211020;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1405a2d40(JPEGDecoder* self /* src: GUESS (low) */) {
    // reset the per-image pointers and the marker state before parsing
    self->component0RawData = 0;
    self->component0RawCoeff = 0;
    self->component1RawData = 0;
    self->component1RawCoeff = 0;
    self->component2RawData = 0;
    self->component2RawCoeff = 0;
    self->component3RawData = 0;
    self->component3RawCoeff = 0;
    self->mcusPerRestart = 0;

    if (!self->ReadHeader(0))
        return 0;

    unsigned int marker = (unsigned char)JPEGDecoder_stbi_get_marker(self);  // src: GUESS (medium)
    while ((unsigned char)marker != 0xD9) {
        if (marker == 0xDA) {
            // start of scan: set up the scan and read the entropy-coded data
            if (!ParseJpegSOSMarker(self) || !DecodeJpegScan(self))
                return 0;

            if (self->pendingMarker == 0xFF) {
                while (true) {
                    JpegInputStream* stream = (JpegInputStream*)self->context;  // src: GUESS (medium)
                    if (stream->readCallback != nullptr) {
                        if ((((int (*)(void*))stream->eofCallback))(stream->userData) != 0) {
                            if (stream->bufferPos == 0)
                                goto next_marker;
                            if ((uintptr_t)stream->buffer >= (uintptr_t)stream->source)
                                goto next_marker;
                        }
                    } else if ((uintptr_t)stream->buffer >= (uintptr_t)stream->source) {
                        goto next_marker;
                    }

                    JpegInputStream* stream2 = (JpegInputStream*)self->context;  // src: GUESS (medium)
                    unsigned char* cur = (unsigned char*)stream2->buffer;  // src: GUESS (medium)
                    unsigned char c;  // src: GUESS (medium)
                    if ((uintptr_t)cur < (uintptr_t)stream2->source) {
                        c = *cur;
                        stream2->buffer = cur + 1;
                    } else if (stream2->bufferPos != 0) {
                        // refill the input buffer from the source
                        unsigned char* buf = (unsigned char*)&stream2->inputBuffer;  // src: GUESS (medium)
                        int n = (((int (*)(void*, void*, unsigned int))stream2->readCallback))(  // src: GUESS (medium)
                            stream2->userData, buf, stream2->unk34);
                        stream2->buffer = buf;
                        if (n != 0) {
                            stream2->source = buf + n;
                        } else {
                            stream2->bufferPos = 0;
                            stream2->source = buf + 1;
                            *buf = 0;
                        }
                        unsigned char* p = (unsigned char*)stream2->buffer;  // src: GUESS (medium)
                        c = *p;
                        stream2->buffer = p + 1;
                    } else {
                        c = 0;
                    }

                    if (c == 0xFF) {
                        // 0xFF followed by a marker byte: store the marker and leave the scan
                        JpegInputStream* stream3 = (JpegInputStream*)self->context;  // src: GUESS (medium)
                        unsigned char* p = (unsigned char*)stream3->buffer;  // src: GUESS (medium)
                        if ((uintptr_t)p < (uintptr_t)stream3->source) {
                            unsigned char v = *p;  // src: GUESS (medium)
                            stream3->buffer = p + 1;
                            self->pendingMarker = v;
                        } else if (stream3->bufferPos != 0) {
                            stbi_refill_buffer_a7260(stream3);
                            unsigned char* cursor = (unsigned char*)stream3->buffer;  // src: GUESS (medium)
                            unsigned char v = *cursor;  // src: GUESS (medium)
                            stream3->buffer = cursor + 1;
                            self->pendingMarker = v;
                        } else {
                            self->pendingMarker = 0;
                        }
                        break;
                    }

                    if (c != 0) {
                        g_LoadJpegImage_a01a0_ptr = "junk before marker";
                        return 0;
                    }
                }
            }
        } else {
            if (!ProcessJpegMarker(self, marker))
                return 0;
        }

    next_marker:
        marker = (unsigned char)JPEGDecoder_stbi_get_marker(self);
    }

    if (self->isProgressive != 0) {
        // dequantize and IDCT every block of every component
        int n = 0;
        if (((Struct_1405a2d40_vtable*)self->context)->unk08 > 0) {
            Struct_1405a2d40_vtable* comp = (Struct_1405a2d40_vtable*)&self->component0Coefficients;  // src: GUESS (medium)
            do {
                int w = (*(int32_t*)((char*)comp - 0x34) + 7) >> 3;  // src: GUESS (medium)
                int h = (*(int32_t*)((char*)comp - 0x30) + 7) >> 3;  // src: GUESS (medium)
                if (h > 0) {
                    for (int j = 0; j < h; ++j) {  // src: GUESS (medium)
                        if (w > 0) {
                            intptr_t x_off = 0;  // src: GUESS (medium)
                            for (int i = 0; i < w; ++i, x_off += 8) {  // src: GUESS (medium)
                                int blk_idx = (j * comp->unk08 + i) << 6;  // src: GUESS (medium)
                                Opaque_1405a2d40_data* data = (Opaque_1405a2d40_data*)(*(char**)comp + (intptr_t)blk_idx * 2);  // src: GUESS (medium)
                                Opaque_1405a2d40_dequant* dequant = (Opaque_1405a2d40_dequant*)((char*)&self->dequantTables + ((intptr_t)*(int32_t*)((char*)comp - 0x44) << 6));  // src: GUESS (medium)
                                JPEGDecoder_DequantizeBlock(data, dequant);

                                int stride = *(int32_t*)((char*)comp - 0x2c);  // src: GUESS (medium)
                                char* dst = *(char**)((char*)comp - 0x20) + x_off + (intptr_t)((stride * j) << 3);  // src: GUESS (medium)
                                (((void (*)(char*, int, char*))self->idctBlockKernel))(dst, stride, (char*)data);
                            }
                        }
                    }
                }
                ++n;
                ++comp;
            } while (n < ((Struct_1405a2d40_vtable*)self->context)->unk08);
        }
    }

    return 1;
}
