// name: GASStringHash<GASMember>::Set  // src: GUESS (confidence: medium) (replaces the value and flags of a name in the table or adds a new entry)
// sub_140d13b40: Scaleform hash-table update: look up key node *a2 (hash at +0x14, 0x30-byte entries: +0x00 next, +0x08 key, +0x18 value node, +0x20 payload) and replace the value node (refcounted at +0x10) and payload from a3; when absent fall back to the insert path sub_140d10950.

namespace {
// Struct_140d13b40_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d13b40_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d13b40_t_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13b40_t_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140d13b40_t_el) == 0x30, "Struct_140d13b40_t_el layout");
}

namespace {
// Struct_140d13b40_t_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13b40_t_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13b40_t_2) == 0x18, "Struct_140d13b40_t_2 layout");
}

namespace {
// Struct_140d13b40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13b40_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13b40_unk08) == 0x18, "Struct_140d13b40_unk08 layout");
}

namespace {
// Struct_140d13b40_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13b40_t {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13b40_t) == 0x10, "Struct_140d13b40_t layout");
}

namespace {
// Struct_140d13b40_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13b40_v11 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13b40_v11) == 0x18, "Struct_140d13b40_v11 layout");
}

namespace {
// Struct_140d13b40_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13b40_old {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13b40_old) == 0x14, "Struct_140d13b40_old layout");
}

namespace {
// Struct_140d13b40_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d13b40_e {
    long long chainIndex;                    // 00  src: GUESS (low)
    long long entryNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d13b40_e) == 0x10, "Struct_140d13b40_e layout");
}

namespace {
// Struct_140d13b40_k: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d13b40_k {
    unsigned char _pad_0[0x10];
    int refCount;                          // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13b40_k) == 0x18, "Struct_140d13b40_k layout");
}

namespace {
// Struct_140d13b40_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d13b40_rec {
    unsigned char _pad_0[0x18];
    void* keyNode;                        // 18  src: GUESS (medium)
    unsigned char memberValue[0x1];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char memberFlags;                // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140d13b40_rec) == 0x28, "Struct_140d13b40_rec layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_add_Ref(void* a, void* b, void* pair, __int64);  // 140d10950

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d13b40(long long* pmemAddr /* src: GUESS (medium) */, long long* keyHolder /* src: GUESS (medium) */, unsigned char* src /* src: GUESS (medium) */) {
    Struct_140d13b40_k* k = (Struct_140d13b40_k*)*keyHolder;
    Struct_140d13b40_t* t = (Struct_140d13b40_t*)*pmemAddr;
    void* pair[2];
    pair[0] = keyHolder;
    pair[1] = src;
    unsigned int h = k->hashFlags;
    if (!t) return GHashSetBase_GHashNode_GASString_GASMember_add_Ref(pmemAddr, pmemAddr, pair, h);
    unsigned long long m = t->sizeMask;
    unsigned long long idx = m & h;
    Struct_140d13b40_e* e = (Struct_140d13b40_e*)&((Struct_140d13b40_unk10_el*)(((Struct_140d13b40_t_2*)t)->entries))[idx];
    if (e->chainIndex == -2 || ((m & ((Struct_140d13b40_unk08*)e->entryNode)->hashFlags) != idx))
        return GHashSetBase_GHashNode_GASString_GASMember_add_Ref(pmemAddr, pmemAddr, pair, h);
    long long chainIndex = idx;
    for (;;) {
        Struct_140d13b40_v11* entryNode = (Struct_140d13b40_v11*)e->entryNode;
        if ((m & entryNode->hashFlags) == idx && (long long)entryNode == (long long)k) break;
        chainIndex = e->chainIndex;
        if (chainIndex == -1) return GHashSetBase_GHashNode_GASString_GASMember_add_Ref(pmemAddr, pmemAddr, pair, h);
        e = (Struct_140d13b40_e*)&((Struct_140d13b40_unk10_el*)(((Struct_140d13b40_t_2*)t)->entries))[chainIndex];
    }
    if (chainIndex < 0) return GHashSetBase_GHashNode_GASString_GASMember_add_Ref(pmemAddr, pmemAddr, pair, h);
    ++*(unsigned int*)&k->refCount;
    Struct_140d13b40_rec* rec = (Struct_140d13b40_rec*)((Struct_140d13b40_t_el*)t)[chainIndex].unk00;
    Struct_140d13b40_old* old = (Struct_140d13b40_old*)rec->keyNode;
    if (--old->refCount == 0) GASStringNode_ReleaseNode((Obj*)old);
    rec->keyNode = k;
    GASValue_assign((unsigned char*)&rec->memberValue, src);
    long long result = src[1];
    rec->memberFlags = result;
    return result;
}
