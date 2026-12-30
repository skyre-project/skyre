// name: GFxResourceWeakLib::ResourceNode::HashOp::operator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635; declared unsigned __int64 GFxResourceWeakLib::ResourceNode::HashOp::operator()(GFxResourceWeakLib::ResourceNode const &)const)
// sub_140d07010 -- hash of a polymorphic key (the hash-table rehash helper): resolve the key's {type, arg} handle
// exactly like the first half of sub_140d06040 (kind 0: the type object's vfunc[1] fills a temporary pair; otherwise
// the pair is the AddRef'd {+0x28, +0x30} of the record), AddRef it once more, drop the temporaries, then return
// type->vfunc[4](type, arg) and release (vfunc[2]). 0 when the key resolves to no type.
// The {type, arg} pair at rsp+0x20 is ONE object: retail reads pair[1] through its address.
#include "types/GFxResourceWeakLib__ResourceNode__HashOp.h"

namespace {
// Struct_140d07010_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d07010_key {
    unsigned char _pad_0[0x8];
    void* node;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d07010_key) == 0x10, "Struct_140d07010_key layout");
}

namespace {
// Struct_140d07010_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d07010_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d07010_unk00) == 0x10, "Struct_140d07010_unk00 layout");
}

namespace {
// Struct_140d07010_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d07010_cur {
    void* type;                        // 00  src: GUESS (low)
    void* keyData;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07010_cur) == 0x10, "Struct_140d07010_cur layout");
}

namespace {
// Struct_140d07010_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d07010_rec {
    Struct_140d07010_unk00* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* type;                        // 28  src: GUESS (low)
    void* own;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d07010_rec) == 0x38, "Struct_140d07010_rec layout");
}
extern "C" unsigned long long sub_140d07010(GFxResourceWeakLib__ResourceNode__HashOp* hashOp /* src: GUESS (high) */, Struct_140d07010_key* key) {
    (void)(void*)hashOp;
    Struct_140d07010_rec* rec = (Struct_140d07010_rec*)*(void***)&key->node;
    void* pair[2];  // rsp+0x20
    void* tmp[2];  // rsp+0x30 (kind 0: filled by the type object's vfunc[1])
    Struct_140d07010_cur* cur;
    void* type;
    void* own;  // kind != 0: the record's type object, released after the copy
    void* ownArg;
    unsigned flags;

    if (*(int*)key == 0) {
        cur = (Struct_140d07010_cur*)(*(void**(__fastcall**)(void**, void**))(rec->unk00)->unk08)((void**)rec, tmp);
        ownArg = pair[1];
        own = pair[0];
        flags = 1;
        type = cur->type;
    } else {
        type = rec->type;
        if (type) {
            (*(void(__fastcall**)(void*, void*))(*(char**)type + 8))(type, rec->own);
            type = rec->type;
        }
        ownArg = rec->own;
        cur = (Struct_140d07010_cur*)pair;
        pair[1] = ownArg;
        own = type;
        pair[0] = type;
        flags = 2;
    }
    if (type) {
        (*(void(__fastcall**)(void*, void*))(*(char**)type + 8))(type, cur->keyData);
        type = cur->type;
    }
    void* arg = cur->keyData;

    if (flags & 2) {
        flags &= ~2u;
        if (own) (*(void(__fastcall**)(void*, void*))(*(char**)own + 0x10))(own, ownArg);
    }
    if ((flags & 1) && tmp[0]) (*(void(__fastcall**)(void*, void*))(*(char**)tmp[0] + 0x10))(tmp[0], tmp[1]);

    if (!type) return 0;
    unsigned long long h = (*(unsigned long long(__fastcall**)(void*, void*))(*(char**)type + 0x20))(type, arg);
    (*(void(__fastcall**)(void*, void*))(*(char**)type + 0x10))(type, arg);
    return h;
}
