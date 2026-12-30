// name: png_decompress_chunk  // src: LE_MAP (_png_decompress_chunk, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1411a7d60 -- png_decompress_chunk(png, comp_type, text, chunklen, prefix_size, &newlength): inflate the
// compressed payload that follows the keyword prefix in a zTXt/iCCP-style chunk, growing the output buffer as
// the inflate step (sub_140a95710 with the zstream at png+0x158) fills the png scratch window (+0x1b0/+0x1b8),
// frees the original chunk buffer and returns the new buffer (and its length through newlength).  On any
// decoding problem it reports through sub_1411a16f0 using an error message formatted into a 56-byte stack
// buffer.  Compiled with a stack cookie (-GS).
#include "field_vcall_ref_lock_dyn_cast.h"
#include <string.h>
#include "skd_ints.h"
struct PngReadContext;

namespace {
// Struct_1411a7d60_png: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a7d60_png {
    unsigned char _pad_0[0x158];
    unsigned long long nextIn;          // 158  src: GUESS (medium)
    int availIn;                         // 160  src: GUESS (low)
    unsigned char _pad_164[0x4];
    unsigned long long nextOut;          // 168  src: GUESS (medium)
    unsigned int availOut;                // 170  src: GUESS (low)
    unsigned char _pad_174[0x4];
    void* message;  // 178  src: GUESS (low)
    unsigned char _pad_180[0x30];
    void* zBuffer;                       // 1B0  src: GUESS (medium)
    long long zBufferSize;                   // 1B8  src: GUESS (medium)
    unsigned char _pad_1C0[0x8C];
    unsigned char chunkName[0x1];  // 24C only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a7d60_png) == 0x250, "Struct_1411a7d60_png layout");
}

extern "C" void crt_sprintf(char*, const char*, ...);  // 140226ba0
extern "C" int png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" int inflate_95710(void*, int);  // 140a95710
extern "C" void inflateReset(void*);  // 140a97380

extern "C" void* sub_1411a7d60(Struct_1411a7d60_png* png /* src: GUESS (high) */, int comp /* src: GUESS (high) */,
                               char* text /* src: GUESS (high) */, s64 chunklen /* src: GUESS (high) */,
                               u64 prefix /* src: GUESS (high) */,
                               u64* newlength /* src: GUESS (high) */) {
    char errbuf[56];
    const char* msg;
    unsigned long long outLen;  // src: GUESS (medium) decoded length so far
    char* outBuf;  // src: GUESS (medium) growing output buffer
    unsigned inflateRet;  // src: GUESS (medium) zlib-style return code

    if (comp != 0) {
        crt_sprintf(errbuf, "Unknown zTXt compression type %d", comp);
        png_warning_a16f0((PngReadContext*)png, errbuf);
        text[prefix] = 0;
        *newlength = prefix;
        return text;
    }
    png->nextIn = prefix + (long long)text;
    outLen = 0;
    int availIn = (int)chunklen - (int)prefix;  // src: GUESS (medium) bytes left after the prefix
    png->availIn = availIn;
    outBuf = 0;
    png->nextOut = (unsigned long long)png->zBuffer;
    png->availOut = *(unsigned int*)&png->zBufferSize;
    if (availIn == 0) {
        goto L8025;
    }
    do {
        inflateRet = inflate_95710(&png->nextIn, 1);
        if (1 < inflateRet) {
            msg = (const char*)png->message;
            if (msg == 0) msg = "Error decoding compressed text";
            png_warning_a16f0((PngReadContext*)png, msg);
            inflateReset(&png->nextIn);
            png->availIn = 0;
            if (outBuf == 0) {
                outLen = prefix + 0x20;
                outBuf = (char*)png_malloc_warn(png, outLen & 0xffffffff);  // src: GUESS (low)
                if (outBuf == 0) {
                    png_free(png, text);
                    png_error((PngReadContext*)png, "Not enough memory to decompress chunk");
                }
                memcpy(outBuf, text, prefix);
            }
            outBuf[outLen - 1] = 0;
            unsigned long long u = (long long)text + (chunklen - (long long)outBuf) - 1;  // src: GUESS (low)
            outLen = 0x1f;
            if (u < 0x1f) outLen = u;
            memcpy(outBuf + prefix, "Error decoding compressed text", outLen + 1);
            break;
        }
        unsigned availOut = png->availOut;  // src: GUESS (medium) zstream avail_out
        if (availOut == 0 || inflateRet == 1) {
            char* newBuf;  // src: GUESS (medium) replacement buffer
            if (outBuf == 0) {
                outLen = (prefix - availOut) + png->zBufferSize;
                newBuf = (char*)png_malloc_warn(png, (int)outLen + 1);
                if (newBuf == 0) {
                    png_free(png, text);
                    png_error((PngReadContext*)png, "Not enough memory to decompress chunk.");
                }
                memcpy(newBuf + prefix, png->zBuffer, outLen - prefix);
                memcpy(newBuf, text, prefix);
            } else {
                newBuf = (char*)png_malloc_warn(png, *(int*)&png->zBufferSize + 1 + ((int)outLen - availOut));
                if (newBuf == 0) {
                    png_free(png, outBuf);  // src: GUESS (low)
                    png_free(png, text);
                    png_error((PngReadContext*)png, "Not enough memory to decompress chunk..");
                }
                memcpy(newBuf, outBuf, outLen);
                png_free(png, outBuf);  // src: GUESS (low)
                memcpy(newBuf + outLen, png->zBuffer, png->zBufferSize - (unsigned long long)png->availOut);
                outLen = outLen + (png->zBufferSize - (unsigned long long)png->availOut);
            }
            newBuf[outLen] = 0;
            outBuf = newBuf;
            if (inflateRet == 1) goto L8093;
            png->nextOut = (unsigned long long)png->zBuffer;
            png->availOut = *(unsigned int*)&png->zBufferSize;
        }
    } while (png->availIn != 0);
    if (inflateRet == 1) goto L8093;
    if (inflateRet == 0xfffffffbu) {
        msg = "Buffer error in compressed datastream in %s chunk";
    } else {
        msg = "Data error in compressed datastream in %s chunk";
        if (inflateRet != 0xfffffffdu) goto L8025;
    }
    goto Lreport;
L8025:
    msg = "Incomplete compressed datastream in %s chunk";
Lreport:
    crt_sprintf(errbuf, msg, (char*)&png->chunkName);
    png_warning_a16f0((PngReadContext*)png, errbuf);
    if (outBuf == 0) {
        outBuf = (char*)png_malloc_warn(png, (int)prefix + 1);  // src: GUESS (low)
        if (outBuf == 0) {
            png_free(png, text);
            png_error((PngReadContext*)png, "Not enough memory for text.");
        }
        memcpy(outBuf, text, prefix);
    }
    outBuf[prefix] = 0;
    outLen = prefix;
L8093:
    inflateReset(&png->nextIn);
    png->availIn = 0;
    png_free(png, text);
    *newlength = outLen;
    return outBuf;  // src: GUESS (low)
}
