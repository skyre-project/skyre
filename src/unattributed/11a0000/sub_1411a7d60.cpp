// name: png_decompress_chunk  // src: LE_MAP (_png_decompress_chunk, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1411a7d60 -- png_decompress_chunk(png, comp_type, text, chunklen, prefix_size, &newlength): inflate the
// compressed payload that follows the keyword prefix in a zTXt/iCCP-style chunk, growing the output buffer as
// the inflate step (sub_140a95710 with the zstream at png+0x158) fills the png scratch window (+0x1b0/+0x1b8),
// frees the original chunk buffer and returns the new buffer (and its length through newlength).  On any
// decoding problem it reports through sub_1411a16f0 using an error message formatted into a 56-byte stack
// buffer.  Compiled with a stack cookie (-GS).
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/png_struct.h"
#include <string.h>
#include "skd_ints.h"

extern "C" void crt_sprintf(char*, const char*, ...);  // 140226ba0
extern "C" int png_warning_a16f0(png_struct*, const char*);  // 1411a16f0
extern "C" void png_error(png_struct*, const char*);  // 1411a14b0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" int inflate_95710(void*, int);  // 140a95710
extern "C" void inflateReset(void*);  // 140a97380

extern "C" void* sub_1411a7d60(png_struct* png /* src: GUESS (high) */, int comp /* src: GUESS (high) */,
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
        png_warning_a16f0(png, errbuf);
        text[prefix] = 0;
        *newlength = prefix;
        return text;
    }
    png->zstream.next_in = (uint8_t *)(prefix + (long long)text);
    outLen = 0;
    int availIn = (int)chunklen - (int)prefix;  // src: GUESS (medium) bytes left after the prefix
    png->zstream.avail_in = availIn;
    outBuf = 0;
    png->zstream.next_out = (uint8_t *)(unsigned long long)png->zbuf;
    png->zstream.avail_out = *(unsigned int*)&png->zbuf_size;
    if (availIn == 0) {
        goto L8025;
    }
    do {
        inflateRet = inflate_95710(&png->zstream, 1);
        if (1 < inflateRet) {
            msg = (const char*)png->zstream.msg;
            if (msg == 0) msg = "Error decoding compressed text";
            png_warning_a16f0(png, msg);
            inflateReset(&png->zstream);
            png->zstream.avail_in = 0;
            if (outBuf == 0) {
                outLen = prefix + 0x20;
                outBuf = (char*)png_malloc_warn(png, outLen & 0xffffffff);  // src: GUESS (low)
                if (outBuf == 0) {
                    png_free(png, text);
                    png_error(png, "Not enough memory to decompress chunk");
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
        unsigned availOut = png->zstream.avail_out;  // src: GUESS (medium) zstream avail_out
        if (availOut == 0 || inflateRet == 1) {
            char* newBuf;  // src: GUESS (medium) replacement buffer
            if (outBuf == 0) {
                outLen = (prefix - availOut) + (long long)png->zbuf_size;
                newBuf = (char*)png_malloc_warn(png, (int)outLen + 1);
                if (newBuf == 0) {
                    png_free(png, text);
                    png_error(png, "Not enough memory to decompress chunk.");
                }
                memcpy(newBuf + prefix, png->zbuf, outLen - prefix);
                memcpy(newBuf, text, prefix);
            } else {
                newBuf = (char*)png_malloc_warn(png, *(int*)&png->zbuf_size + 1 + ((int)outLen - availOut));
                if (newBuf == 0) {
                    png_free(png, outBuf);  // src: GUESS (low)
                    png_free(png, text);
                    png_error(png, "Not enough memory to decompress chunk..");
                }
                memcpy(newBuf, outBuf, outLen);
                png_free(png, outBuf);  // src: GUESS (low)
                memcpy(newBuf + outLen, png->zbuf, (long long)png->zbuf_size - (unsigned long long)png->zstream.avail_out);
                outLen = outLen + ((long long)png->zbuf_size - (unsigned long long)png->zstream.avail_out);
            }
            newBuf[outLen] = 0;
            outBuf = newBuf;
            if (inflateRet == 1) goto L8093;
            png->zstream.next_out = (uint8_t *)(unsigned long long)png->zbuf;
            png->zstream.avail_out = *(unsigned int*)&png->zbuf_size;
        }
    } while (png->zstream.avail_in != 0);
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
    crt_sprintf(errbuf, msg, (char*)&png->chunk_name);
    png_warning_a16f0(png, errbuf);
    if (outBuf == 0) {
        outBuf = (char*)png_malloc_warn(png, (int)prefix + 1);  // src: GUESS (low)
        if (outBuf == 0) {
            png_free(png, text);
            png_error(png, "Not enough memory for text.");
        }
        memcpy(outBuf, text, prefix);
    }
    outBuf[prefix] = 0;
    outLen = prefix;
L8093:
    inflateReset(&png->zstream);
    png->zstream.avail_in = 0;
    png_free(png, text);
    *newlength = outLen;
    return outBuf;  // src: GUESS (low)
}
