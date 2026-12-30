// name: stbi__load_main  // src: GUESS (confidence: medium) (stb-style load_main per header comment)
// sub_1415de580 - image loader front end (stb-style load_main): decodes via
// sub_1415d99d0 when the 8-bit path accepts the stream, else runs the generic
// decoder (sub_1415d8370/sub_1415d6020), frees its three scratch buffers, and
// finally flips the result vertically when the global flip-on-load flag is set.
#include "types/Struct_1415d5db0.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415de580_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415de580_hdr {
    int outW;                          // 00  src: GUESS (low)
    int outH;                          // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int outComp;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415de580_hdr) == 0x10, "Struct_1415de580_hdr layout");
}
extern "C" int sub_1415d9950(void*);
extern "C" long long sub_1415d99d0(void*, void*, void*, void*);
extern "C" int stbi_check_png_header_d8370(void*);  // 1415d8370
extern "C" int stbi_parse_png_file(void*);  // 1415d6020

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369acc4;

namespace {
struct Work {
    long long ctx;
    long long b;
    long long c;
    long long out;
};
}

extern "C" long long sub_1415de580(Struct_1415d5db0* ctx /* src: GUESS (medium) */,
                                   int* outW /* src: GUESS (medium) */,
                                   int* outH /* src: GUESS (medium) */,
                                   int* outComp /* src: GUESS (medium) */) {
    long long res;  // src: GUESS (medium) (decoded pixel buffer)
    if (sub_1415d9950(ctx)) {
        res = sub_1415d99d0(ctx, outW, outH, outComp);
    } else {
        int ok = stbi_check_png_header_d8370(ctx);  // src: GUESS (medium) (generic decoder status)
        res = 0;
        ctx->readCursor = ctx->bufferStart;
        if (ok) {
            Work work;  // src: GUESS (low)
            long long first;  // src: GUESS (low) (scratch buffer to free)
            work.ctx = (long long)ctx;
            if (stbi_parse_png_file(&work /* src: GUESS (low) */)) {
                Struct_1415de580_hdr* hdr = (Struct_1415de580_hdr*)work.ctx;  // src: GUESS (medium) (header with dimensions)
                first = 0;
                res = work.out;
                *outW = hdr->outW;
                *outH = hdr->outH;
                if (outComp)
                    *outComp = hdr->outComp;
            } else {
                first = work.out;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)first, 0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)work.c, 0);  // src: GUESS (low)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)work.b, 0);  // src: GUESS (low)
        }
    }

    // Flip-on-load: swap rows top/bottom, per-pixel component bytes.
    if (!g_stbi_load_main_int || !res)
        return res;

    long long comp = (unsigned)*outComp;  // src: GUESS (medium) (components per pixel)
    int half = *outH >> 1;  // src: GUESS (medium) (row pairs to swap)
    int w = *outW;  // src: GUESS (medium) (width in pixels)
    if (half <= 0)
        return res;
    long long base = 0;  // src: GUESS (low) (byte offset of top row)
    int rowOff = w * (*outH - 1);  // src: GUESS (low) (byte offset of bottom row)
    long long rows = (unsigned)half;  // src: GUESS (medium) (remaining row pairs)
    do {
        int x = 0;  // src: GUESS (medium) (column index)
        if (w > 0) {
            long long cur = base;  // src: GUESS (low) (top pixel offset)
            do {
                if ((int)comp > 0) {
                    long long n = comp;  // src: GUESS (medium) (bytes per pixel)
                    long long idx = (int)comp * (rowOff + x);  // src: GUESS (low) (bottom pixel offset)
                    long long delta = cur - idx;  // src: GUESS (low) (top-to-bottom distance)
                    unsigned char* p = (unsigned char*)(idx + res);  // src: GUESS (medium) (bottom pixel bytes)
                    do {
                        unsigned char t = p[delta];  // src: GUESS (medium) (swap temp)
                        p[delta] = *p;
                        *p++ = t;
                        --n;
                    } while (n);
                }
                ++x;
                cur += (int)comp;
            } while (x < w);
        }
        base += w * (int)comp;
        rowOff -= w;
        --rows;
    } while (rows);
    return res;
}
