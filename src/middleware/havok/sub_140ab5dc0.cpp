// name: hkCachedHashMap<hkStringMapOperations>::remove_Slot  // src: GUESS (confidence: high) (empties a 0x18-byte slot and moves the following keys of the probe chain back)
// locals: src: GUESS (confidence: medium) (named from their use)
// open-addressed table erase of slot a2 with backward-shift of following displaced entries
// table: +0 entries (24 bytes each, key qword first, -1 = empty), +8 count, +0xc mask

namespace {
// Struct_140ab5dc0_ent_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ab5dc0_ent_el {
    long long hashKey;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140ab5dc0_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab5dc0_b {
    unsigned char _pad_0[0x8];
    long long key;                    // 08  src: GUESS (low)
    long long payload;                    // 10  src: GUESS (low)
};
}

namespace {
// Struct_140ab5dc0_b_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab5dc0_b_b {
    unsigned char _pad_0[0x8];
    long long key;                    // 08  src: GUESS (low)
    long long payload;                    // 10  src: GUESS (low)
};
}

namespace {
// Struct_140ab5dc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5dc0_a1 {
    void* ent;                        // 00  src: GUESS (low)
    int entryCount;                          // 08  src: GUESS (medium)
    int mask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ab5dc0_a1) == 0x10, "Struct_140ab5dc0_a1 layout");
}
extern "C" unsigned long long sub_140ab5dc0(Struct_140ab5dc0_a1* self /* src: GUESS (medium) */, unsigned long long iterator /* src: GUESS (low) */) {
    char* ent = (char*)self->ent;
    --self->entryCount;
    ((Struct_140ab5dc0_ent_el*)ent)[iterator].hashKey = -1LL;
    long long mask = self->mask;
    char* unk00 = (char*)self->ent;
    long long unk0C = mask;
    unsigned long long blockStart = mask & (mask + iterator);
    if (((Struct_140ab5dc0_ent_el*)unk00)[blockStart].hashKey != -1LL) {
        do
            blockStart = mask & (mask + blockStart);
        while (((Struct_140ab5dc0_ent_el*)unk00)[blockStart].hashKey != -1LL);
    }
    unsigned long long result = mask & (iterator + 1);
    unsigned long long nextSlot = mask & (blockStart + 1);
    unsigned long long entryOffset = 0x18 * result;
    if (((Struct_140ab5dc0_ent_el*)unk00)[result].hashKey != -1LL) {
        do {
            unsigned long long homeSlot = (unsigned long long)unk0C & *(unsigned long long*)((char*)self->ent + entryOffset);
            if ((result < nextSlot || homeSlot <= iterator) && (result >= iterator || (homeSlot <= iterator && homeSlot > result)) && (homeSlot <= iterator || homeSlot >= nextSlot)) {
                unsigned long long slotOffset = 0x18 * iterator;
                char* b = (char*)self->ent;
                *(long long*)(slotOffset + b) = *(long long*)(b + entryOffset);
                b = (char*)self->ent;
                ((Struct_140ab5dc0_b*)((char*)b + slotOffset))->key = ((Struct_140ab5dc0_b_b*)((char*)b + entryOffset))->key;
                b = (char*)self->ent;
                ((Struct_140ab5dc0_b*)((char*)b + slotOffset))->payload = ((Struct_140ab5dc0_b_b*)((char*)b + entryOffset))->payload;
                iterator = result;
                *(long long*)(entryOffset + (char*)self->ent) = -1LL;
            }
            unk0C = self->mask;
            result = (unsigned long long)unk0C & (result + 1);
            entryOffset = 0x18 * result;
        } while (((Struct_140ab5dc0_ent_el*)self->ent)[result].hashKey != -1LL);
    }
    return result;
}
