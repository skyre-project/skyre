// name: hkCachedHashMap<hkStringMapOperations>::remove_Slot  // src: GUESS (confidence: high) (empties a 0x18-byte slot and moves the following keys of the probe chain back)
// locals: src: GUESS (confidence: medium) (named from their use)
// open-addressed table erase of slot a2 with backward-shift of following displaced entries
// table: +0 entries (24 bytes each, key qword first, -1 = empty), +8 count, +0xc mask

namespace {
// Struct_140ab5dc0_ent_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ab5dc0_ent_el {
    long long unk00;                    // 00
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140ab5dc0_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab5dc0_b {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
}

namespace {
// Struct_140ab5dc0_b_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab5dc0_b_b {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
}

namespace {
// Struct_140ab5dc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5dc0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140ab5dc0_a1) == 0x10, "Struct_140ab5dc0_a1 layout");
}
extern "C" unsigned long long sub_140ab5dc0(Struct_140ab5dc0_a1* self /* src: GUESS (medium) */, unsigned long long a2) {
    char* ent = (char*)self->unk00;
    --self->unk08;
    ((Struct_140ab5dc0_ent_el*)ent)[a2].unk00 = -1LL;
    long long mask = self->unk0C;
    char* unk00 = (char*)self->unk00;
    long long unk0C = mask;
    unsigned long long blockStart = mask & (mask + a2);
    if (((Struct_140ab5dc0_ent_el*)unk00)[blockStart].unk00 != -1LL) {
        do
            blockStart = mask & (mask + blockStart);
        while (((Struct_140ab5dc0_ent_el*)unk00)[blockStart].unk00 != -1LL);
    }
    unsigned long long result = mask & (a2 + 1);
    unsigned long long nextSlot = mask & (blockStart + 1);
    unsigned long long entryOffset = 0x18 * result;
    if (((Struct_140ab5dc0_ent_el*)unk00)[result].unk00 != -1LL) {
        do {
            unsigned long long homeSlot = (unsigned long long)unk0C & *(unsigned long long*)((char*)self->unk00 + entryOffset);
            if ((result < nextSlot || homeSlot <= a2) && (result >= a2 || (homeSlot <= a2 && homeSlot > result)) && (homeSlot <= a2 || homeSlot >= nextSlot)) {
                unsigned long long slotOffset = 0x18 * a2;
                char* b = (char*)self->unk00;
                *(long long*)(slotOffset + b) = *(long long*)(b + entryOffset);
                b = (char*)self->unk00;
                ((Struct_140ab5dc0_b*)((char*)b + slotOffset))->unk08 = ((Struct_140ab5dc0_b_b*)((char*)b + entryOffset))->unk08;
                b = (char*)self->unk00;
                ((Struct_140ab5dc0_b*)((char*)b + slotOffset))->unk10 = ((Struct_140ab5dc0_b_b*)((char*)b + entryOffset))->unk10;
                a2 = result;
                *(long long*)(entryOffset + (char*)self->unk00) = -1LL;
            }
            unk0C = self->unk0C;
            result = (unsigned long long)unk0C & (result + 1);
            entryOffset = 0x18 * result;
        } while (((Struct_140ab5dc0_ent_el*)self->unk00)[result].unk00 != -1LL);
    }
    return result;
}
