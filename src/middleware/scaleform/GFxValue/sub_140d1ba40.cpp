// name: GHashSetBase<GHashNode<GASString,GASValue>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a value into its chained place by the hash)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1ba40: hash-map insert/assign (open addressing with chained displacement, 0x30-byte entries:
// +0x10 next, +0x18 refcounted key, +0x20 value). Grows through sub_140d2f690 when the load factor is high.

namespace {
// Struct_140d1ba40_tableData_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d1ba40_tableData_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
    unsigned char _pad_18[0x18];        // 18
};
}

namespace {
// Struct_140d1ba40_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v14 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v14) == 0x14, "Struct_140d1ba40_v14 layout");
}

namespace {
// Struct_140d1ba40_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v20 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v20) == 0x14, "Struct_140d1ba40_v20 layout");
}

namespace {
// Struct_140d1ba40_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v21 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v21) == 0x14, "Struct_140d1ba40_v21 layout");
}

namespace {
// Struct_140d1ba40_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v26 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v26) == 0x14, "Struct_140d1ba40_v26 layout");
}

namespace {
// Struct_140d1ba40_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v27 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v27) == 0x14, "Struct_140d1ba40_v27 layout");
}

namespace {
// Struct_140d1ba40_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v22 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v22) == 0x14, "Struct_140d1ba40_v22 layout");
}

namespace {
// Struct_140d1ba40_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ba40_v28 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1ba40_v28) == 0x14, "Struct_140d1ba40_v28 layout");
}

namespace {
// Struct_140d1ba40_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ba40_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140d1ba40_a3) == 0x10, "Struct_140d1ba40_a3 layout");
}

namespace {
// Struct_140d1ba40_v12_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d1ba40_v12::unk18; class not known)
struct Struct_140d1ba40_v12_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d1ba40_v12_unk18) == 0x18, "Struct_140d1ba40_v12_unk18 layout");
}

namespace {
// Struct_140d1ba40_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ba40_v12 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    Struct_140d1ba40_v12_unk18* unk18;  // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1ba40_v12) == 0x28, "Struct_140d1ba40_v12 layout");
}

namespace {
// Struct_140d1ba40_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ba40_v18 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1ba40_v18) == 0x28, "Struct_140d1ba40_v18 layout");
}

namespace {
// Struct_140d1ba40_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ba40_v4 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d1ba40_v4) == 0x10, "Struct_140d1ba40_v4 layout");
}
struct Obj;
extern "C" void GHashSetBase_GHashNode_GASString_GASValue_setRawCapacity(void* m, long long heapOwner, unsigned long long n);  // 140d2f690
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" char GASValue_assign(char* dst, char* src);  // 140d0be80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d1ba40(long long* self, long long pmemAddr /* src: GUESS (medium) */, Struct_140d1ba40_a3* key /* src: GUESS (medium) */, long long hashValue /* src: GUESS (medium) */) {
    Struct_140d1ba40_v4* initialTable = (Struct_140d1ba40_v4*)*self;
    unsigned long long newCap;
    if (initialTable) {
        unsigned long long unk08 = initialTable->unk08;
        if (5ULL * (unsigned long long)initialTable->unk00 <= 4 * unk08 + 4)
            goto LABEL_6;
        newCap = 2 * unk08 + 2;
    } else {
        newCap = 8;
    }
    GHashSetBase_GHashNode_GASString_GASValue_setRawCapacity(self, pmemAddr, newCap);
LABEL_6:
    unsigned long long slotIndex = (unsigned long long)((long long*)*self)[1] & (unsigned long long)hashValue;
    ++*(long long*)*self;
    char* tableData = (char*)*self;
    Struct_140d1ba40_v12* occupiedEntry = (Struct_140d1ba40_v12*)&((Struct_140d1ba40_tableData_el*)tableData)[slotIndex];
    long long unk10 = occupiedEntry->freeIndex;
    char result;
    if (unk10 == -2) {
        occupiedEntry->freeIndex = -1;
        Struct_140d1ba40_v14* keyNode = (Struct_140d1ba40_v14*)*(long long*)key->unk00;
        *(long long*)&occupiedEntry->unk18 = (long long)keyNode;
        ++keyNode->unk10;
        return GASValue_ctor_0b700((char*)&occupiedEntry->unk20, (char*)key->unk08);
    } else {
        unsigned long long sizeMask = ((long long*)tableData)[1];
        unsigned long long freeIndex = slotIndex;
        do
            freeIndex = sizeMask & (freeIndex + 1);
        while (((Struct_140d1ba40_tableData_el*)tableData)[freeIndex].unk10 != -2);
        Struct_140d1ba40_v18* freeEntry = (Struct_140d1ba40_v18*)&((Struct_140d1ba40_tableData_el*)tableData)[freeIndex];
        unsigned long long naturalIndex = (unsigned long long)occupiedEntry->unk18->unk14 & sizeMask;
        if (naturalIndex == slotIndex) {
            freeEntry->unk10 = unk10;
            Struct_140d1ba40_v20* unk18 = (Struct_140d1ba40_v20*)occupiedEntry->unk18;
            freeEntry->unk18 = (long long)unk18;
            ++unk18->unk10;
            GASValue_ctor_0b700((char*)&freeEntry->unk20, (char*)&occupiedEntry->unk20);
            Struct_140d1ba40_v21* storedNode = (Struct_140d1ba40_v21*)*(long long*)key->unk00;
            ++storedNode->unk10;
            Struct_140d1ba40_v22* oldKeyNode = (Struct_140d1ba40_v22*)occupiedEntry->unk18;
            if (--oldKeyNode->unk10 == 0)
                GASStringNode_ReleaseNode((Obj*)oldKeyNode);
            *(long long*)&occupiedEntry->unk18 = (long long)storedNode;
            result = GASValue_assign((char*)&occupiedEntry->unk20, (char*)key->unk08);
            occupiedEntry->freeIndex = freeIndex;
        } else {
            long long* chainLink = (long long*)&((Struct_140d1ba40_tableData_el*)tableData)[naturalIndex].unk10;
            long long i = *chainLink;
            while (i != (long long)slotIndex) {
                chainLink = (long long*)&((Struct_140d1ba40_tableData_el*)tableData)[i].unk10;
                i = *chainLink;
            }
            freeEntry->unk10 = unk10;
            Struct_140d1ba40_v26* unk18 = (Struct_140d1ba40_v26*)occupiedEntry->unk18;
            freeEntry->unk18 = (long long)unk18;
            ++unk18->unk10;
            GASValue_ctor_0b700((char*)&freeEntry->unk20, (char*)&occupiedEntry->unk20);
            *chainLink = freeIndex;
            Struct_140d1ba40_v27* saved = (Struct_140d1ba40_v27*)*(long long*)key->unk00;
            ++saved->unk10;
            Struct_140d1ba40_v28* oldKeyAlt = (Struct_140d1ba40_v28*)occupiedEntry->unk18;
            if (--oldKeyAlt->unk10 == 0)
                GASStringNode_ReleaseNode((Obj*)oldKeyAlt);
            *(long long*)&occupiedEntry->unk18 = (long long)saved;
            result = GASValue_assign((char*)&occupiedEntry->unk20, (char*)key->unk08);
            occupiedEntry->freeIndex = -1;
        }
    }
    return result;
}
