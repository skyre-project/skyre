// name: png_set_tRNS  // src: GUESS (confidence: medium) (libpng: stores the transparency table or colour)
// sub_1411a3850 -- libpng png_set_tRNS(png, info, trans, num_trans, trans_values)
#include <string.h>

namespace {
// Struct_1411a3850_values: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a3850_values {
    unsigned char _pad_0[0x8];
    short unk08;  // 08
};
static_assert(sizeof(Struct_1411a3850_values) == 0xA, "Struct_1411a3850_values layout");
}

namespace {
// Struct_1411a3850_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3850_info {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xE];
    short count;  // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x3C];
    void* unk58;                        // 58
    double unk60;                       // 60
    short unk68;                        // 68
    unsigned char _pad_6A[0x72];
    unsigned int unkDC;  // DC
};
static_assert(sizeof(Struct_1411a3850_info) == 0xE0, "Struct_1411a3850_info layout");
}

namespace {
// Struct_1411a3850_png: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3850_png {
    unsigned char _pad_0[0x2E0];
    void* unk2E0;  // 2E0
};
static_assert(sizeof(Struct_1411a3850_png) == 0x2E8, "Struct_1411a3850_png layout");
}
extern "C" void png_free_data(void*, void*, int, int);  // 141196d20
extern "C" void* png_malloc(void*, int);  // 1411a6f40
extern "C" void sub_1411a3850(Struct_1411a3850_png* png, Struct_1411a3850_info* info, void* trans, int num, Struct_1411a3850_values* values) {
    if (png != 0 && info != 0) {
        if (trans != 0) {
            png_free_data(png, info, 0x2000, 0);
            void* t = png_malloc(png, 0x100);
            info->unk58 = t;
            png->unk2E0 = t;
            if (num <= 0x100) memcpy(info->unk58, trans, num);
            info->unkDC = info->unkDC | 0x2000;
        }
        if (values != 0) {
            info->unk60 = *(double*)values;
            info->unk68 = values->unk08;
            if (num == 0) num = 1;
        }
        info->unk08 = info->unk08 | 0x10;
        info->count = num;
    }
}
