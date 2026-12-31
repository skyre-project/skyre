// name: png_free_data  // src: LIBPNG (between matched neighbours of the same object 0.662; declared png_free_data)
// sub_141196d20 -- free the heap blocks owned by a mesh-data record `obj` selected by `mask` (bit 14: +0x40
// array, 13: +0x58, 8, 7: +0xb8/+0xc8/+0xd0 list, 4: +0xf0/+0xf8, 5: +0x108 array, 9: +0xe0 array, 3: +0x90,
// 12: +0x10, 6: +0x138 list); idx selects a single element or -1 for all. mgr is the allocator owner.
#include "types/png_info.h"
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

extern "C" void sub_141196d20(char* mgr, png_info* obj, unsigned mask, int idx) {
    if (!mgr) return;
    if (!obj) return;
    int i = 0;
    if ((((obj->free_me & mask) >> 14) & 1)) {
        if (idx != -1) {
            if (obj->text) {
                char* slot = (char*)((Struct_141196d20_unk40_el*)obj->text)[(long long)idx].buffer;
                if (*(void**)slot) {
                    FREE_(*(void**)slot);
                    F_(void*, (*(char**)&obj->text), (long long)idx * 0x20 + 8) = 0;
                }
            }
        } else {
            if (0 < obj->num_text) {
                do {
                    sub_141196d20(mgr, obj, 0x4000, i);
                    i++;
                } while (i < obj->num_text);
            }
            FREE_(obj->text);
            obj->text = 0;
            obj->num_text = 0;
        }
    }
    unsigned long long z = 0;
    if ((((obj->free_me & mask) >> 13) & 1)) {
        FREE_(obj->trans);
        obj->valid &= 0xffffffef;
        obj->trans = 0;
    }
    unsigned m1 = obj->free_me & mask;
    if (((m1 >> 8) & 1)) obj->valid &= 0xffffbfff;
    if ((char)m1 < 0) {
        FREE_(obj->pcal_purpose);
        FREE_(obj->pcal_units);
        obj->pcal_purpose = 0;
        obj->pcal_units = 0;
        if (obj->pcal_params) {
            unsigned long long off = 0;
            if (obj->pcal_nparams != 0) {
                int k = 0;
                do {
                    FREE_(*(void**)((*(char**)&obj->pcal_params) + off));
                    k++;
                    *(void**)((char*)obj->pcal_params + off) = 0;
                    off += 8;
                } while (k < (int)obj->pcal_nparams);
            }
            FREE_(obj->pcal_params);
            obj->pcal_params = 0;
        }
        obj->valid &= 0xfffffbff;
    }
    i = 0;
    if (obj->free_me & mask & 0x10) {
        FREE_(obj->iccp_name);
        FREE_(obj->iccp_profile);
        obj->valid &= 0xffffefff;
        obj->iccp_name = 0;
        obj->iccp_profile = 0;
    }
    if (obj->free_me & mask & 0x20) {
        if (idx != -1) {
            if (obj->splt_palettes) {
                long long off = (long long)idx * 0x20;
                FREE_(*(void**)((*(char**)&obj->splt_palettes) + off));
                FREE_(((Struct_141196d20_unk108*)((char*)(*(char**)&obj->splt_palettes) + off))->entries);
                *(void**)((char*)obj->splt_palettes + off) = 0;
                ((Struct_141196d20_unk108_b*)((char*)obj->splt_palettes + off))->entries = 0;
            }
        } else {
            if (obj->splt_palettes_num == 0) {
                obj->valid &= 0xffffdfff;
            } else {
                if (0 < obj->splt_palettes_num) {
                    do {
                        sub_141196d20(mgr, obj, 0x20, i);
                        i++;
                    } while (i < obj->splt_palettes_num);
                }
                FREE_(obj->splt_palettes);
                obj->valid &= 0xffffdfff;
                obj->splt_palettes = 0;
                obj->splt_palettes_num = 0;
            }
        }
    }
    if (((Struct_141196d20_mgr*)mgr)->unk470) {
        FREE_(((Struct_141196d20_mgr*)mgr)->unk470);
        ((Struct_141196d20_mgr*)mgr)->unk470 = 0;
    }
    i = 0;
    if ((((obj->free_me & mask) >> 9) & 1)) {
        if (idx != -1) {
            if (obj->unknown_chunks) {
                FREE_(((Struct_141196d20_unkE0_el*)(*(char**)&obj->unknown_chunks))[(long long)idx].buffer);
                ((Struct_141196d20_unk08_el*)(((Struct_141196d20_unkE0*)obj->unknown_chunks)->firstBuffer))[(long long)idx].buffer = 0;
            }
        } else {
            if (obj->unknown_chunks_num) {
                if (0 < (*(int*)&obj->unknown_chunks_num)) {
                    do {
                        sub_141196d20(mgr, obj, 0x200, i);
                        i++;
                    } while (i < (*(int*)&obj->unknown_chunks_num));
                }
                FREE_(obj->unknown_chunks);
                obj->unknown_chunks = 0;
                obj->unknown_chunks_num = 0;
            }
        }
    }
    if (obj->free_me & mask & 8) {
        FREE_(obj->hist);
        obj->valid &= 0xffffffbf;
        obj->hist = 0;
    }
    if ((((obj->free_me & mask) >> 12) & 1)) {
        FREE_(obj->palette);
        obj->valid &= 0xfffffff7;
        obj->palette = 0;
        obj->num_palette = 0;
    }
    if (obj->free_me & mask & 0x40) {
        if (obj->row_pointers) {
            if (0 < (int)obj->height) {
                unsigned long long off = 0;
                int k = 0;
                do {
                    FREE_(*(void**)((*(char**)&obj->row_pointers) + off));
                    k++;
                    *(void**)((char*)obj->row_pointers + off) = 0;
                    off += 8;
                } while (k < (int)obj->height);
            }
            FREE_(obj->row_pointers);
            obj->row_pointers = 0;
        }
        obj->valid &= 0xffff7fff;
    }
    if (idx != -1) mask &= 0xffffbddf;
    obj->free_me &= ~mask;
}
