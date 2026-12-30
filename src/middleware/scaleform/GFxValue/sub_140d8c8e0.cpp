// name: GASTextFieldProto::GASTextFieldProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.842, 2 matched callees agree; declared GASTextFieldProto::GASTextFieldProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140d8c8e0: Scaleform GASTextFieldProto constructor
#include "types/GASFunctionRef.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_RegisterProp_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RegisterProp_a2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_RegisterProp_RegisterProp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RegisterProp_RegisterProp {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_RegisterProp_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RegisterProp_a0 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140d8c8e0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GASTextFieldProto, field names from there)
struct Struct_140d8c8e0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* __vftable_GASObjectInterface;  // 20
    unsigned char _pad_28[0x40];
    unsigned long long pTextField;           // 68
    unsigned long long pIMECompositionStringStyles;           // 70
    void* __vftable_GASPrototypeBase;                        // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    unsigned long long pInterfaces;  // B0
};
static_assert(sizeof(Struct_140d8c8e0_a1) == 0xB8, "Struct_140d8c8e0_a1 layout");
}

namespace {
struct Obj;
}

extern "C" char vtbl_141a2f730[];
extern "C" char vtbl_141a2f778[];
extern "C" char vtbl_141a2f820[];
extern "C" char vtbl_141a2f868[];
extern "C" char vtbl_141a2f910[];
extern "C" char vtbl_141a2f918[];
extern "C" char vtbl_141a2f960[];
extern "C" char vtbl_141a2fa08[];
extern "C" char DAT_141a2edf0[];
extern "C" char DAT_141a2ee80[];

extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" long long GASTextFieldObject_SetIMECompositionStringStyles(char* self, char* imeStyles);  // 140d996a0
extern "C" char GASAsBroadcaster_InitializeProto(long long* stringContext, long long pobj);  // 140db9790
extern "C" char* sub_140e51d40(char* self);

namespace {
typedef void(__fastcall* SetMemberRawFn)(char*, long long*, unsigned long long**, char*, char*);

__forceinline void RegisterProp(char* a1, long long* a2, const char* name, size_t len, char valType, char& flags, unsigned long long*& strObj, char* valBuf) {
    long long v = *a2;
    flags = 2;
    valBuf[0] = valType;
    unsigned long long* s = GASStringManager_CreateConstStringNode(((Struct_RegisterProp_a2*)v)->unk4F8, name, len, 0);
    strObj = s;
    ++*(uint32_t*)&((Struct_RegisterProp_RegisterProp*)s)->unk10;
    (*(SetMemberRawFn*)(((Struct_RegisterProp_a0*)a1)->unk20 + 0x50))((char*)&((Struct_RegisterProp_a0*)a1)->unk20, a2, &strObj, valBuf, &flags);
    unsigned long long* s2 = strObj;
    if ((*(uint32_t*)&((Struct_RegisterProp_RegisterProp*)s2)->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)s2);
    GASValue_dtor(valBuf);
}
}

extern "C" char* sub_140d8c8e0(Struct_140d8c8e0_a1* self, long long* stringContext, char* prototype, GASFunctionRef* constructor /* src: LE_MAP */) {
    char flags;
    unsigned long long* v75;
    char buffer[32];
    char styleStorage[96];

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = vtbl_141a2f730;
    self->__vftable_GASObjectInterface = vtbl_141a2f778;
    self->pTextField = 0;
    self->pIMECompositionStringStyles = 0;
    GASObject_Set_proto(&self->__vftable_GASObjectInterface, stringContext, prototype);
    self->unk90 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unkA8 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->pInterfaces = 0;
    self->__vftable = vtbl_141a2f820;
    self->__vftable_GASObjectInterface = vtbl_141a2f868;
    self->__vftable_GASPrototypeBase = vtbl_141a2f910;
    GASObject_SetConstMemberRaw((char*)&self->__vftable_GASPrototypeBase, (char*)self, (long long**)stringContext, constructor);
    self->__vftable = vtbl_141a2f918;
    long long pobj = self ? (long long)&self->__vftable_GASObjectInterface : 0;
    self->__vftable_GASObjectInterface = vtbl_141a2f960;
    self->__vftable_GASPrototypeBase = vtbl_141a2fa08;
    GASAsBroadcaster_InitializeProto(stringContext, pobj);

    flags = 1;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->__vftable_GASPrototypeBase, (long long)self, stringContext, (long long*)DAT_141a2edf0, (unsigned long long)&flags);

    RegisterProp((char*)self, stringContext, "scroll", 6, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "hscroll", 7, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "maxscroll", 9, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "maxhscroll", 10, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "background", 10, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "backgroundColor", 15, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "border", 6, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "borderColor", 11, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "bottomScroll", 12, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "mouseWheelEnabled", 17, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "antiAliasType", 13, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "autoSize", 8, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "condenseWhite", 13, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "embedFonts", 10, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "html", 4, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "htmlText", 8, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "length", 6, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "maxChars", 8, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "multiline", 9, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "password", 8, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "restrict", 8, 1, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "selectable", 10, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "styleSheet", 10, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "tabIndex", 8, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "text", 4, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "textColor", 9, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "textHeight", 10, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "textWidth", 9, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "type", 4, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "variable", 8, 0xA, flags, v75, buffer);
    RegisterProp((char*)self, stringContext, "wordWrap", 8, 0xA, flags, v75, buffer);

    flags = 1;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->__vftable_GASPrototypeBase, (long long)self, stringContext, (long long*)DAT_141a2ee80, (unsigned long long)&flags);

    char* imeStyles = sub_140e51d40(styleStorage);
    GASTextFieldObject_SetIMECompositionStringStyles((char*)self, imeStyles);
    return (char*)self;
}
