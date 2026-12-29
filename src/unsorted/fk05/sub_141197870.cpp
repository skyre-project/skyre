// name: png_read_destroy  // src: LE_MAP (_png_read_destroy, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 11.8)
// sub_141197870: libpng png_read_destroy - frees read buffers/tables and resets png_struct
#include "types/PngInfo.h"
#include "types/Struct_141197870.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
struct PngInfo;

extern "C" int inflateEnd(void* s);  // 140a96fb0
extern "C" void png_info_destroy(void* png, PngInfo* buf, void* aw3, long long aw4);  // 141197210
extern "C" void png_free_Thunk(void* aw1, void* aw2);  // 1411974c0
extern "C" void png_free(void* png, void* ptr);  // 1411a6ee0

namespace {
struct JmpBufBlock {
    unsigned char data[0x100];
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141197870(Struct_141197870* png, PngInfo* info, PngInfo* end_info, __int64 allocTag /* src: GUESS (low) */) {
    if (info)
        png_info_destroy(png, info, end_info, allocTag);
    if (end_info)
        png_info_destroy(png, end_info, end_info, allocTag);

    png_free(png, png->unk1B0);
    png_free(png, png->unk438);
    png_free(png, png->unk1F8);
    png_free(png, png->unk390);
    png_free(png, png->unk398);
    png_free(png, png->unk2A0);
    png_free(png, png->unk2A8);
    png_free(png, png->unk2B0);

    if (png->unk3E0 & 0x1000)
        png_free_Thunk(png, (void*)png->unk240);
    png->unk3E0 &= ~0x1000u;

    if (png->unk3E0 & 0x2000)
        png_free(png, png->unk2E0);
    png->unk3E0 &= ~0x2000u;

    if (png->unk3E0 & 0x8)
        png_free(png, png->unk3A0);
    png->unk3E0 &= ~0x8u;

    if (png->unk2B8) {
        int n = 1 << (8 - png->unk290);
        for (int i = 0; i < n; ++i)
            png_free(png, (((void**)png->unk2B8))[i]);
        png_free(png, png->unk2B8);
    }
    if (png->unk2C0) {
        int n = 1 << (8 - png->unk290);
        for (int i = 0; i < n; ++i)
            png_free(png, (((void**)png->unk2C0))[i]);
        png_free(png, png->unk2C0);
    }
    if (png->unk2C8) {
        int n = 1 << (8 - png->unk290);
        for (int i = 0; i < n; ++i)
            png_free(png, (((void**)png->unk2C8))[i]);
        png_free(png, png->unk2C8);
    }

    png_free(png, png->unk3D8);
    inflateEnd(&png->unk158[0]);
    png_free(png, png->unk328);
    png_free(png, png->unk380);

    JmpBufBlock saved_jmpbuf = *(JmpBufBlock*)png;
    uint64_t savedFirst = png->unk100;
    uint64_t savedSecond = png->unk108;
    uint64_t savedThird = png->unk110;
    uint64_t savedLast = (uint64_t)png->unk430;

    memset(png, 0, 0x490);

    png->unk100 = savedFirst;
    png->unk108 = savedSecond;
    png->unk110 = savedThird;
    *(uint64_t*)&png->unk430 = savedLast;
    *(JmpBufBlock*)png = saved_jmpbuf;
}
