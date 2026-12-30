// name: GHashSetBase<unsigned int>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a 32-bit key into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
// Open-addressing hash-table insert: grow if needed, then place (key=a4) and return *a3.

namespace {
// Struct_140e035d0_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e035d0_self {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e035d0_tb_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e035d0_tb_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e035d0_tb_el) == 0x18, "Struct_140e035d0_tb_el layout");
}

namespace {
// Struct_140e035d0_tb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e035d0_tb {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e035d0_tb) == 0x10, "Struct_140e035d0_tb layout");
}

namespace {
// Struct_140e035d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e035d0_slot {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;           // 10  src: GUESS (low)
    unsigned long long homeSlot;           // 18  src: GUESS (low)
    unsigned int key;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e035d0_slot) == 0x28, "Struct_140e035d0_slot layout");
}

namespace {
// Struct_140e035d0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e035d0_v16 {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned long long homeSlot;           // 18  src: GUESS (medium)
    unsigned int key;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e035d0_v16) == 0x28, "Struct_140e035d0_v16 layout");
}

extern "C" void GHashSetBase_unsigned_int_setRawCapacity(void* tbl, __int64 pheapAddr, __int64 newSize);  // 140e066a0

extern "C" __int64 sub_140e035d0(long long* self, __int64 pmemAddr /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, unsigned __int64 hashValue /* src: GUESS (medium) */) {
    if (*self) {
        unsigned __int64 mask = *(unsigned __int64*)&((Struct_140e035d0_self*)(*self))->sizeMask;
        if (5ULL * *(unsigned __int64*)*self <= 4 * mask + 4)
            goto LABEL_6;
        GHashSetBase_unsigned_int_setRawCapacity(self, pmemAddr, 2 * mask + 2);
    } else {
        GHashSetBase_unsigned_int_setRawCapacity(self, pmemAddr, 8);
    }
LABEL_6:
    unsigned __int64 homeSlot = *(unsigned __int64*)&((Struct_140e035d0_self*)(*self))->sizeMask & hashValue;
    ++*(unsigned __int64*)*self;
    Struct_140e035d0_tb* tb = (Struct_140e035d0_tb*)*self;
    unsigned __int64 unk10 = ((Struct_140e035d0_tb_el*)tb)[homeSlot].nextInChain;
    Struct_140e035d0_slot* slot = (Struct_140e035d0_slot*)((Struct_140e035d0_tb_el*)tb)[homeSlot].unk00;
    __int64 result;
    if (unk10 == 0xFFFFFFFFFFFFFFFEULL) {
        slot->freeSlot = 0xFFFFFFFFFFFFFFFFULL;
        result = *key;
    } else {
        unsigned __int64 freeSlot = homeSlot;
        do
            freeSlot = tb->sizeMask & (freeSlot + 1);
        while (((Struct_140e035d0_tb_el*)tb)[freeSlot].nextInChain != 0xFFFFFFFFFFFFFFFEULL);
        Struct_140e035d0_v16* unk00 = (Struct_140e035d0_v16*)((Struct_140e035d0_tb_el*)tb)[freeSlot].unk00;
        unsigned __int64 unk18 = slot->homeSlot;
        if (unk18 == homeSlot) {
            unk00->nextInChain = unk10;
            unk00->homeSlot = slot->homeSlot;
            unk00->key = slot->key;
            result = *key;
            slot->freeSlot = freeSlot;
        } else {
            unsigned long long* previousLink = &((unsigned long long*)tb)[3 * unk18 + 2];
            unsigned __int64 i = *previousLink;
            for (; *previousLink != homeSlot; i = *previousLink)
                previousLink = &((unsigned long long*)tb)[3 * i + 2];
            unk00->nextInChain = unk10;
            unk00->homeSlot = slot->homeSlot;
            unk00->key = slot->key;
            *previousLink = freeSlot;
            result = *key;
            slot->freeSlot = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    slot->key = result;
    slot->homeSlot = homeSlot;
    return result;
}
