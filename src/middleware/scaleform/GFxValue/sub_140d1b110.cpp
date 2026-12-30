// name: GHashSetBase<GHashNode<GASString,GASFunctionRef>>::add  // src: GUESS (confidence: medium) (puts a counted function reference into its chained place by the hash)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1b110: hash-table insert/emplace (0x28-byte entries, refcounted payload, grow on load).

namespace {
// Struct_140d1b110_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1b110_unk10_el {
    unsigned char nextInChain[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d1b110_v11_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1b110_v11_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140d1b110_v11_el) == 0x28, "Struct_140d1b110_v11_el layout");
}

namespace {
// Struct_140d1b110_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b110_v11 {
    unsigned char _pad_0[0x8];
    long long sizeMask;                    // 08  src: GUESS (medium)
    long long entries;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b110_v11) == 0x18, "Struct_140d1b110_v11 layout");
}

namespace {
// Struct_140d1b110_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b110_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b110_v13) == 0x14, "Struct_140d1b110_v13 layout");
}

namespace {
// Struct_140d1b110_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b110_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b110_v20) == 0x14, "Struct_140d1b110_v20 layout");
}

namespace {
// Struct_140d1b110_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b110_v25 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b110_v25) == 0x14, "Struct_140d1b110_v25 layout");
}

namespace {
// Struct_140d1b110_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b110_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b110_v14) == 0x14, "Struct_140d1b110_v14 layout");
}

namespace {
// Struct_140d1b110_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b110_v18 {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b110_v18) == 0x18, "Struct_140d1b110_v18 layout");
}

namespace {
// Struct_140d1b110_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b110_a3 {
    long long keyNode;                    // 00  src: GUESS (low)
    long long function;                    // 08  src: GUESS (medium)
    long long frame;                    // 10  src: GUESS (low)
    long long isWeakFrame;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1b110_a3) == 0x20, "Struct_140d1b110_a3 layout");
}

namespace {
// Struct_140d1b110_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b110_hdr {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long capacity;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1b110_hdr) == 0x10, "Struct_140d1b110_hdr layout");
}

namespace {
// Struct_140d1b110_v12_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d1b110_v12::unk18; class not known)
struct Struct_140d1b110_v12_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d1b110_v12_unk18) == 0x18, "Struct_140d1b110_v12_unk18 layout");
}

namespace {
// Struct_140d1b110_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b110_v12 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    Struct_140d1b110_v12_unk18* keyNode;  // 18  src: GUESS (low)
    long long function;                    // 20  src: GUESS (medium)
    long long localFrame;                    // 28  src: GUESS (medium)
    char isWeakFrame;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140d1b110_v12) == 0x38, "Struct_140d1b110_v12 layout");
}

namespace {
// Struct_140d1b110_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b110_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1b110_v21) == 0x18, "Struct_140d1b110_v21 layout");
}

extern "C" void GHash_GASString_GASFunctionRef_SetRawCapacity(void* tbl, long long hash, long long newCap);  // 140d2f520
extern "C" void GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(void* dst, void* src);  // 140d1c150
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890

extern "C" void sub_140d1b110(long long* self, long long pmemAddr /* src: GUESS (medium) */, Struct_140d1b110_a3* key /* src: GUESS (medium) */, long long hashValue /* src: GUESS (medium) */) {
    long long n;
    Struct_140d1b110_hdr* hdr = (Struct_140d1b110_hdr*)*self;
    if (hdr) {
        long long cap = hdr->capacity;
        if (5 * hdr->entryCount <= (unsigned long long)(4 * cap + 4))
            goto L6;
        n = 2 * cap + 2;
    } else {
        n = 8;
    }
    GHash_GASString_GASFunctionRef_SetRawCapacity(self, pmemAddr, n);
L6:
    hdr = (Struct_140d1b110_hdr*)*self;
    long long slotIndex = hdr->capacity & hashValue;
    ++hdr->entryCount;
    Struct_140d1b110_v11* tableData = (Struct_140d1b110_v11*)*self;
    Struct_140d1b110_v12* unk00 = (Struct_140d1b110_v12*)((Struct_140d1b110_v11_el*)tableData)[slotIndex].entry;
    if (unk00->nextInChain == -2) {
        unk00->nextInChain = -1;
        Struct_140d1b110_v13* keyNode = (Struct_140d1b110_v13*)key->keyNode;
        *(long long*)&unk00->keyNode = (long long)keyNode;
        ++keyNode->refCount;
        unk00->isWeakFrame = 0;
        Struct_140d1b110_v14* unk08 = (Struct_140d1b110_v14*)key->function;
        unk00->function = (long long)unk08;
        if (unk08)
            unk08->refCount = (unk08->refCount + 1) & 0x8FFFFFFFu;
        unk00->localFrame = 0;
        long long localFrame = key->frame;
        if (localFrame)
            GASFunctionRefBase_SetLocalFrame((char*)&unk00->function, (char*)localFrame, key->isWeakFrame & 1);
    } else {
        long long unk08 = tableData->sizeMask;
        long long unk10 = slotIndex;
        Struct_140d1b110_v18* freeEntry;
        do {
            unk10 = unk08 & (unk10 + 1);
            freeEntry = (Struct_140d1b110_v18*)((Struct_140d1b110_v11_el*)tableData)[unk10].entry;
        } while (freeEntry->nextInChain != -2);
        unsigned long long naturalIndex = (unsigned long long)unk00->keyNode->unk14 & (unsigned long long)unk08;
        if (naturalIndex == (unsigned long long)slotIndex) {
            GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(&freeEntry->nextInChain, &unk00->nextInChain);
            Struct_140d1b110_v20* storedNode = (Struct_140d1b110_v20*)key->keyNode;
            ++storedNode->refCount;
            Struct_140d1b110_v21* unk18 = (Struct_140d1b110_v21*)unk00->keyNode;
            int old = unk18->refCount;
            unk18->refCount = old - 1;
            if (old == 1)
                GASStringNode_ReleaseNode(unk18);
            *(long long*)&unk00->keyNode = (long long)storedNode;
            GASFunctionRefBase_Assign(&unk00->function, &key->function);
            unk00->nextInChain = unk10;
        } else {
            long long* chainLink = (long long*)&((Struct_140d1b110_unk10_el*)(&tableData->entries))[naturalIndex];
            long long i = *chainLink;
            while (i != slotIndex) {
                chainLink = (long long*)&((Struct_140d1b110_unk10_el*)(&tableData->entries))[i];
                i = *chainLink;
            }
            GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(&freeEntry->nextInChain, &unk00->nextInChain);
            *chainLink = unk10;
            Struct_140d1b110_v25* saved = (Struct_140d1b110_v25*)key->keyNode;
            ++saved->refCount;
            Struct_140d1b110_v21* unk18 = (Struct_140d1b110_v21*)unk00->keyNode;
            int old = unk18->refCount;
            unk18->refCount = old - 1;
            if (old == 1)
                GASStringNode_ReleaseNode(unk18);
            *(long long*)&unk00->keyNode = (long long)saved;
            GASFunctionRefBase_Assign(&unk00->function, &key->function);
            unk00->nextInChain = -1;
        }
    }
}
