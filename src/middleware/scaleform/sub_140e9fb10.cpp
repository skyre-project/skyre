// name: GFxGlyphRasterCache::VisitGlyphs  // src: GUESS (confidence: medium) (calls the visitor with each glyph of the table: font, code, size, flags, texture and place)
// Walks the table at self+0xE8 from the first live entry, calling a2's vtbl[1] with each entry's packed float record.

namespace {
// Struct_140e9fb10_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9fb10_t_h {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_140e9fb10_t_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9fb10_t_el_b {
    char* unk00;                        // 00
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140e9fb10_slotAddr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9fb10_slotAddr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e9fb10_140e9fb10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9fb10_140e9fb10_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];  // 10
};
}

namespace {
// Struct_140e9fb10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9fb10_self {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x8];  // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9fb10_self) == 0xF0, "Struct_140e9fb10_self layout");
}

namespace {
// Struct_140e9fb10_t_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fb10_t_el {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9fb10_t_el) == 0x28, "Struct_140e9fb10_t_el layout");
}

namespace {
// Struct_140e9fb10_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fb10_unk10 {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
static_assert(sizeof(Struct_140e9fb10_unk10) == 0x42, "Struct_140e9fb10_unk10 layout");
}

namespace {
// Struct_140e9fb10_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9fb10_t {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e9fb10_t) == 0x10, "Struct_140e9fb10_t layout");
}

namespace {
// Struct_140e9fb10_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9fb10_r {
    unsigned char _pad_0[0x10];
    Struct_140e9fb10_unk10* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
};
static_assert(sizeof(Struct_140e9fb10_r) == 0x30, "Struct_140e9fb10_r layout");
}

namespace {
// Struct_140e9fb10_tab: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9fb10_tab {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9fb10_tab) == 0x18, "Struct_140e9fb10_tab layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e9fb10(Struct_140e9fb10_self* self, void** sink /* src: GUESS (medium) */) {
    float out[4];
    void** slotAddr;
    long long idx;
    char* slot = (char*)&self->unkE8;
    Struct_140e9fb10_tab* tab = (Struct_140e9fb10_tab*)*(char**)slot;
    if (tab) {
        unsigned long long n = tab->unk08;
        unsigned long long i = 0;
        unsigned long long* e = (unsigned long long*)&tab->unk10;
        do {
            if (*e != 0xFFFFFFFFFFFFFFFEull) break;
            ++i;
            e += 5;
        } while (i <= n);
        slotAddr = (void**)slot;
        idx = i;
    } else {
        slotAddr = 0;
        idx = 0;
    }
    while (slotAddr) {
        Struct_140e9fb10_t* t = (Struct_140e9fb10_t*)*slotAddr;
        if (!t || idx > t->unk08) break;
        Struct_140e9fb10_r* r = (Struct_140e9fb10_r*)((Struct_140e9fb10_t_el_b*)((Struct_140e9fb10_t_h*)t)->unk30)[idx].unk00;
        out[0] = r->unk28;
        out[1] = r->unk2A;
        out[2] = r->unk28 + r->unk2C;
        out[3] = r->unk2A + r->unk2E;
        unsigned flags = (unsigned)(r->unk10->unk40) & 0x3FFF;
        (*(void (**)(void*, void*, float*, unsigned))((*(char**)sink) + 8))(
            sink, ((Struct_140e9fb10_t_el*)t)[idx].unk20, out, flags);
        unsigned long long lastIdx = ((Struct_140e9fb10_slotAddr*)(*slotAddr))->unk08;
        if ((long long)idx <= (long long)lastIdx) {
            ++idx;
            if ((unsigned long long)idx <= lastIdx) {
                char* e2 = (char*)&((Struct_140e9fb10_140e9fb10_el*)(*slotAddr))[idx].unk10[0];
                do {
                    if (*(unsigned long long*)e2 != 0xFFFFFFFFFFFFFFFEull) break;
                    ++idx;
                    e2 += 0x28;
                } while ((unsigned long long)idx <= lastIdx);
            }
        }
    }
}
