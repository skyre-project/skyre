// name: GHashSetBase<GThread*>::Set  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a thread in or over the equal one)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140e13400_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e13400_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e13400_v10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e13400_v10_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e13400_v10_el) == 0x18, "Struct_140e13400_v10_el layout");
}

namespace {
// Struct_140e13400_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e13400_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e13400_v10) == 0x10, "Struct_140e13400_v10 layout");
}

namespace {
// Struct_140e13400_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13400_t {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e13400_t) == 0x10, "Struct_140e13400_t layout");
}

namespace {
// Struct_140e13400_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13400_v12 {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140e13400_v12) == 0x28, "Struct_140e13400_v12 layout");
}

namespace {
// Struct_140e13400_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13400_v15 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140e13400_v15) == 0x28, "Struct_140e13400_v15 layout");
}

extern "C" void GHashSetBase_void_SetRawCapacity(void* a1, void* a2, unsigned long long n, void* a4);  // 140e15110

// Hash-map insert (open addressing, 24-byte slots): grow if needed, probe, link slot, return key value.
extern "C" unsigned long long sub_140e13400(void** self, void* pmemAddr /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    unsigned long long key = *keyPtr;
    unsigned long long h = key ^ (key >> 6);
    unsigned long long nsz = 8;
    bool need = true;
    Struct_140e13400_t* t = (Struct_140e13400_t*)(*self);
    if (t) {
        unsigned long long cnt = t->count;
        unsigned long long mask = t->mask;
        if (5 * cnt <= 4 * mask + 4) {
            need = false;
        } else {
            nsz = 2 * mask + 2;
        }
    }
    if (need)
        GHashSetBase_void_SetRawCapacity(self, pmemAddr, nsz, pmemAddr);

    unsigned long long b = ((Struct_140e13400_self*)(*self))->unk08 & h;
    ++*(unsigned long long*)*self;
    Struct_140e13400_v10* hashTable = (Struct_140e13400_v10*)*self;
    unsigned long long unk10 = ((Struct_140e13400_v10_el*)hashTable)[b].unk10;
    Struct_140e13400_v12* unk00 = (Struct_140e13400_v12*)((Struct_140e13400_v10_el*)hashTable)[b].unk00;
    unsigned long long result;
    if (unk10 == 0xFFFFFFFFFFFFFFFEull) {
        unk00->freeSlot = 0xFFFFFFFFFFFFFFFFull;
        result = *keyPtr;
    } else {
        unsigned long long freeSlot = b;
        do {
            freeSlot = hashTable->unk08 & (freeSlot + 1);
        } while (((Struct_140e13400_v10_el*)hashTable)[freeSlot].unk10 != 0xFFFFFFFFFFFFFFFEull);
        Struct_140e13400_v15* freeEntry = (Struct_140e13400_v15*)((Struct_140e13400_v10_el*)hashTable)[freeSlot].unk00;
        unsigned long long unk18 = unk00->unk18;
        if (unk18 == b) {
            freeEntry->unk10 = unk10;
            freeEntry->unk18 = unk00->unk18;
            freeEntry->unk20 = unk00->unk20;
            result = *keyPtr;
            unk00->freeSlot = freeSlot;
        } else {
            unsigned long long* chainLink = &((Struct_140e13400_v10_el*)hashTable)[unk18].unk10;
            unsigned long long i = *chainLink;
            while (*chainLink != b) {
                chainLink = &((Struct_140e13400_v10_el*)hashTable)[i].unk10;
                i = *chainLink;
            }
            freeEntry->unk10 = unk10;
            freeEntry->unk18 = unk00->unk18;
            freeEntry->unk20 = unk00->unk20;
            *chainLink = freeSlot;
            result = *keyPtr;
            unk00->freeSlot = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    unk00->unk20 = result;
    unk00->unk18 = b;
    return result;
}
