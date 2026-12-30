// name: GHashSetBase<GHashNode<GASString,GASMember>>::findIndex  // src: GUESS (confidence: medium) (the index of a name in the chained table by its node's address, or -1)
// Hash-table chain lookup: returns node index of key *a2 in table *a1, or -1.

namespace {
// Struct_140d10dc0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d10dc0_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d10dc0_t_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10dc0_t_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10dc0_t_2) == 0x18, "Struct_140d10dc0_t_2 layout");
}

namespace {
// Struct_140d10dc0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10dc0_key {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10dc0_key) == 0x18, "Struct_140d10dc0_key layout");
}

namespace {
// Struct_140d10dc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10dc0_obj {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10dc0_obj) == 0x18, "Struct_140d10dc0_obj layout");
}

namespace {
// Struct_140d10dc0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10dc0_t {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d10dc0_t) == 0x10, "Struct_140d10dc0_t layout");
}

namespace {
// Struct_140d10dc0_n_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d10dc0_n::unk08; class not known)
struct Struct_140d10dc0_n_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d10dc0_n_unk08) == 0x18, "Struct_140d10dc0_n_unk08 layout");
}

namespace {
// Struct_140d10dc0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10dc0_n {
    long long nextIndex;                    // 00  src: GUESS (medium)
    Struct_140d10dc0_n_unk08* key;    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10dc0_n) == 0x10, "Struct_140d10dc0_n layout");
}
extern "C" long long sub_140d10dc0(long long* members /* src: GUESS (medium) */, long long* keyHolder /* src: GUESS (high) */) {
    Struct_140d10dc0_t* t = (Struct_140d10dc0_t*)*members;
    if (!t) return -1;
    unsigned long long mask = t->mask;
    Struct_140d10dc0_key* key = (Struct_140d10dc0_key*)*keyHolder;
    unsigned long long idx = (unsigned long long)key->hashValue & mask;
    unsigned long long result = idx;
    Struct_140d10dc0_n* n = (Struct_140d10dc0_n*)&((Struct_140d10dc0_unk10_el*)(((Struct_140d10dc0_t_2*)t)->entries))[idx];
    if (n->nextIndex == -2)
        return -1;
    if (((unsigned long long)n->key->unk14 & mask) != idx)
        return -1;
    for (;;) {
        Struct_140d10dc0_obj* obj = (Struct_140d10dc0_obj*)n->key;
        if (((unsigned long long)obj->hashValue & mask) == idx && (char*)obj == (char*)key)
            break;
        result = n->nextIndex;
        if (result == 0xFFFFFFFFFFFFFFFFull)
            return -1;
        n = (Struct_140d10dc0_n*)&((Struct_140d10dc0_unk10_el*)(((Struct_140d10dc0_t_2*)t)->entries))[result];
    }
    return result;
}
