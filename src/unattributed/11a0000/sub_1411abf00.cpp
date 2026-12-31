// name: CompressDataToChunks  // src: GUESS (confidence: medium) (type -1 stores raw input; otherwise zlib deflate loops fill a chunk list; unknown-type error)
// sub_1411abf00: compresses data using zlib into a chunk list (or stores uncompressed if type == -1)
#include "types/png_struct.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_1411abf00_input: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411abf00_input {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411abf00_input) == 0x8, "Struct_1411abf00_input layout");
}

extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" int deflate(void* z, int flush);  // 140a985b0
extern "C" void png_error(png_struct* obj, const char* s);  // 1411a14b0
extern "C" int png_warning_a16f0(png_struct* obj, const char* s);  // 1411a16f0
extern "C" void png_free(void* ctx, void* ptr);  // 1411a6ee0
extern "C" void* png_malloc(png_struct* ctx, unsigned int size);  // 1411a6f40

namespace {
struct ChunkList {
    const void* uncompressed_ptr;       // +0x00
    uint32_t uncompressed_size;         // +0x08
    int32_t count;                      // +0x0C
    int32_t capacity;                   // +0x10
    uint32_t pad14;                     // +0x14
    void** chunks;                      // +0x18
};
}

extern "C" uint64_t sub_1411abf00(png_struct* ctx, const Struct_1411abf00_input* input, uint32_t input_len, int type, ChunkList* out) {
    out->count = 0;
    out->capacity = 0;
    out->chunks = nullptr;
    out->uncompressed_ptr = nullptr;
    out->uncompressed_size = 0;

    // type -1: no compression, the input is passed through as one raw block
    if (type == -1) {
        out->uncompressed_ptr = input;
        out->uncompressed_size = input_len;
        return input_len;
    }

    if (type >= 3) {
        char buf[48];
        crt_sprintf(buf, "Unknown compression type %d", type);
        png_warning_a16f0(ctx, buf);
    }

    ctx->zstream.avail_out = (*(uint32_t*)&ctx->zbuf_size);
    ctx->zstream.next_out = ctx->zbuf;
    ctx->zstream.avail_in = input_len;
    *(const void**)&ctx->zstream.next_in = input;

    // deflate pass: emit a chunk each time the output buffer fills, until input is consumed
    do {
        if (deflate(&ctx->zstream.next_in, 0)) {
            const char* msg = ((const char*)ctx->zstream.msg);
            if (!msg)
                msg = "zlib error";
            png_error(ctx, msg);
        }
        if (ctx->zstream.avail_out == 0) {
            if (out->count >= out->capacity) {
                void** old_chunks = out->chunks;
                int32_t old_cap = out->capacity;
                out->capacity = out->count + 4;
                out->chunks = (void**)png_malloc(ctx, (out->count + 4) * 8);
                if (old_chunks) {
                    memcpy(out->chunks, old_chunks, (size_t)old_cap * 8);
                    png_free(ctx, old_chunks);
                }
            }
            out->chunks[out->count] = png_malloc(ctx, (*(uint32_t*)&ctx->zbuf_size));
            memcpy(out->chunks[out->count], ctx->zbuf, *(uint64_t*)&(*(uint32_t*)&ctx->zbuf_size));
            out->count++;
            ctx->zstream.avail_out = (*(uint32_t*)&ctx->zbuf_size);
            ctx->zstream.next_out = ctx->zbuf;
        }
    } while (ctx->zstream.avail_in != 0);

    // finish pass: flush remaining output until the stream reports end (err == 1)
    for (;;) {
        int err = deflate(&ctx->zstream.next_in, 4);
        if (!err) {
            if (ctx->zstream.avail_out == 0) {
                if (out->count >= out->capacity) {
                    void** old_chunks = out->chunks;
                    int32_t old_cap = out->capacity;
                    out->capacity = out->count + 4;
                    out->chunks = (void**)png_malloc(ctx, (out->count + 4) * 8);
                    if (old_chunks) {
                        memcpy(out->chunks, old_chunks, (size_t)old_cap * 8);
                        png_free(ctx, old_chunks);
                    }
                }
                out->chunks[out->count] = png_malloc(ctx, (*(uint32_t*)&ctx->zbuf_size));
                memcpy(out->chunks[out->count], ctx->zbuf, *(uint64_t*)&(*(uint32_t*)&ctx->zbuf_size));
                out->count++;
                ctx->zstream.avail_out = (*(uint32_t*)&ctx->zbuf_size);
                ctx->zstream.next_out = ctx->zbuf;
            }
        } else {
            if (err == 1)
                break;
            const char* msg = ((const char*)ctx->zstream.msg);
            if (msg)
                png_error(ctx, msg);
            else
                png_error(ctx, "zlib error");
        }
    }

    // total output size: full chunks plus the unused part of the current chunk
    uint64_t chunk_sz = *(uint64_t*)&(*(uint32_t*)&ctx->zbuf_size);
    uint64_t total = (uint64_t)(int64_t)out->count * chunk_sz;
    uint64_t avail = ctx->zstream.avail_out;
    if (avail < chunk_sz)
        total += chunk_sz - avail;
    return total;
}
