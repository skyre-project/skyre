// name: bnet::Mods::CategoryTable::~CategoryTable  // src: GUESS (confidence: low) (Releases owned pointers in an object's sub-tables (stride-0x8d8 element array) via guarded free hook; zeroes fields)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases owned pointers in an object's sub-tables (stride-0x8d8 element array) via guarded free hook; zeroes fields.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141361130_v7: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141361130_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8C8];
};
static_assert(sizeof(Struct_141361130_v7) == 0x8D8, "Struct_141361130_v7 layout");
}

namespace {
// Struct_141361130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361130_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x30];
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Struct_141361130_a1) == 0x78, "Struct_141361130_a1 layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
namespace {
__forceinline void rel(void* p) {
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
}
extern "C" void sub_141361130(Struct_141361130_a1* self) {
    try {
        void* p = self->unk60;
        if (p) {
            rel(p);
            self->unk60 = 0;
            self->unk68 = 0;
            self->unk70 = 0;
        }
        p = self->unk18;
        if (p) {
            rel(p);
            self->unk18 = 0;
            self->unk20 = 0;
            self->unk28 = 0;
        }
        char* unk00 = self->unk00;
        if (unk00) {
            char* unk08 = self->unk08;
            if (unk00 != unk08) {
                char* dstCursor = unk00 + 0xb0;
                do {
                    if (unk00) {
                        p = *(void**)(dstCursor - 0x8);
                        if (p) {
                            rel(p);
                            *(void**)(dstCursor - 0x8) = 0;
                            *(void**)dstCursor = 0;
                            ((Struct_141361130_v7*)dstCursor)->unk08 = 0;
                        }
                        p = *(void**)(dstCursor - 0x50);
                        if (p) {
                            rel(p);
                            *(void**)(dstCursor - 0x50) = 0;
                            *(void**)(dstCursor - 0x48) = 0;
                            *(void**)(dstCursor - 0x40) = 0;
                        }
                        p = *(void**)unk00;
                        if (p) {
                            rel(p);
                            *(void**)unk00 = 0;
                            *(void**)(dstCursor - 0xa8) = 0;
                            *(void**)(dstCursor - 0xa0) = 0;
                        }
                    }
                    unk00 += 0x8d8;
                    dstCursor += 0x8d8;
                } while (unk00 != unk08);
                unk00 = self->unk00;
            }
            rel(unk00);
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
