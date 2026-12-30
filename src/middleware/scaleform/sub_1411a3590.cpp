// name: png_set_sPLT  // src: LE_MAP (_png_set_sPLT, matched by unique string "No memory for sPLT palettes.")
// sub_1411a3590 -- libpng png_set_sPLT(png, info, entries, nentries): grow the sPLT palette array
#include <string.h>

namespace {
// Struct_1411a3590_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3590_e {
    long long name;                    // 00  src: GUESS (medium)
    char depth;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
    long long ent;                    // 10  src: GUESS (low)
    int entryCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411a3590_e) == 0x20, "Struct_1411a3590_e layout");
}

namespace {
// Struct_1411a3590_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3590_in {
    long long name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long entries;                    // 10  src: GUESS (medium)
    long long entryCount;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a3590_in) == 0x20, "Struct_1411a3590_in layout");
}

namespace {
// Struct_1411a3590_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3590_info {
    unsigned char _pad_0[0x8];
    unsigned int validFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xD0];
    unsigned int freeFlags;  // DC  src: GUESS (low)
    unsigned char _pad_E0[0x28];
    void* palettes;                       // 108  src: GUESS (medium)
    int paletteCount;                         // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1411a3590_info) == 0x118, "Struct_1411a3590_info layout");
}
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void* png_malloc(void*, int);  // 1411a6f40
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void sub_1411a3590(char* png, Struct_1411a3590_info* info, Struct_1411a3590_in* in, int n) {
    if (png != 0 && info != 0) {
        void* dst = png_malloc_warn(png, (info->paletteCount + n) * 0x20);
        if (dst == 0) {
            png_warning_a16f0(png, "No memory for sPLT palettes.");
            return;
        }
        memcpy(dst, info->palettes, (unsigned long long)(unsigned int)info->paletteCount << 5);
        png_free(png, info->palettes);
        long long i = 0;
        info->palettes = 0;
        if (0 < n) {
            do {
                Struct_1411a3590_e* e = &((Struct_1411a3590_e*)dst)[((unsigned long long)(unsigned int)info->paletteCount + i)];
                long long l = -1;
                char* pc;
                do {
                    pc = (char*)(in->name + 1 + l);
                    l = l + 1;
                } while (*pc != '\0');
                char* nm = (char*)png_malloc(png, (int)l + 1);
                e->name = (long long)nm;
                pc = (char*)in->name;
                char c;
                do {
                    c = *pc;
                    pc = pc + 1;
                    *nm = c;
                    nm = nm + 1;
                } while (c != '\0');
                void* ent = png_malloc(png, (int)in->entryCount * 10);
                e->ent = (long long)ent;
                memcpy(ent, (void*)in->entries, (long long)(int)in->entryCount * 10);
                i = i + 1;
                e->entryCount = in->entryCount;
                long long* d = (long long*)in + 1;
                in = (Struct_1411a3590_in*)((long long*)in + 4);
                e->depth = *d;
            } while (i < n);
        }
        info->paletteCount = info->paletteCount + n;
        info->validFlags = info->validFlags | 0x2000;
        info->freeFlags = info->freeFlags | 0x20;
        info->palettes = dst;
    }
}
