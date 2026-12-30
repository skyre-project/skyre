// name: png_set_sPLT  // src: LE_MAP (_png_set_sPLT, matched by unique string "No memory for sPLT palettes.")
// sub_1411a3590 -- libpng png_set_sPLT(png, info, entries, nentries): grow the sPLT palette array
#include <string.h>

namespace {
// Struct_1411a3590_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3590_e {
    long long unk00;                    // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    long long ent;                    // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411a3590_e) == 0x20, "Struct_1411a3590_e layout");
}

namespace {
// Struct_1411a3590_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3590_in {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1411a3590_in) == 0x20, "Struct_1411a3590_in layout");
}

namespace {
// Struct_1411a3590_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3590_info {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xD0];
    unsigned int unkDC;  // DC
    unsigned char _pad_E0[0x28];
    void* unk108;                       // 108
    int unk110;                         // 110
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
        void* dst = png_malloc_warn(png, (info->unk110 + n) * 0x20);
        if (dst == 0) {
            png_warning_a16f0(png, "No memory for sPLT palettes.");
            return;
        }
        memcpy(dst, info->unk108, (unsigned long long)(unsigned int)info->unk110 << 5);
        png_free(png, info->unk108);
        long long i = 0;
        info->unk108 = 0;
        if (0 < n) {
            do {
                Struct_1411a3590_e* e = &((Struct_1411a3590_e*)dst)[((unsigned long long)(unsigned int)info->unk110 + i)];
                long long l = -1;
                char* pc;
                do {
                    pc = (char*)(in->unk00 + 1 + l);
                    l = l + 1;
                } while (*pc != '\0');
                char* nm = (char*)png_malloc(png, (int)l + 1);
                e->unk00 = (long long)nm;
                pc = (char*)in->unk00;
                char c;
                do {
                    c = *pc;
                    pc = pc + 1;
                    *nm = c;
                    nm = nm + 1;
                } while (c != '\0');
                void* ent = png_malloc(png, (int)in->unk18 * 10);
                e->ent = (long long)ent;
                memcpy(ent, (void*)in->unk10, (long long)(int)in->unk18 * 10);
                i = i + 1;
                e->unk18 = in->unk18;
                long long* d = (long long*)in + 1;
                in = (Struct_1411a3590_in*)((long long*)in + 4);
                e->unk08 = *d;
            } while (i < n);
        }
        info->unk110 = info->unk110 + n;
        info->unk08 = info->unk08 | 0x2000;
        info->unkDC = info->unkDC | 0x20;
        info->unk108 = dst;
    }
}
