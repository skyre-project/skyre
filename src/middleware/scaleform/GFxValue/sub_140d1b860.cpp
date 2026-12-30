// name: GHashSetBase<GHashNode<GASString,GASFunctionRef>>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a counted function reference into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d1b860_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1b860_base_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140d1b860_base_el) == 0x28, "Struct_140d1b860_base_el layout");
}

namespace {
// Struct_140d1b860_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_base {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_base) == 0x10, "Struct_140d1b860_base layout");
}

namespace {
// Struct_140d1b860_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v13) == 0x14, "Struct_140d1b860_v13 layout");
}

namespace {
// Struct_140d1b860_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v21) == 0x14, "Struct_140d1b860_v21 layout");
}

namespace {
// Struct_140d1b860_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v26 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v26) == 0x14, "Struct_140d1b860_v26 layout");
}

namespace {
// Struct_140d1b860_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v15 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v15) == 0x14, "Struct_140d1b860_v15 layout");
}

namespace {
// Struct_140d1b860_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v19 {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v19) == 0x18, "Struct_140d1b860_v19 layout");
}

namespace {
// Struct_140d1b860_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v22) == 0x14, "Struct_140d1b860_v22 layout");
}

namespace {
// Struct_140d1b860_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b860_v27 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v27) == 0x14, "Struct_140d1b860_v27 layout");
}

namespace {
// Struct_140d1b860_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b860_a3 {
    void* nameRef;                        // 00  src: GUESS (medium)
    void* functionRef;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_a3) == 0x10, "Struct_140d1b860_a3 layout");
}

namespace {
// Struct_140d1b860_v12_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d1b860_v12::unk18; class not known)
struct Struct_140d1b860_v12_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d1b860_v12_unk18) == 0x18, "Struct_140d1b860_v12_unk18 layout");
}

namespace {
// Struct_140d1b860_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b860_v12 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    Struct_140d1b860_v12_unk18* keyNode;  // 18  src: GUESS (low)
    long long sharedRef;                    // 20  src: GUESS (low)
    long long localFrame;                    // 28  src: GUESS (medium)
    char isWeakFrame;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140d1b860_v12) == 0x38, "Struct_140d1b860_v12 layout");
}

namespace {
// Struct_140d1b860_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b860_v14 {
    long long sharedRef;                    // 00  src: GUESS (low)
    long long frame;                    // 08  src: GUESS (low)
    long long isWeakFrame;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1b860_v14) == 0x18, "Struct_140d1b860_v14 layout");
}

namespace {
// Struct_140d1b860_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b860_v4 {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b860_v4) == 0x10, "Struct_140d1b860_v4 layout");
}
struct Obj;
extern "C" void GHash_GASString_GASFunctionRef_SetRawCapacity(long long* t, long long key, long long n);  // 140d2f520
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(void* a, void* b);  // 140d1c150
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d1b860(long long* self, long long heapOwner /* src: GUESS (medium) */, Struct_140d1b860_a3* pmemAddr /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    Struct_140d1b860_v4* tableData = (Struct_140d1b860_v4*)*self;
    long long newCap;
    if (tableData) {
        long long unk08 = tableData->sizeMask;
        if (5ULL * (unsigned long long)tableData->entryCount <= (unsigned long long)(4 * unk08 + 4))
            goto LABEL_6;
        newCap = 2 * unk08 + 2;
    } else {
        newCap = 8;
    }
    GHash_GASString_GASFunctionRef_SetRawCapacity(self, heapOwner, newCap);
LABEL_6: {
    unsigned long long slotIndex = (unsigned long long)(((long long*)*self)[1]) & key;
    ++((long long*)*self)[0];
    Struct_140d1b860_base* base = (Struct_140d1b860_base*)*self;
    Struct_140d1b860_v12* unk00 = (Struct_140d1b860_v12*)((Struct_140d1b860_base_el*)base)[slotIndex].entry;
    if (unk00->nextInChain == -2LL) {
        unk00->nextInChain = -1LL;
        Struct_140d1b860_v13* keyNode = (Struct_140d1b860_v13*)*(long long*)pmemAddr->nameRef;
        *(long long*)&unk00->keyNode = (long long)keyNode;
        ++keyNode->refCount;
        Struct_140d1b860_v14* unk08 = (Struct_140d1b860_v14*)pmemAddr->functionRef;
        unk00->isWeakFrame = 0;
        Struct_140d1b860_v15* sharedRef = (Struct_140d1b860_v15*)unk08->sharedRef;
        unk00->sharedRef = (long long)sharedRef;
        if (sharedRef)
            sharedRef->refCount = (sharedRef->refCount + 1) & 0x8fffffffu;
        unk00->localFrame = 0;
        long long localFrame = unk08->frame;
        if (localFrame)
            GASFunctionRefBase_SetLocalFrame((char*)&unk00->sharedRef, (char*)localFrame, unk08->isWeakFrame & 1);
    } else {
        long long unk08 = base->sizeMask;
        unsigned long long unk10 = slotIndex;
        Struct_140d1b860_v19* freeEntry;
        do {
            unk10 = (unsigned long long)unk08 & (unk10 + 1);
            freeEntry = (Struct_140d1b860_v19*)((Struct_140d1b860_base_el*)base)[unk10].entry;
        } while (freeEntry->nextInChain != -2LL);
        unsigned long long naturalIndex = (unsigned long long)unk00->keyNode->unk14 & (unsigned long long)unk08;
        if (naturalIndex == slotIndex) {
            GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(&freeEntry->nextInChain, &unk00->nextInChain);
            Struct_140d1b860_v21* storedNode = (Struct_140d1b860_v21*)*(long long*)pmemAddr->nameRef;
            ++storedNode->refCount;
            Struct_140d1b860_v22* unk18 = (Struct_140d1b860_v22*)unk00->keyNode;
            if (--unk18->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)unk18);
            *(long long*)&unk00->keyNode = (long long)storedNode;
            GASFunctionRefBase_Assign(&unk00->sharedRef, (long long*)pmemAddr->functionRef);
            unk00->nextInChain = unk10;
        } else {
            long long* chainLink = (long long*)(&((unsigned long long*)base)[(5 * (long long)naturalIndex + 2)]);
            while (*chainLink != (long long)slotIndex)
                chainLink = (long long*)(&((unsigned long long*)base)[(5 * (*chainLink) + 2)]);
            GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(&freeEntry->nextInChain, &unk00->nextInChain);
            *chainLink = unk10;
            Struct_140d1b860_v26* saved = (Struct_140d1b860_v26*)*(long long*)pmemAddr->nameRef;
            ++saved->refCount;
            Struct_140d1b860_v27* unk18 = (Struct_140d1b860_v27*)unk00->keyNode;
            if (--unk18->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)unk18);
            *(long long*)&unk00->keyNode = (long long)saved;
            GASFunctionRefBase_Assign(&unk00->sharedRef, (long long*)pmemAddr->functionRef);
            unk00->nextInChain = -1LL;
        }
    }
}
}
