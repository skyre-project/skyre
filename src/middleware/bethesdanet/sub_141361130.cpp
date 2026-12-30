// name: bnet::Mods::CategoryTable::~CategoryTable  // src: GUESS (confidence: low) (Releases owned pointers in an object's sub-tables (stride-0x8d8 element array) via guarded free hook; zeroes fields)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases owned pointers in an object's sub-tables (stride-0x8d8 element array) via guarded free hook; zeroes fields.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141361130_v7: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141361130_v7 {
    unsigned char _pad_0[0x8];
    void* capacityEnd;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8C8];
};
static_assert(sizeof(Struct_141361130_v7) == 0x8D8, "Struct_141361130_v7 layout");
}

namespace {
// Struct_141361130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361130_a1 {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    void* itemsBegin;                        // 18  src: GUESS (low)
    void* itemsEnd;                        // 20  src: GUESS (low)
    void* itemsCapacityEnd;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x30];
    void* entriesBegin;                        // 60  src: GUESS (low)
    void* entriesEnd;                        // 68  src: GUESS (low)
    void* entriesCapacityEnd;                        // 70  src: GUESS (low)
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
        void* p = self->entriesBegin;
        if (p) {
            rel(p);
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->entriesCapacityEnd = 0;
        }
        p = self->itemsBegin;
        if (p) {
            rel(p);
            self->itemsBegin = 0;
            self->itemsEnd = 0;
            self->itemsCapacityEnd = 0;
        }
        char* unk00 = self->begin;
        if (unk00) {
            char* unk08 = self->end;
            if (unk00 != unk08) {
                char* dstCursor = unk00 + 0xb0;
                do {
                    if (unk00) {
                        p = *(void**)(dstCursor - 0x8);
                        if (p) {
                            rel(p);
                            *(void**)(dstCursor - 0x8) = 0;
                            *(void**)dstCursor = 0;
                            ((Struct_141361130_v7*)dstCursor)->capacityEnd = 0;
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
                unk00 = self->begin;
            }
            rel(unk00);
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
}
