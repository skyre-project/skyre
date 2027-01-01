// name: GFxFontManager::RemoveFontHandle  // src: GUESS (confidence: medium) (takes a font handle out of the font manager's table when its last reference goes)
// sub_140dfc3a0 -- remove `task` from a name-hashed table (24-byte slots: next@0, hash@8, payload@0x10; count in base[0], mask in base[1])
#include "types/GFxFontManager.h"
#include "placeholder_slots.h"
#include "types/GFxFontHandle.h"
#include "skd_ints.h"

namespace {
// Struct_140dfc3a0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfc3a0_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140dfc3a0_tbl: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140dfc3a0_tbl {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dfc3a0_ent: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140dfc3a0_ent {
    unsigned char _pad_0[0x8];
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned long long fontHandle;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_GFxFontManager_CreatedFonts_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxFontManager_CreatedFonts_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140dfc3a0_np: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfc3a0_np {
    unsigned char _pad_0[0xC];
    unsigned char name[0x8];  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfc3a0_np) == 0x14, "Struct_140dfc3a0_np layout");
}

namespace {
// Struct_140dfc3a0_unk30: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dfc3a0_unk30 {
    unsigned char _pad_0[0x18];
    char* fontFace;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfc3a0_unk30) == 0x20, "Struct_140dfc3a0_unk30 layout");
}

namespace {
// Struct_140dfc3a0_CreatedFonts_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dfc3a0_CreatedFonts_el {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfc3a0_CreatedFonts_el) == 0x18, "Struct_140dfc3a0_CreatedFonts_el layout");
}

namespace {
// Struct_140dfc3a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfc3a0_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140dfc3a0_o) == 0x8, "Struct_140dfc3a0_o layout");
}

namespace {
// Struct_140dfc3a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfc3a0_src {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned long long homeIndex;           // 18  src: GUESS (medium)
    unsigned long long fontHandle;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfc3a0_src) == 0x28, "Struct_140dfc3a0_src layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void*, unsigned long long, unsigned long long);  // 140cfe240
extern "C" bool GFxFontManager_NodePtr_equals(void*, void*);  // 140dfa210
// locals: src: GUESS (confidence: medium) (named from their use)
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" void sub_140dfc3a0(GFxFontManager* self, GFxFontHandle* task /* src: GUESS (medium) */) {
    if (((char*)task) != (char*)self->pEmptyFont && self->CreatedFonts != nullptr) {
        Struct_140dfc3a0_np* np = (Struct_140dfc3a0_np*)((*(uint64_t*)&task->FontName) & ~3ULL);  // src: GUESS (medium)
        const char* name;  // src: GUESS (medium)
        if ((*(u64*)np & 0x7fffffffffffffffULL) == 0) {
            Struct_140dfc3a0_o* o = (Struct_140dfc3a0_o*)((Struct_140dfc3a0_unk30*)task->pFont)->fontFace;  // src: GUESS (low)
            name = ((const char* (*)(void*))(*(const FontFace_vtbl**)o)->GetName)(o);  // class: GUESS (confidence: low) (placeholder: class not known)
        } else {
            name = (const char*)np->name;
        }
        unsigned long long prevIdx = 0xffffffffffffffffULL;  // src: GUESS (medium)
        unsigned taskFlags = task->OverridenFontFlags;  // src: GUESS (low)
        s64 len = -1;  // src: GUESS (medium)
        unsigned ownerFlags = ((Struct_140dfc3a0_unk18*)(((Struct_140dfc3a0_unk30*)task->pFont)->fontFace))->fontFlags;  // src: GUESS (low)
        do { len = len + 1; } while (name[len] != 0);
        unsigned long long h = GString_BernsteinHashFunctionCIS(name, len, 0x1505);  // src: GUESS (medium)
        long long* tbl = (long long*)self->CreatedFonts;  // src: GUESS (medium)
        unsigned long long idx = ((unsigned long long)((taskFlags | ownerFlags) & 3) ^ h) & (unsigned long long)((Struct_140dfc3a0_tbl*)tbl)->sizeMask;  // src: GUESS (medium)
        long long k = (long long)idx * 3 + 2;  // src: GUESS (medium)
        unsigned long long* ent = (unsigned long long*)(tbl + k);  // src: GUESS (medium)
        if (ent[0] != 0xfffffffffffffffeULL) {
            unsigned long long cur = idx;  // src: GUESS (medium)
            if (((Struct_140dfc3a0_ent*)ent)->homeIndex == idx) {
                unsigned long long curIdx;  // src: GUESS (medium)
                GFxFontHandle* loc;  // src: GUESS (medium)
                while ((curIdx = cur, ((Struct_140dfc3a0_ent*)ent)->homeIndex != idx || (loc = task, !GFxFontManager_NodePtr_equals(ent + 2, &loc)))) {
                    cur = ent[0];
                    if (cur == 0xffffffffffffffffULL) return;
                    ent = (unsigned long long*)((long long)(char*)((Struct_140dfc3a0_CreatedFonts_el*)self->CreatedFonts)[cur].nextInChain);
                    prevIdx = curIdx;
                }
                cur = ent[0];
                if (idx == curIdx) {
                    if (cur != 0xffffffffffffffffULL) {
                        long long tableBase = (long long)self->CreatedFonts;  // src: GUESS (low)
                        ent[0] = 0xfffffffffffffffeULL;
                        Struct_140dfc3a0_src* src = (Struct_140dfc3a0_src*)&((Struct_GFxFontManager_CreatedFonts_el*)tableBase)[cur];  // src: GUESS (low)
                        ent[0] = src->nextInChain;
                        ((Struct_140dfc3a0_ent*)ent)->homeIndex = src->homeIndex;
                        ((Struct_140dfc3a0_ent*)ent)->fontHandle = src->fontHandle;
                        ent = &src->nextInChain;
                    }
                } else {
                    *(unsigned long long*)((long long)(char*)((Struct_140dfc3a0_CreatedFonts_el*)self->CreatedFonts)[prevIdx].nextInChain) = cur;
                }
                ent[0] = 0xfffffffffffffffeULL;
                *(long long*)self->CreatedFonts = *(long long*)self->CreatedFonts - 1;
            }
        }
    }
}
