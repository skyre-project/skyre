// name: GHashSetBase<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc>>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an entry into its chained place; NotifyOnLoadProgress uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-table insert/emplace with chained buckets (0x20-byte slots); resizes via sub_140d86680 when load is high.

namespace {
// Struct_140d84fb0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d84fb0_a3 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d84fb0_a3) == 0x10, "Struct_140d84fb0_a3 layout");
}

namespace {
// Struct_140d84fb0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d84fb0_base {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d84fb0_base) == 0x10, "Struct_140d84fb0_base layout");
}

namespace {
// Struct_140d84fb0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d84fb0_e {
    unsigned char _pad_0[0x10];
    unsigned long long link;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140d84fb0_e) == 0x30, "Struct_140d84fb0_e layout");
}

namespace {
// Struct_140d84fb0_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d84fb0_v17 {
    unsigned char _pad_0[0x10];
    unsigned long long link;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140d84fb0_v17) == 0x30, "Struct_140d84fb0_v17 layout");
}

extern "C" void GHashSetBase_setRawCapacity_86680(unsigned long long* self, unsigned long long key, unsigned long long cap, unsigned long long key2);  // 140d86680
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(unsigned long long* out, unsigned long long* src);  // 140cfe4b0

namespace {
__forceinline unsigned long long* E(unsigned long long* base, unsigned long long i) {
    return (unsigned long long*)((char*)base + (i << 5));
}
}

extern "C" unsigned long long* sub_140d84fb0(unsigned long long* self, unsigned long long heapOwner /* src: GUESS (medium) */, Struct_140d84fb0_a3* pmemAddr /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned long long* result;
    Struct_140d84fb0_base* t = (Struct_140d84fb0_base*)self[0];
    if (!t || 5ULL * t->unk00 > 4ULL * t->unk08 + 4ULL) {
        unsigned long long cap = t ? 2ULL * t->unk08 + 2ULL : 8ULL;
        GHashSetBase_setRawCapacity_86680(self, heapOwner, cap, heapOwner);
    }
    unsigned long long* base = (unsigned long long*)self[0];
    unsigned long long b = base[1] & key;
    base[0]++;
    Struct_140d84fb0_e* e = (Struct_140d84fb0_e*)E(base, b);
    unsigned long long link = e->link;
    if (link == 0xFFFFFFFFFFFFFFFEULL) {
        e->link = 0xFFFFFFFFFFFFFFFFULL;
        GStringLH_CopyConstructHelper((unsigned long long*)e + 4, (unsigned long long*)pmemAddr->unk00);
        result = (unsigned long long*)pmemAddr->unk08;
        e->unk28 = *result;
        e->unk18 = b;
    } else {
        unsigned long long unk10 = b;
        do {
            unk10 = base[1] & (unk10 + 1);
        } while (E(base, unk10)[2] != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long unk18 = e->unk18;
        Struct_140d84fb0_v17* emptyEntry = (Struct_140d84fb0_v17*)E(base, unk10);
        if (unk18 == b) {
            emptyEntry->link = link;
            emptyEntry->unk18 = e->unk18;
            GStringLH_CopyConstructHelper((unsigned long long*)emptyEntry + 4, (unsigned long long*)e + 4);
            emptyEntry->unk28 = e->unk28;
            GString_assign_fd1f0((unsigned long long*)e + 4, (unsigned long long*)pmemAddr->unk00);
            result = (unsigned long long*)pmemAddr->unk08;
            e->unk28 = *result;
            e->link = unk10;
        } else {
            unsigned long long* previousLink = &E(base, unk18)[2];
            while (*previousLink != b) {
                previousLink = &E(base, *previousLink)[2];
            }
            emptyEntry->link = link;
            emptyEntry->unk18 = e->unk18;
            GStringLH_CopyConstructHelper((unsigned long long*)emptyEntry + 4, (unsigned long long*)e + 4);
            emptyEntry->unk28 = e->unk28;
            *previousLink = unk10;
            GString_assign_fd1f0((unsigned long long*)e + 4, (unsigned long long*)pmemAddr->unk00);
            result = (unsigned long long*)pmemAddr->unk08;
            e->unk28 = *result;
            e->link = 0xFFFFFFFFFFFFFFFFULL;
        }
        e->unk18 = b;
    }
    return result;
}
