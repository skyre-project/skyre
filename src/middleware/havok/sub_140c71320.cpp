// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::insert  // src: FO4_PDB (hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::insert, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140c71320_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c71320_unk00_h {
    unsigned char _pad_0[0x10];
    unsigned char mappedIndices[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c71320_unk00_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c71320_unk00_el_2 {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c71320_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c71320_unk00_el {
    int mappedIndex;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140c71320_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c71320_dst {
    unsigned long long keyLow;           // 00  src: GUESS (medium)
    unsigned long long keyHigh;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c71320_dst) == 0x10, "Struct_140c71320_dst layout");
}

namespace {
// Struct_140c71320_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c71320_key {
    unsigned long long keyLow;           // 00  src: GUESS (medium)
    unsigned long long keyHigh;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c71320_key) == 0x10, "Struct_140c71320_key layout");
}

namespace {
// Struct_140c71320_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c71320_s {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c71320_s) == 0x10, "Struct_140c71320_s layout");
}
extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(void* self, void* allocator, unsigned int newcap);  // 140c717b0

struct Opaque_140c71320_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c71320(Struct_140c71320_s* self, Opaque_140c71320_a2* alloc, Struct_140c71320_key* key, int val) {
    Struct_140c71320_s* s = self;
    int unk0C = s->hashMask;
    if ((int)((s->count & 0x7fffffffu) * 2) > unk0C)
        hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(self, alloc, 2 * unk0C + 2);
    int result = 1;
    int hashMask = s->hashMask;
    char* unk00 = (char*)s->entries;
    unsigned int slotIndex = (unsigned int)hashMask & (0x9E3779B1u * (unsigned int)(key->keyLow >> 4));
    unsigned long long* slot = (unsigned long long*)&((Struct_140c71320_unk00_el_2*)unk00)[(unsigned long long)slotIndex];
    if (slot[0] != 0xFFFFFFFFFFFFFFFFull) {
        while (slot[0] != key->keyLow || slot[1] != key->keyHigh) {
            slotIndex = (unsigned int)hashMask & (slotIndex + 1);
            slot = (unsigned long long*)&((Struct_140c71320_unk00_el_2*)unk00)[(unsigned long long)slotIndex];
            if (slot[0] == 0xFFFFFFFFFFFFFFFFull)
                goto LABEL_9;
        }
        result = 0;
    }
LABEL_9:
    *(int*)&s->count += result;
    unsigned long long wordIndex = 3ull * slotIndex;
    Struct_140c71320_dst* dst = (Struct_140c71320_dst*)(&((unsigned long long*)s->entries)[wordIndex]);
    dst->keyLow = key->keyLow;
    dst->keyHigh = key->keyHigh;
    ((Struct_140c71320_unk00_el*)((Struct_140c71320_unk00_h*)s->entries)->mappedIndices)[wordIndex].mappedIndex = val;
    return result;
}
