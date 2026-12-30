// name: hkbGeneratorOutput_BuildHeader  // src: GUESS (confidence: medium) (writes size, track count and for each track the count, element size and offset; the counterpart of sub_140aecb30)
// sub_140aecbb0 -- build the packed descriptor table: header + per-element slab offsets (counterpart of sub_140aecb30).

namespace {
// Struct_140aecbb0_src_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140aecbb0_src_el {
    short unk00;                        // 00
    short unk02;                        // 02
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
};
}

namespace {
// Struct_140aecbb0_dst_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aecbb0_dst_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140aecbb0_dst_el) == 0x10, "Struct_140aecbb0_dst_el layout");
}

namespace {
// Struct_140aecbb0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aecbb0_dst {
    unsigned char _pad_0[0x30];
    short unk30;  // 30
};
static_assert(sizeof(Struct_140aecbb0_dst) == 0x32, "Struct_140aecbb0_dst layout");
}

namespace {
// Struct_140aecbb0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aecbb0_e {
    short unk00;                        // 00
    short unk02;                        // 02
    short off;                        // 04  src: GUESS (low)
    short unk06;                        // 06
    short unk08;                        // 08
    short unk0A;                        // 0A
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
};
static_assert(sizeof(Struct_140aecbb0_e) == 0xE, "Struct_140aecbb0_e layout");
}
extern "C" int hkbGeneratorOutput_GetMaskSize(int);  // 140aedb60
extern "C" void sub_140aecbb0(unsigned numBytes /* src: GUESS (low) */, int n, char* src, Struct_140aecbb0_dst_el* dst) {
    long long i = 0;
    *(unsigned*)dst = numBytes;
    ((unsigned*)dst)[1] = n;
    int off = (n + 1) * 0x10;
    if (0 < n) {
        do {
            Struct_140aecbb0_e* e = (Struct_140aecbb0_e*)dst[i + 1].unk00;
            e->unk00 = ((Struct_140aecbb0_src_el*)src)[i].unk00;
            e->unk06 = ((Struct_140aecbb0_src_el*)src)[i].unk02;
            e->unk0C = ((Struct_140aecbb0_src_el*)src)[i].unk04;
            e->unk0D = ((Struct_140aecbb0_src_el*)src)[i].unk05;
            e->unk08 = 0;
            e->unk0A = 0;
            if ((e->unk0C & 6) == 0)
                e->unk02 = e->unk00;
            else
                e->unk02 = 0;
            e->off = off;
            off = off + (((int)e->unk06 * (int)e->unk00 + 0xfu) & 0xfffffff0u);
            if ((e->unk0C & 6) != 0) off = off + (((int)e->unk00 + 0xfu) & 0xfffffff0u);
            if (i == 2) {
                int r = hkbGeneratorOutput_GetMaskSize(((Struct_140aecbb0_dst*)dst)->unk30);
                off = off + r;
            }
            i = i + 1;
        } while (i < n);
    }
}
