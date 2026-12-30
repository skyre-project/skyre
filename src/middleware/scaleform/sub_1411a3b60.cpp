// name: png_set_unknown_chunks  // src: LE_MAP (_png_set_unknown_chunks, matched by unique string "Out of memory while processing unknown chunk.")
// sub_1411a3b60 -- libpng png_set_unknown_chunks(png, info, chunks, num): grow and deep-copy the list
#include <string.h>

namespace {
// Struct_1411a3b60_in: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3b60_in {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1411a3b60_in) == 0x18, "Struct_1411a3b60_in layout");
}

namespace {
// Struct_1411a3b60_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3b60_info {
    unsigned char _pad_0[0xDC];
    unsigned int unkDC;                 // DC
    void* unkE0;                        // E0
    long long unkE8;                    // E8
};
static_assert(sizeof(Struct_1411a3b60_info) == 0xF0, "Struct_1411a3b60_info layout");
}

namespace {
// Struct_1411a3b60_png: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3b60_png {
    unsigned char _pad_0[0x14C];
    char unk14C;  // 14C
};
static_assert(sizeof(Struct_1411a3b60_png) == 0x14D, "Struct_1411a3b60_png layout");
}

namespace {
// Struct_1411a3b60_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3b60_d {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1411a3b60_d) == 0x20, "Struct_1411a3b60_d layout");
}
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void sub_1411a3b60(Struct_1411a3b60_png* png, Struct_1411a3b60_info* info, Struct_1411a3b60_in* in, int num) {
    if (png != 0 && info != 0 && num != 0) {
        void* dst = png_malloc_warn(png, (*(int*)&info->unkE8 + num) * 0x20);
        if (dst == 0) {
            png_warning_a16f0(png, "Out of memory while processing unknown chunk.");
        } else {
            memcpy(dst, info->unkE0, info->unkE8 << 5);
            png_free(png, info->unkE0);
            long long i = 0;
            info->unkE0 = 0;
            if (0 < num) {
                unsigned long long* p = &in->unk10;
                do {
                    Struct_1411a3b60_d* d = &((Struct_1411a3b60_d*)dst)[(info->unkE8 + i)];
                    strncpy((char*)d, (char*)(p - 2), 5);
                    void* buf = png_malloc_warn(png, (int)*p);
                    d->buffer = buf;
                    if (buf == 0) {
                        png_warning_a16f0(png, "Out of memory processing unknown chunk.");
                    } else {
                        memcpy(buf, (void*)p[-1], *p);
                        d->unk10 = *p;
                        d->unk18 = png->unk14C;
                    }
                    i = i + 1;
                    p = p + 4;
                } while (i < num);
            }
            info->unkE8 = info->unkE8 + (long long)num;
            info->unkDC = info->unkDC | 0x200;
            info->unkE0 = dst;
        }
    }
}
