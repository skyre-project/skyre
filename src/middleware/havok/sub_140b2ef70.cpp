// name: hkRootLevelContainer::findObjectByType  // src: FO4_PDB (hkRootLevelContainer::findObjectByType, obj order: same position between paired neighbours, sim 0.98)
// sub_140b2ef70 -- scan 24-byte entries (array at *self, count at +8) starting at the entry whose
// +0x10 equals key; return entry+0x10's value for the first entry whose resolved name matches x.

namespace {
// Struct_Resolve_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Resolve_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140b2ef70_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b2ef70_unk00_el {
    unsigned char _pad_0[0x10];
    long long classInfo;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140b2ef70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2ef70_p {
    unsigned char _pad_0[0x10];
    long long classInfo;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2ef70_p) == 0x18, "Struct_140b2ef70_p layout");
}

namespace {
// Struct_140b2ef70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2ef70_self {
    long long entries;                    // 00  src: GUESS (medium)
    long long entryCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2ef70_self) == 0x10, "Struct_140b2ef70_self layout");
}
extern "C" long long hkaInterleavedUncompressedAnimation_dtor_fab20(void*);  // 140bfab20
extern "C" unsigned long long hkClass_getName(long long);  // 140ab16c0
extern "C" int hkString_strCmp(void*, unsigned long long);  // 140aa58f0
namespace {
static __forceinline unsigned long long Resolve(char* base, long long off) {
    if (hkaInterleavedUncompressedAnimation_dtor_fab20(base + 0x10 + off) == 0) return ((Struct_Resolve_base*)((char*)base + off))->unk08 & 0xfffffffffffffffeull;
    return hkClass_getName(hkaInterleavedUncompressedAnimation_dtor_fab20(base + 0x10 + off));
}
}
struct Opaque_140b2ef70_x;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b2ef70(Struct_140b2ef70_self* self, Opaque_140b2ef70_x* typeName /* name src: FO4_PDB */, long long key) {
    int i = 0;
    long long off = 0;
    Struct_140b2ef70_p* p;
    do {
        if (key == 0 || (int)self->entryCount <= i) break;
        i = i + 1;
        p = (Struct_140b2ef70_p*)(self->entries + off);
        off = off + 0x18;
    } while (p->classInfo != key);
    if (i < (int)self->entryCount) {
        off = (long long)i * 0x18;
        do {
            char* base = (char*)self->entries;
            unsigned long long r = Resolve(base, off);
            if (r != 0) {
                base = (char*)self->entries;
                r = Resolve(base, off);
                if (hkString_strCmp(typeName, r) == 0) return ((Struct_140b2ef70_unk00_el*)self->entries)[(long long)i].classInfo;
            }
            i = i + 1;
            off = off + 0x18;
        } while (i < (int)self->entryCount);
    }
    return 0;
}
