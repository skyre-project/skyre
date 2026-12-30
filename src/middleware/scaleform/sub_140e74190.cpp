// name: GHashsetCachedNodeEntry<GStringLH_HashNode<GFxFontMap::MapEntry, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxFontMap::MapEntry, GString::NoCaseHashFunctor>::NodeHashF>::GHashsetCachedNodeEntry<GStringLH_HashNode<GFxFontMap::MapEntry, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxFontMap::MapEntry, GString::NoCaseHashFunctor>::NodeHashF>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 2 matched callees agree; declared GHashsetCachedNodeEntry<GStringLH_HashNode<GFxFontMap::MapEntry,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxFontMap::MapEntry,GString::NoCaseHashFunctor>::NodeHashF>::GHashsetCachedNodeEntry<GStringLH_HashNode<GFxFontMap::MapEntry,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxFontMap::MapEntry,GString::NoCaseHashFunctor>::NodeHashF>(GHashsetCachedNodeEntry<GStringLH_HashNode<GFxFontMap::MapEntry,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxFontMap::MapEntry,GString::NoCaseHashFunctor>::NodeHashF> const &))
// Copy-constructs a 0x30-byte record: 16-byte header copy, two sub-init calls, four dword copies; returns dst.
#include "types/Struct_140e73fa0.h"

namespace {
// Struct_140e74190_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e74190_src_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e74190_src_2) == 0x18, "Struct_140e74190_src_2 layout");
}

namespace {
// Struct_140e74190_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e74190_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e74190_src) == 0x10, "Struct_140e74190_src layout");
}

namespace {
// Struct_140e74190_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e74190_dst {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned long long name;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140e74190_dst) == 0x30, "Struct_140e74190_dst layout");
}

namespace {
// Struct_140e74190_srcTail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e74190_srcTail {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140e74190_srcTail) == 0x20, "Struct_140e74190_srcTail layout");
}
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" unsigned long long GStringLH_CopyConstructHelper(unsigned long long* out, unsigned long long* src);  // 140cfe4b0

extern "C" char* sub_140e74190(Struct_140e74190_dst* dst /* src: GUESS (high) */, Struct_140e73fa0* src /* src: GUESS (high) */) {
    Struct_140e74190_srcTail* srcTail = (Struct_140e74190_srcTail*)((Struct_140e74190_src_2*)src)->unk10;  // src: GUESS (medium) (second half of the source record)
    dst->entryCount = src->entryCount;
    dst->sizeMask = src->sizeMask;
    GStringLH_CopyConstructHelper(&dst->name, (unsigned long long*)srcTail);  // src: GUESS (low)
    GString_ctor_fc640(&dst->unk18, &srcTail->unk08);  // src: GUESS (low)
    dst->unk20 = srcTail->unk10;
    dst->unk24 = srcTail->unk14;
    dst->unk28 = srcTail->unk18;
    dst->unk2C = srcTail->unk1C;
    return (char*)dst;  // src: GUESS (low)
}
