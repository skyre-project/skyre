// name: hkbGeneratorOutput_BuildHeader  // src: GUESS (confidence: medium) (writes size, track count and for each track the count, element size and offset; the counterpart of sub_140aecb30)
// sub_140aecbb0 -- build the packed descriptor table: header + per-element slab offsets (counterpart of sub_140aecb30).

namespace {
// Struct_140aecbb0_src_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140aecbb0_src_el {
    short capacity;                        // 00  src: GUESS (medium)
    short elementSize;                        // 02  src: GUESS (medium)
    unsigned char flags;                // 04  src: GUESS (medium)
    unsigned char trackType;                // 05  src: GUESS (low)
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
    short poseCapacity;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140aecbb0_dst) == 0x32, "Struct_140aecbb0_dst layout");
}

namespace {
// Struct_140aecbb0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aecbb0_e {
    short capacity;                        // 00  src: GUESS (medium)
    short elementCount;                        // 02  src: GUESS (medium)
    short off;                        // 04  src: GUESS (low)
    short elementSize;                        // 06  src: GUESS (medium)
    short weight;                        // 08  src: GUESS (low)
    short unk0A;                        // 0A
    unsigned char flags;                // 0C  src: GUESS (medium)
    unsigned char trackType;                // 0D  src: GUESS (low)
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
            e->capacity = ((Struct_140aecbb0_src_el*)src)[i].capacity;
            e->elementSize = ((Struct_140aecbb0_src_el*)src)[i].elementSize;
            e->flags = ((Struct_140aecbb0_src_el*)src)[i].flags;
            e->trackType = ((Struct_140aecbb0_src_el*)src)[i].trackType;
            e->weight = 0;
            e->unk0A = 0;
            if ((e->flags & 6) == 0)
                e->elementCount = e->capacity;
            else
                e->elementCount = 0;
            e->off = off;
            off = off + (((int)e->elementSize * (int)e->capacity + 0xfu) & 0xfffffff0u);
            if ((e->flags & 6) != 0) off = off + (((int)e->capacity + 0xfu) & 0xfffffff0u);
            if (i == 2) {
                int r = hkbGeneratorOutput_GetMaskSize(((Struct_140aecbb0_dst*)dst)->poseCapacity);
                off = off + r;
            }
            i = i + 1;
        } while (i < n);
    }
}
