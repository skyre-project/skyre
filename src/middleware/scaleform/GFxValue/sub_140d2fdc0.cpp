// name: GHashSetBase<GHashNode<GASString,unsigned char>>::add  // src: GUESS (confidence: low) (makes the table larger when needed and puts an entry into its chained place; InitStandardMembers calls it)
// Hash-table insert/replace of a refcounted value keyed by 64-bit key (sub_140d2fdc0).

namespace {
// Struct_140d2fdc0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2fdc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d2fdc0_base_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2fdc0_base_el_2 {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nextInChain[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_base_el_2) == 0x18, "Struct_140d2fdc0_base_el_2 layout");
}

namespace {
// Struct_140d2fdc0_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2fdc0_base_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextInChain;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_base_el) == 0x18, "Struct_140d2fdc0_base_el layout");
}

namespace {
// Struct_140d2fdc0_ov: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2fdc0_ov {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_ov) == 0x14, "Struct_140d2fdc0_ov layout");
}

namespace {
// Struct_140d2fdc0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2fdc0_base {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_base) == 0x10, "Struct_140d2fdc0_base layout");
}

namespace {
// Struct_140d2fdc0_nv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2fdc0_nv {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_nv) == 0x14, "Struct_140d2fdc0_nv layout");
}

namespace {
// Struct_140d2fdc0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2fdc0_v21 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_v21) == 0x14, "Struct_140d2fdc0_v21 layout");
}

namespace {
// Struct_140d2fdc0_ob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2fdc0_ob {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_ob) == 0x14, "Struct_140d2fdc0_ob layout");
}

namespace {
// Struct_140d2fdc0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2fdc0_a3 {
    void* keyRef;                        // 00  src: GUESS (medium)
    void* valueRef;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fdc0_a3) == 0x10, "Struct_140d2fdc0_a3 layout");
}

namespace {
// Struct_140d2fdc0_pb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2fdc0_pb {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long key;                    // 18  src: GUESS (medium)
    unsigned char storedByte;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d2fdc0_pb) == 0x28, "Struct_140d2fdc0_pb layout");
}

namespace {
// Struct_140d2fdc0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2fdc0_result {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140d2fdc0_result) == 0x8, "Struct_140d2fdc0_result layout");
}

namespace {
// Struct_140d2fdc0_slot_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d2fdc0_slot::unk18; class not known)
struct Struct_140d2fdc0_slot_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d2fdc0_slot_unk18) == 0x18, "Struct_140d2fdc0_slot_unk18 layout");
}

namespace {
// Struct_140d2fdc0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2fdc0_slot {
    unsigned char _pad_0[0x10];
    long long nextInChain;                     // 10  src: GUESS (medium)
    Struct_140d2fdc0_slot_unk18* valNode;  // 18  src: GUESS (low)
    unsigned char storedByte;                 // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d2fdc0_slot) == 0x28, "Struct_140d2fdc0_slot layout");
}

namespace {
// Struct_140d2fdc0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2fdc0_t {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2fdc0_t) == 0x10, "Struct_140d2fdc0_t layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(void** a1, long long heap, unsigned long long a3);  // 140d3a120

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140d2fdc0(void** table /* src: GUESS (low) */, long long heap /* src: GUESS (medium) */, Struct_140d2fdc0_a3* entryRec /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (low) */) {
    Struct_140d2fdc0_t* t;
    unsigned long long n;
    Struct_140d2fdc0_base* base;
    long long cur;
    Struct_140d2fdc0_slot* slot;
    unsigned long long idx;
    unsigned long long* link;
    unsigned long long mask;
    unsigned long long j;
    char* sb;
    Struct_140d2fdc0_result* result;
    Struct_140d2fdc0_pb* pb;
    Struct_140d2fdc0_nv* nv;
    Struct_140d2fdc0_ob* ob;
    Struct_140d2fdc0_v21* valNode;

    t = (Struct_140d2fdc0_t*)*table;
    if (t) {
        mask = t->mask;
        if (5ULL * t->entryCount <= 4ULL * mask + 4ULL)
            goto L6;
        n = 2ULL * mask + 2ULL;
    } else {
        n = 8;
    }
    GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(table, heap, n);
L6:
    idx = ((Struct_140d2fdc0_a1*)(*table))->sizeMask & hash;
    ++*(unsigned long long*)*table;
    base = (Struct_140d2fdc0_base*)*table;
    cur = ((Struct_140d2fdc0_base_el*)base)[idx].nextInChain;
    slot = (Struct_140d2fdc0_slot*)((Struct_140d2fdc0_base_el*)base)[idx].entry;
    if (cur == -2) {
        slot->nextInChain = -1;
        valNode = (Struct_140d2fdc0_v21*)*(long long*)entryRec->keyRef;
        *(long long*)&slot->valNode = (long long)valNode;
        ++valNode->refCount;
        result = (Struct_140d2fdc0_result*)entryRec->valueRef;
        slot->storedByte = result->unk00;
    } else {
        unsigned long long hv = base->sizeMask;
        j = idx;
        do {
            j = hv & (j + 1);
        } while (((Struct_140d2fdc0_base_el*)base)[j].nextInChain != -2);
        pb = (Struct_140d2fdc0_pb*)((Struct_140d2fdc0_base_el*)base)[j].entry;
        unsigned long long home = (unsigned long long)slot->valNode->unk14 & hv;
        if (home == idx) {
            pb->nextInChain = cur;
            Struct_140d2fdc0_ov* ov = (Struct_140d2fdc0_ov*)slot->valNode;
            pb->key = (long long)ov;
            ++ov->refCount;
            pb->storedByte = slot->storedByte;
            nv = (Struct_140d2fdc0_nv*)*(long long*)entryRec->keyRef;
            ++nv->refCount;
            ob = (Struct_140d2fdc0_ob*)slot->valNode;
            if (--ob->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)ob);
            *(long long*)&slot->valNode = (long long)nv;
            result = (Struct_140d2fdc0_result*)entryRec->valueRef;
            slot->storedByte = result->unk00;
            slot->nextInChain = j;
        } else {
            link = (unsigned long long*)(&((Struct_140d2fdc0_base_el*)base)[home].nextInChain);
            for (;;) {
                sb = (char*)((Struct_140d2fdc0_base_el_2*)base)[*link].entry;
                if (*link == idx) break;
                link = (unsigned long long*)((Struct_140d2fdc0_base_el_2*)base)[*link].nextInChain;
            }
            pb->nextInChain = cur;
            Struct_140d2fdc0_ov* ov = (Struct_140d2fdc0_ov*)slot->valNode;
            pb->key = (long long)ov;
            ++ov->refCount;
            pb->storedByte = slot->storedByte;
            *link = j;
            nv = (Struct_140d2fdc0_nv*)*(long long*)entryRec->keyRef;
            ++nv->refCount;
            ob = (Struct_140d2fdc0_ob*)slot->valNode;
            if (--ob->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)ob);
            *(long long*)&slot->valNode = (long long)nv;
            result = (Struct_140d2fdc0_result*)entryRec->valueRef;
            slot->storedByte = result->unk00;
            slot->nextInChain = -1;
        }
    }
    return (long long*)result;
}
