// name: png_create_read_struct_2  // src: LE_MAP (_png_create_read_struct_2, matched by unique string "Incompatible libpng version in application and l...")
// sub_1411974f0: libpng png_create_read_struct_2
#include <stdint.h>
#include <stddef.h>

// Opaque_1411974f0_error_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411974f0_error_fn;

// Opaque_1411974f0_error_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411974f0_error_ptr;

// Opaque_1411974f0_warn_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411974f0_warn_fn;

namespace {
// Struct_1411974f0_png_ptr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411974f0_png_ptr {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (medium)
    unsigned char _pad_154[0x4];
    unsigned char zstream[0x10];         // 158  src: GUESS (medium)
    void* nextOut;                       // 168  src: GUESS (medium)
    unsigned int availOut;                // 170  src: GUESS (medium)
    unsigned char _pad_174[0x14];
    void* allocFunc;                       // 188  src: GUESS (medium)
    void* freeFunc;                       // 190  src: GUESS (medium)
    void* opaque;                       // 198  src: GUESS (medium)
    unsigned char _pad_1A0[0x10];
    void* buffer;                       // 1B0  src: GUESS (medium)
    unsigned int bufferSize;                // 1B8  src: GUESS (medium)
    unsigned char _pad_1BC[0x2A0];
    unsigned int widthLimit;                // 45C  src: GUESS (medium)
    unsigned int heightLimit;                // 460  src: GUESS (medium)
    unsigned char _pad_464[0x4];
};
static_assert(sizeof(Struct_1411974f0_png_ptr) == 0x468, "Struct_1411974f0_png_ptr layout");
}

namespace {
struct ZStream {
    char pad[0x58];
};
}

extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" int zlib_inflateInit(void* strm, const char* version, int stream_size);  // 140a971a0
extern "C" void* png_zalloc(char* ctx, unsigned count, unsigned elemSize);  // 141197450
extern "C" void png_free_Thunk(void* aw1, void* aw2);  // 1411974c0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void sub_1411a16b0(void* a, void* b, void* c, void* d);
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_set_read_fn(char* png, void* io_ptr, void* read_fn);  // 1411a18e0
extern "C" void* png_create_struct_2(int type, void* (*malloc_fn)(void*, size_t), void* mem_ptr);  // 1411a6dc0
extern "C" void png_destroy_struct_2(void* p, void (*cb)(void*, void*), long long x);  // 1411a6e70
extern "C" void png_free(void* ctx, void* ptr);  // 1411a6ee0
extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40
extern "C" void sub_1411a70c0(void* a, void* b, void* c, void* d);
#include <setjmp.h>
extern "C" __declspec(noreturn) void crt_abort();

extern "C" void* sub_1411974f0(
    const char* user_png_ver,
    Opaque_1411974f0_error_ptr* error_ptr,
    Opaque_1411974f0_error_fn* error_fn,
    Opaque_1411974f0_warn_fn* warn_fn,
    char* mem_ptr,
    void* (*malloc_fn)(void*, size_t),
    void (*free_fn)(void*, void*)) {
    char msg_buf[80];

    char* volatile png_ptr_slot = (char*)png_create_struct_2(
        1,
        malloc_fn,
        mem_ptr);
    Struct_1411974f0_png_ptr* png_ptr = (Struct_1411974f0_png_ptr*)png_ptr_slot;
    if (!png_ptr)
        return nullptr;

    png_ptr->widthLimit = 1000000;
    png_ptr->heightLimit = 1000000;

    if (setjmp(*(jmp_buf*)png_ptr)) {
        png_ptr = (Struct_1411974f0_png_ptr*)png_ptr_slot;
        png_free(png_ptr, png_ptr->buffer);
        png_ptr->buffer = nullptr;
        png_destroy_struct_2(png_ptr, free_fn, (long long)mem_ptr);
        return nullptr;
    }

    png_ptr = (Struct_1411974f0_png_ptr*)png_ptr_slot;
    sub_1411a70c0(png_ptr, mem_ptr, (char*)malloc_fn, (char*)free_fn);
    sub_1411a16b0(png_ptr, error_ptr, error_fn, warn_fn);

    const char* ver_str = "1.2.18";
    int i = 0;
    do {
        if (user_png_ver[i] != ver_str[i])
            png_ptr->flags |= 0x20000u;
    } while (ver_str[i++] != 0);

    if ((png_ptr->flags & 0x20000u) != 0) {
        if (!user_png_ver ||
            user_png_ver[0] != ver_str[0] ||
            (user_png_ver[0] == '1' && user_png_ver[2] != ver_str[2]) ||
            (user_png_ver[0] == '0' && user_png_ver[2] < '9')) {
            if (user_png_ver) {
                crt_sprintf(msg_buf, "Application was compiled with png.h from libpng-%.20s", user_png_ver);
                png_warning_a16f0((char*)png_ptr, msg_buf);
            }
            crt_sprintf(msg_buf, "Application  is  running with png.c from libpng-%.20s", ver_str);
            png_warning_a16f0((char*)png_ptr, msg_buf);
            png_ptr->flags = 0;
            png_error((char*)png_ptr, "Incompatible libpng version in application and library");
        }
    }

    *(uint64_t*)&png_ptr->bufferSize = 0x2000;
    png_ptr->buffer = png_malloc((char*)png_ptr, png_ptr->bufferSize);
    png_ptr->allocFunc = (void*)png_zalloc;
    png_ptr->freeFunc = (void*)png_free_Thunk;
    png_ptr->opaque = png_ptr;

    int zret = zlib_inflateInit(&png_ptr->zstream, "1.2.3", 0x58);
    if (zret != 0) {
        const char* err_msg;
        if (zret == -4 || zret == -2)
            err_msg = "zlib memory error";
        else if (zret == -6)
            err_msg = "zlib version error";
        else
            err_msg = "Unknown zlib error";
        png_error((char*)png_ptr, err_msg);
    }

    png_ptr->nextOut = png_ptr->buffer;
    png_ptr->availOut = png_ptr->bufferSize;
    png_set_read_fn((char*)png_ptr, nullptr, nullptr);

    if (setjmp(*(jmp_buf*)png_ptr))
        crt_abort();

    return png_ptr_slot;
}
