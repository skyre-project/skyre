// name: GHashSetBase<GFxFontHandle*>::GetAlt  // src: GUESS (confidence: medium) (looks a font up by name and style in the chained table and returns its place or null)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140df9bd0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df9bd0_self_h {
    unsigned char _pad_0[0x20];
    unsigned char values[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140df9bd0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df9bd0_self {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140df9bd0_self_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140df9bd0_self_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140df9bd0_self_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df9bd0_self_el_b {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140df9bd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df9bd0_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df9bd0_unk00) == 0x80, "Struct_140df9bd0_unk00 layout");
}

namespace {
// Struct_140df9bd0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9bd0_v14 {
    unsigned char _pad_0[0xC];
    unsigned char nameChars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df9bd0_v14) == 0x10, "Struct_140df9bd0_v14 layout");
}

namespace {
// Struct_140df9bd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9bd0_a2 {
    void* name;                        // 00  src: GUESS (low)
    unsigned int flags;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140df9bd0_a2) == 0x10, "Struct_140df9bd0_a2 layout");
}

namespace {
struct Struct_140df9bd0_v13;
}
namespace {
// Struct_140df9bd0_rec_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df9bd0_rec::unk30; class not known)
struct Struct_140df9bd0_rec_unk30 {
    unsigned char _pad_0[0x18];
    Struct_140df9bd0_v13* unk18;  // 18
};
static_assert(sizeof(Struct_140df9bd0_rec_unk30) == 0x20, "Struct_140df9bd0_rec_unk30 layout");
}

namespace {
// Struct_140df9bd0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9bd0_rec {
    unsigned char _pad_0[0x10];
    unsigned int fontFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long fontName;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    Struct_140df9bd0_rec_unk30* font;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9bd0_rec) == 0x38, "Struct_140df9bd0_rec layout");
}

namespace {
// Struct_140df9bd0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9bd0_v10 {
    long long nextInChain;                    // 00  src: GUESS (medium)
    long long hashValue;                    // 08  src: GUESS (medium)
    Struct_140df9bd0_rec* fontRecord;        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9bd0_v10) == 0x18, "Struct_140df9bd0_v10 layout");
}

namespace {
// Struct_140df9bd0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9bd0_v13 {
    Struct_140df9bd0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x14];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df9bd0_v13) == 0x20, "Struct_140df9bd0_v13 layout");
}

extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const char* s, unsigned long long len, unsigned int seed);  // 140cfe240
extern "C" void GString_CompareNoCase();  // 140cfe2f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140df9bd0(void* self, Struct_140df9bd0_a2* key /* src: GUESS (medium) */) {
    if (!*(void**)self) return 0;
    const char* name = (const char*)key->name;
    unsigned long long len = 0xFFFFFFFFFFFFFFFFull;
    do { ++len; } while (name[len]);
    unsigned int flags = key->flags;
    unsigned long long idx = ((Struct_140df9bd0_self*)(*(char**)self))->sizeMask &
                             (GString_BernsteinHashFunctionCIS(name, len, 0x1505) ^ (flags & 3));
    long long unk00 = idx;
    Struct_140df9bd0_v10* slot = (Struct_140df9bd0_v10*)&((Struct_140df9bd0_self_el*)(*(char**)self))[idx].unk10[0];
    if (slot->nextInChain == (long long)0xFFFFFFFFFFFFFFFEull || (unsigned long long)slot->hashValue != idx)
        return 0;
    for (;;) {
        if ((unsigned long long)slot->hashValue == idx) {
            int styleMask = 3;
            Struct_140df9bd0_rec* rec = slot->fontRecord;
            if ((flags & 0x300) != 0) styleMask = 0x303;
            Struct_140df9bd0_v13* unk18 = rec->font->unk18;
            if (((rec->fontFlags | unk18->fontFlags) & ((flags & 0x10) | styleMask)) == (flags & 0x313)) {
                Struct_140df9bd0_v14* nameNode = (Struct_140df9bd0_v14*)(rec->fontName & 0xFFFFFFFFFFFFFFFCull);
                const char* candidateName = (*(unsigned long long*)nameNode & 0x7FFFFFFFFFFFFFFFull) != 0
                                      ? (const char*)&nameNode->nameChars
                                      : (const char*)(*(void* (**)(void*))(unk18->vtbl)->unk78)(unk18);
                if (((int (*)(const char*, const char*))GString_CompareNoCase)(candidateName, name) == 0)
                    break;
            }
        }
        unk00 = slot->nextInChain;
        if ((unsigned long long)unk00 == 0xFFFFFFFFFFFFFFFFull) return 0;
        slot = (Struct_140df9bd0_v10*)&((Struct_140df9bd0_self_el*)(*(char**)self))[(unsigned long long)unk00].unk10[0];
    }
    if (unk00 >= 0)
        return (char*)&((Struct_140df9bd0_self_el_b*)((Struct_140df9bd0_self_h*)(*(void**)self))->values)[(unsigned long long)unk00];
    return 0;
}
