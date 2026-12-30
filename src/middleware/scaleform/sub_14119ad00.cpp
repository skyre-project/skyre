// name: png_write_init_3  // src: GUESS (confidence: medium) (libpng's set-up of the write structure: version check, functions and buffer)
// sub_14119ad00: libpng png_write_init_3
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
// Struct_14119ad00_png_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119ad00_png_ptr {
    unsigned char _pad_0[0x108];
    unsigned long long unk108;  // 108
    unsigned char _pad_110[0xA0];
    void* writeBuffer;                       // 1B0  src: GUESS (medium)
    unsigned long long bufferSize;          // 1B8  src: GUESS (medium)
    unsigned char _pad_1C0[0x29C];
    unsigned int maxWidth;                // 45C  src: GUESS (low)
    unsigned int maxHeight;                // 460  src: GUESS (low)
    unsigned char _pad_464[0x4];
};
static_assert(sizeof(Struct_14119ad00_png_ptr) == 0x468, "Struct_14119ad00_png_ptr layout");
}

struct PngFilterCtx;

namespace {
struct JmpBufWrap {
    uint64_t data[32];
};
}

extern "C" void png_set_filter_heuristics(PngFilterCtx* png_ptr, int heuristic_method, int num_weights, const double* filter_weights, const double* filter_costs);  // 1411995c0
extern "C" void png_warning_a16f0(void* png_ptr, const char* msg);  // 1411a16f0
extern "C" void png_set_write_fn(void* readContext, void* ioState, void* writeDataFn, void* outputFlushFn);  // 1411a17d0
extern "C" char* sub_1411a6db0(int type);
extern "C" void sub_1411a6e60(char* a);
extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40

extern "C" void sub_14119ad00(char** ptr_ptr, const char* user_png_ver, size_t png_struct_size) {
    Struct_14119ad00_png_ptr* png_ptr = (Struct_14119ad00_png_ptr*)*ptr_ptr;
    if (!png_ptr)
        return;

    if (!user_png_ver || strcmp(user_png_ver, "1.2.18") != 0) {
        png_ptr->unk108 = 0;
        png_warning_a16f0(png_ptr, "Application uses deprecated png_write_init() and should be recompiled.");
    }

    JmpBufWrap tmp_jmp = *(JmpBufWrap*)png_ptr;

    if (png_struct_size < 0x490) {
        sub_1411a6e60((char*)png_ptr);
        png_ptr = (Struct_14119ad00_png_ptr*)sub_1411a6db0(1);
        *ptr_ptr = (char*)png_ptr;
    }

    memset(png_ptr, 0, 0x490);
    png_ptr->maxWidth = 1000000;
    png_ptr->maxHeight = 1000000;

    *(JmpBufWrap*)png_ptr = tmp_jmp;

    png_set_write_fn(png_ptr, nullptr, nullptr, nullptr);

    png_ptr->bufferSize = 0x2000;
    png_ptr->writeBuffer = png_malloc((char*)png_ptr, *(unsigned int*)&png_ptr->bufferSize);

    png_set_filter_heuristics((PngFilterCtx*)png_ptr, 0, 1, nullptr, nullptr);
}
