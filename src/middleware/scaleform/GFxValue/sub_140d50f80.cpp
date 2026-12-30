// name: GFxMovieRoot::ResolveInvokeAlias  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686; declared GFxMovieRoot::InvokeAliasInfo * GFxMovieRoot::ResolveInvokeAlias(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-table lookup on an entry (refcount bump, chain walk, conditional release via sub_140d0a7e0).
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d50f80_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d50f80_unk10_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140d50f80_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d50f80_unk18_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140d50f80_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d50f80_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d50f80_unkF0) == 0x500, "Struct_140d50f80_unkF0 layout");
}

namespace {
// Struct_140d50f80_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d50f80_v13 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d50f80_v13) == 0x18, "Struct_140d50f80_v13 layout");
}

namespace {
// Struct_140d50f80_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d50f80_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (low)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d50f80_v8) == 0x20, "Struct_140d50f80_v8 layout");
}

namespace {
// Struct_140d50f80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d50f80_v5 {
    unsigned char _pad_0[0xF0];
    Struct_140d50f80_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140d50f80_v5) == 0xF8, "Struct_140d50f80_v5 layout");
}

namespace {
// Struct_140d50f80_v12_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d50f80_v12::unk08; class not known)
struct Struct_140d50f80_v12_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d50f80_v12_unk08) == 0x18, "Struct_140d50f80_v12_unk08 layout");
}

namespace {
// Struct_140d50f80_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50f80_v12 {
    long long unk00;                    // 00
    Struct_140d50f80_v12_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140d50f80_v12) == 0x10, "Struct_140d50f80_v12 layout");
}

namespace {
// Struct_140d50f80_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50f80_v6 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140d50f80_v6) == 0x18, "Struct_140d50f80_v6 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80

extern "C" GFxMovieRoot__InvokeAliasInfo* sub_140d50f80(GFxMovieRoot* self, void* pstr) {
    GFxSprite* level0Movie;
    Struct_140d50f80_v5* environmentOwner;
    Struct_140d50f80_v6* stringNode;
    Struct_140d50f80_v8* aliasTable;
    Struct_140d50f80_v12* entry;
    Struct_140d50f80_v13* unk08;
    int unk10;
    unsigned long long sizeMask;
    unsigned long long slotIndex;
    long long unk00;
    long long foundEntry;
    long long result;

    if (!self->pInvokeAliases)
        return nullptr;
    level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return nullptr;
    environmentOwner = (Struct_140d50f80_v5*)((void* (*)(GFxSprite*))level0Movie->vtbl->vf1C)(level0Movie);
    stringNode = (Struct_140d50f80_v6*)GASStringManager_CreateStringNode_09c80(environmentOwner->unkF0->unk4F8, pstr);
    unk10 = stringNode->unk10;
    stringNode->unk10 = unk10 + 1;
    aliasTable = (Struct_140d50f80_v8*)*(char**)self->pInvokeAliases;
    if (!aliasTable)
        goto L12;
    sizeMask = aliasTable->sizeMask;
    slotIndex = (unsigned long long)stringNode->unk14 & sizeMask;
    unk00 = slotIndex;
    entry = (Struct_140d50f80_v12*)&((Struct_140d50f80_unk10_el*)(&aliasTable->unk10))[slotIndex];
    if (entry->unk00 == -2 ||
        ((unsigned long long)entry->unk08->unk14 & sizeMask) != slotIndex)
        goto L12;
    for (;;) {
        unk08 = (Struct_140d50f80_v13*)entry->unk08;
        if (((unsigned long long)unk08->unk14 & sizeMask) == slotIndex && (char*)unk08 == (char*)stringNode)
            break;
        unk00 = entry->unk00;
        if (unk00 == -1)
            goto L12;
        entry = (Struct_140d50f80_v12*)&((Struct_140d50f80_unk10_el*)(&aliasTable->unk10))[unk00];
    }
    if (unk00 >= 0) {
        foundEntry = (long long)((char*)&((Struct_140d50f80_unk18_el*)(&aliasTable->unk18))[unk00]);
        goto done;
    }
L12:
    foundEntry = 0;
done:
    stringNode->unk10 = unk10;
    result = foundEntry + 8;
    if (!foundEntry)
        result = 0;
    if (!unk10)
        GASStringNode_ReleaseNode((Obj*)stringNode);
    return (GFxMovieRoot__InvokeAliasInfo*)result;
}
