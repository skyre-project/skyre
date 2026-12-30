// name: png_create_write_struct_2  // src: GUESS (confidence: high) (Source comment identifies it as libpng png_create_write_struct_2; version check, setjmp, malloc/erro)
// sub_141198fc0: png_create_write_struct_2 (libpng 1.2.18)
#include <stdint.h>
#include <stddef.h>
#include <setjmp.h>
#include <stdlib.h>
#include "global_names.h"  // global names
struct PngReadContext;

namespace {
// Struct_141198fc0_png_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141198fc0_png_ptr {
    unsigned char _pad_0[0x45C];
    unsigned int widthLimit;                // 45C  src: GUESS (medium)
    unsigned int heightLimit;                // 460  src: GUESS (medium)
};
static_assert(sizeof(Struct_141198fc0_png_ptr) == 0x464, "Struct_141198fc0_png_ptr layout");
}

namespace {
// Struct_141198fc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141198fc0_p {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (medium)
    unsigned char _pad_154[0x5C];
    void* buffer;                       // 1B0  src: GUESS (medium)
    unsigned char bufferSize[0x8];          // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141198fc0_p) == 0x1C0, "Struct_141198fc0_p layout");
}

// Opaque_141198fc0_error_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198fc0_error_fn;

// Opaque_141198fc0_error_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198fc0_error_ptr;

// Opaque_141198fc0_free_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198fc0_free_fn;

// Opaque_141198fc0_malloc_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198fc0_malloc_fn;

// Opaque_141198fc0_mem_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198fc0_mem_ptr;

// Opaque_141198fc0_warn_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198fc0_warn_fn;

struct PngFilterCtx;

extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" void png_set_filter_heuristics(void* png_ptr, int heuristic_method, int num_weights, const void* filter_weights, const void* filter_costs);  // 1411995c0
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" void sub_1411a16b0(void* a, void* b, void* c, void* d);
extern "C" int png_warning_a16f0(PngReadContext* obj, const char* s);  // 1411a16f0
extern "C" void png_set_write_fn(void* readContext, void* ioState, void* writeDataFn, void* outputFlushFn);  // 1411a17d0
extern "C" void* png_create_struct_2(int type, void* (*malloc_fn)(void*, size_t), void* mem_ptr);  // 1411a6dc0
extern "C" void sub_1411a6e60(void* a);
extern "C" void png_free(void* ctx, void* ptr);  // 1411a6ee0
extern "C" void* png_malloc(PngReadContext* ctx, unsigned int size);  // 1411a6f40
extern "C" void sub_1411a70c0(void* a, void* b, void* c, void* d);

extern "C" const char str_141ab8100[];

extern "C" void* sub_141198fc0(
    const char* user_png_ver,
    Opaque_141198fc0_error_ptr* error_ptr,
    Opaque_141198fc0_error_fn* error_fn,
    Opaque_141198fc0_warn_fn* warn_fn,
    Opaque_141198fc0_mem_ptr* mem_ptr,
    Opaque_141198fc0_malloc_fn* malloc_fn,
    Opaque_141198fc0_free_fn* free_fn) {
    char* volatile png_ptr = (char*)png_create_struct_2(
        1,
        (void* (*)(void*, size_t))malloc_fn,
        mem_ptr);
    if (!png_ptr)
        return nullptr;

    ((Struct_141198fc0_png_ptr*)png_ptr)->widthLimit = 1000000;
    ((Struct_141198fc0_png_ptr*)png_ptr)->heightLimit = 1000000;

    if (setjmp(*(jmp_buf*)png_ptr)) {
        Struct_141198fc0_p* p = (Struct_141198fc0_p*)png_ptr;
        png_free(p, p->buffer);
        p->buffer = nullptr;
        sub_1411a6e60(p);
        return nullptr;
    }

    Struct_141198fc0_p* p = (Struct_141198fc0_p*)png_ptr;
    sub_1411a70c0(p, mem_ptr, malloc_fn, free_fn);
    sub_1411a16b0(p, error_ptr, error_fn, warn_fn);

    int i = 0;
    do {
        if (user_png_ver[i] != str_1_2_18_copy2[i])
            p->flags |= 0x20000u;
    } while (str_1_2_18_copy2[i++]);

    if ((p->flags & 0x20000u) != 0) {
        if (!user_png_ver ||
            user_png_ver[0] != str_1_2_18_copy2[0] ||
            (user_png_ver[0] == '1' && user_png_ver[2] != str_1_2_18_copy2[2]) ||
            (user_png_ver[0] == '0' && user_png_ver[2] < '9')) {
            char msg[80];
            if (user_png_ver) {
                crt_sprintf(msg, "Application was compiled with png.h from libpng-%.20s", user_png_ver);
                png_warning_a16f0((PngReadContext*)p, msg);
            }
            crt_sprintf(msg, "Application  is  running with png.c from libpng-%.20s", str_1_2_18_copy2);
            png_warning_a16f0((PngReadContext*)p, msg);
            p->flags = 0;
            png_error((PngReadContext*)p, "Incompatible libpng version in application and library");
        }
    }

    *(size_t*)p->bufferSize = 0x2000;
    p->buffer = png_malloc((PngReadContext*)p, *(size_t*)p->bufferSize);
    png_set_write_fn(p, nullptr, nullptr, nullptr);
    png_set_filter_heuristics(p, 0, 1, nullptr, nullptr);

    if (setjmp(*(jmp_buf*)p))
        abort();

    return png_ptr;
}
