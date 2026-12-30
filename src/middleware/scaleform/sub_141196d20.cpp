// name: png_free_data  // src: LIBPNG (between matched neighbours of the same object 0.662; declared png_free_data)
// sub_141196d20 -- free the heap blocks owned by a mesh-data record `obj` selected by `mask` (bit 14: +0x40
// array, 13: +0x58, 8, 7: +0xb8/+0xc8/+0xd0 list, 4: +0xf0/+0xf8, 5: +0x108 array, 9: +0xe0 array, 3: +0x90,
// 12: +0x10, 6: +0x138 list); idx selects a single element or -1 for all. mgr is the allocator owner.
#include "types/PngInfo.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_141196d20_unk108: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141196d20_unk108 {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141196d20_unk108_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141196d20_unk108_b {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141196d20_mgr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141196d20_mgr {
    unsigned char _pad_0[0x470];
    void* unk470;  // 470
};
}

namespace {
// Struct_141196d20_unkE0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141196d20_unkE0_el {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];        // 10
};
}

namespace {
// Struct_141196d20_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141196d20_unk08_el {
    void* buffer;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_141196d20_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141196d20_unk40_el {
    unsigned char _pad_0[0x8];
    unsigned char buffer[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_141196d20_unk40_el) == 0x20, "Struct_141196d20_unk40_el layout");
}

namespace {
// Struct_141196d20_unkE0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141196d20_unkE0 {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141196d20_unkE0) == 0x10, "Struct_141196d20_unkE0 layout");
}
extern "C" void png_free(void* mgr, void* p);  // 1411a6ee0

#define FREE_(p) png_free(mgr, (void*)(p))

extern "C" void sub_141196d20(char* mgr, PngInfo* obj, unsigned mask, int idx) {
    if (!mgr) return;
    if (!obj) return;
    int i = 0;
    if ((((obj->freeMe & mask) >> 14) & 1)) {
        if (idx != -1) {
            if (obj->textChunks) {
                char* slot = (char*)((Struct_141196d20_unk40_el*)obj->textChunks)[(long long)idx].buffer;
                if (*(void**)slot) {
                    FREE_(*(void**)slot);
                    F_(void*, (*(char**)&obj->textChunks), (long long)idx * 0x20 + 8) = 0;
                }
            }
        } else {
            if (0 < obj->textCount) {
                do {
                    sub_141196d20(mgr, obj, 0x4000, i);
                    i++;
                } while (i < obj->textCount);
            }
            FREE_(obj->textChunks);
            obj->textChunks = 0;
            obj->textCount = 0;
        }
    }
    unsigned long long z = 0;
    if ((((obj->freeMe & mask) >> 13) & 1)) {
        FREE_(obj->unk58);
        obj->valid &= 0xffffffef;
        obj->unk58 = 0;
    }
    unsigned m1 = obj->freeMe & mask;
    if (((m1 >> 8) & 1)) obj->valid &= 0xffffbfff;
    if ((char)m1 < 0) {
        FREE_(obj->unkB8);
        FREE_(obj->unkC8);
        obj->unkB8 = 0;
        obj->unkC8 = 0;
        if (obj->parameters) {
            unsigned long long off = 0;
            if (obj->unkD9 != 0) {
                int k = 0;
                do {
                    FREE_(*(void**)((*(char**)&obj->parameters) + off));
                    k++;
                    *(void**)((char*)obj->parameters + off) = 0;
                    off += 8;
                } while (k < (int)obj->unkD9);
            }
            FREE_(obj->parameters);
            obj->parameters = 0;
        }
        obj->valid &= 0xfffffbff;
    }
    i = 0;
    if (obj->freeMe & mask & 0x10) {
        FREE_(obj->unkF0);
        FREE_(obj->unkF8);
        obj->valid &= 0xffffefff;
        obj->unkF0 = 0;
        obj->unkF8 = 0;
    }
    if (obj->freeMe & mask & 0x20) {
        if (idx != -1) {
            if (obj->suggestedPalettes) {
                long long off = (long long)idx * 0x20;
                FREE_(*(void**)((*(char**)&obj->suggestedPalettes) + off));
                FREE_(((Struct_141196d20_unk108*)((char*)(*(char**)&obj->suggestedPalettes) + off))->entries);
                *(void**)((char*)obj->suggestedPalettes + off) = 0;
                ((Struct_141196d20_unk108_b*)((char*)obj->suggestedPalettes + off))->entries = 0;
            }
        } else {
            if (obj->suggestedPaletteCount == 0) {
                obj->valid &= 0xffffdfff;
            } else {
                if (0 < obj->suggestedPaletteCount) {
                    do {
                        sub_141196d20(mgr, obj, 0x20, i);
                        i++;
                    } while (i < obj->suggestedPaletteCount);
                }
                FREE_(obj->suggestedPalettes);
                obj->valid &= 0xffffdfff;
                obj->suggestedPalettes = 0;
                obj->suggestedPaletteCount = 0;
            }
        }
    }
    if (((Struct_141196d20_mgr*)mgr)->unk470) {
        FREE_(((Struct_141196d20_mgr*)mgr)->unk470);
        ((Struct_141196d20_mgr*)mgr)->unk470 = 0;
    }
    i = 0;
    if ((((obj->freeMe & mask) >> 9) & 1)) {
        if (idx != -1) {
            if (obj->unknownChunks) {
                FREE_(((Struct_141196d20_unkE0_el*)(*(char**)&obj->unknownChunks))[(long long)idx].buffer);
                ((Struct_141196d20_unk08_el*)(((Struct_141196d20_unkE0*)obj->unknownChunks)->firstBuffer))[(long long)idx].buffer = 0;
            }
        } else {
            if (obj->unknownChunkCount) {
                if (0 < (*(int*)&obj->unknownChunkCount)) {
                    do {
                        sub_141196d20(mgr, obj, 0x200, i);
                        i++;
                    } while (i < (*(int*)&obj->unknownChunkCount));
                }
                FREE_(obj->unknownChunks);
                obj->unknownChunks = 0;
                obj->unknownChunkCount = 0;
            }
        }
    }
    if (obj->freeMe & mask & 8) {
        FREE_(obj->histogram);
        obj->valid &= 0xffffffbf;
        obj->histogram = 0;
    }
    if ((((obj->freeMe & mask) >> 12) & 1)) {
        FREE_(obj->palette);
        obj->valid &= 0xfffffff7;
        obj->palette = 0;
        obj->numPalette = 0;
    }
    if (obj->freeMe & mask & 0x40) {
        if (obj->rowPointers) {
            if (0 < (int)obj->height) {
                unsigned long long off = 0;
                int k = 0;
                do {
                    FREE_(*(void**)((*(char**)&obj->rowPointers) + off));
                    k++;
                    *(void**)((char*)obj->rowPointers + off) = 0;
                    off += 8;
                } while (k < (int)obj->height);
            }
            FREE_(obj->rowPointers);
            obj->rowPointers = 0;
        }
        obj->valid &= 0xffff7fff;
    }
    if (idx != -1) mask &= 0xffffbddf;
    obj->freeMe &= ~mask;
}
