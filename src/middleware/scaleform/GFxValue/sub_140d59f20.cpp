// name: GASMovieClipProto::GASMovieClipProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.407, 1 matched callees agree; declared GASMovieClipProto::GASMovieClipProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d59f20 -- Scaleform GFx movie-clip-like object constructor (vtables at +0, +0x20, +0x78): chain of base ctors,
// then registers a bool-valued member (via sub_140d66250/sub_140d14300 on a2[0]+0x410) and the five named
// properties enabled / scale9Grid / tabIndex / trackAsMenu / transform (type 0xa members, vtable slot 0x50).
#include "types/GASObject.h"
#include "types/GASFunctionRef.h"

namespace {
// Struct_addProp_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_addProp_a2 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
}

namespace {
// Struct_addProp_v23: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_addProp_v23 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_addProp_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_addProp_a0 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140d59f20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d59f20_v8 {
    unsigned char _pad_0[0x410];
    unsigned char unk410[0x8];  // 410  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d59f20_v8) == 0x418, "Struct_140d59f20_v8 layout");
}

namespace {
// Struct_140d59f20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASMovieClipProto at the same offsets
struct Struct_140d59f20_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* __vftable_GASObjectInterface;  // 20
    unsigned char _pad_28[0x40];
    long long pSprite;                    // 68
    unsigned short ButtonEventMask;               // 70
    unsigned char HasButtonHandlers;                // 72
    unsigned char _pad_73[0x5];
    void* __vftable_GASPrototypeBase;                        // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    long long unk98;                    // 98
    long long unkA0;                    // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    long long pInterfaces;  // B0
};
static_assert(sizeof(Struct_140d59f20_a1) == 0xB8, "Struct_140d59f20_a1 layout");
}
extern "C" void GASObject_ctor_10ff0(char* self, void** src);  // 140d10ff0
extern "C" void GASMovieClipObject_Set_proto(char* sub20, void** stringContext, void* protoObj);  // 140d672c0
extern "C" void GASObject_SetConstMemberRaw(char* sub78, char* self, void** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(char* sub78, char* self, void** stringContext, void* tbl, unsigned char* flag);  // 140d13360
extern "C" void GASMovieClipObject_SetMemberCommon(char* self, void** stringContext, char* p, void* val);  // 140d66250
extern "C" void GASObject_SetMemberRaw(char* sub20, void** strings, char* p, void* val, unsigned char* flag);  // 140d14300
extern "C" long long GASStringManager_CreateConstStringNode(void* strMgr, const char* s, unsigned long long, int flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* v);  // 140d0be30

extern "C" char vtbl_141a2bf30[];
extern "C" char vtbl_141a2bf78[];
extern "C" char vtbl_141a2c020[];
extern "C" char vtbl_141a2c068[];
extern "C" char vtbl_141a2c110[];
extern "C" char vtbl_141a2c118[];
extern "C" char vtbl_141a2c160[];
extern "C" char vtbl_141a2c208[];
extern "C" char DAT_141a2b450[];

struct MemVal {
    unsigned char type;
    unsigned char pad[7];
    union {
        int i;
        unsigned char b;
    } u;
};

__forceinline static void addProp(char* self, void** a2, const char* name, unsigned len) {
    MemVal v21;
    unsigned char flag = 3;
    long long v23;
    v21.type = 0xa;
    v23 = GASStringManager_CreateConstStringNode(((Struct_addProp_a2*)(*(char**)a2))->unk4F8, name, len, 0);
    ++((Struct_addProp_v23*)v23)->unk10;
    typedef void (*Fn)(char*, void**, long long*, MemVal*, unsigned char*);
    (*(Fn*)(((Struct_addProp_a0*)self)->unk20 + 0x50))((char*)&((Struct_addProp_a0*)self)->unk20, a2, &v23, &v21, &flag);
    if (--((Struct_addProp_v23*)v23)->unk10 == 0)
        GASStringNode_ReleaseNode((void*)v23);
    GASValue_dtor(&v21);
}

extern "C" char* sub_140d59f20(Struct_140d59f20_a1* self, void** stringContext, GASObject* prototype /* src: LE_MAP */, GASFunctionRef* constructor /* src: LE_MAP */) {
    MemVal memVal;
    unsigned char flags;
    GASObject_ctor_10ff0((char*)self, stringContext);
    self->__vftable = vtbl_141a2bf30;
    self->__vftable_GASObjectInterface = vtbl_141a2bf78;
    self->pSprite = 0;
    GASMovieClipObject_Set_proto((char*)&self->__vftable_GASObjectInterface, stringContext, prototype);
    self->ButtonEventMask = 0;
    self->HasButtonHandlers = 0;
    self->unk90 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unkA8 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->pInterfaces = 0;
    self->__vftable = vtbl_141a2c020;
    self->__vftable_GASObjectInterface = vtbl_141a2c068;
    self->__vftable_GASPrototypeBase = vtbl_141a2c110;
    GASObject_SetConstMemberRaw((char*)&self->__vftable_GASPrototypeBase, (char*)self, stringContext, constructor);
    flags = 1;
    self->__vftable = vtbl_141a2c118;
    self->__vftable_GASObjectInterface = vtbl_141a2c160;
    self->__vftable_GASPrototypeBase = vtbl_141a2c208;
    GASPrototypeBase_InitFunctionMembers((char*)&self->__vftable_GASPrototypeBase, (char*)self, stringContext, DAT_141a2b450, &flags);
    Struct_140d59f20_v8* globalContext = (Struct_140d59f20_v8*)*(char**)stringContext;
    flags = 3;
    memVal.type = 2;
    memVal.u.b = 1;
    GASMovieClipObject_SetMemberCommon((char*)self, stringContext, (char*)&globalContext->unk410, &memVal);
    GASObject_SetMemberRaw((char*)&self->__vftable_GASObjectInterface, stringContext, (char*)&globalContext->unk410, &memVal, &flags);
    GASValue_dtor(&memVal);
    addProp((char*)self, stringContext, "enabled", 7);
    addProp((char*)self, stringContext, "scale9Grid", 10);
    addProp((char*)self, stringContext, "tabIndex", 8);
    addProp((char*)self, stringContext, "trackAsMenu", 11);
    addProp((char*)self, stringContext, "transform", 9);
    return (char*)self;
}
