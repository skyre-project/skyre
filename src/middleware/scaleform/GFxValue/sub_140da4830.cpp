// name: GASColorTransformProto::GASColorTransformProto  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.611))
// sub_140da4830: constructs AS3 ColorTransform class/instance traits and registers its default numeric properties
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_RegSlot_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RegSlot_a2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140da4830_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASObject, field names from there)
struct Struct_140da4830_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned char colorTransform[0x20];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypeBase[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140da4830_a1) == 0x90, "Struct_140da4830_a1 layout");
}

namespace {
// Struct_140da4830_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da4830_sub {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140da4830_sub) == 0x40, "Struct_140da4830_sub layout");
}

namespace {
struct Obj;
struct ValueSlot {
    unsigned char type;
    char pad[7];
    int flags;
    int pad2;
    void* data1;
    void* data2;
};
}  // namespace

extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" long long DAT_141a31240[];
extern "C" char DAT_141a31270[];
extern "C" char DAT_141a312b8[];
extern "C" char DAT_141a31360[];
extern "C" char DAT_141a313a8[];
extern "C" char DAT_141a31450[];
extern "C" char DAT_141a31458[];
extern "C" char DAT_141a314a0[];
extern "C" char DAT_141a31548[];

namespace {
__forceinline void RegSlot(
    char* self,
    long long* a2,
    const char* name,
    size_t len,
    ValueSlot* val,
    unsigned char* tag,
    unsigned long long** strOut) {
    *tag = 2;
    val->type = 4;
    val->flags = 0;
    unsigned long long* s = GASStringManager_CreateConstStringNode(((Struct_RegSlot_a2*)(*a2))->unk4F8, name, len, 0);
    *strOut = s;
    ++*((int*)s + 4);
    GASObject_SetMemberRaw((long long*)(self + 0x20), a2, (long long*)strOut, (char*)val, tag);
    Obj* o = (Obj*)*strOut;
    if (--*((int*)o + 4) == 0)
        GASStringNode_ReleaseNode(o);
    GASValue_dtor((char*)val);
}
}  // namespace

extern "C" char* sub_140da4830(Struct_140da4830_a1* self, long long* stringContext /* src: GUESS (medium) */, char* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    ValueSlot val;
    unsigned char tag;
    unsigned long long* str;

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASColorTransformObject_vftable;
    self->objectInterfaceVtable = GASColorTransformObject_vftable_GASObjectInterface;
    GRenderer_Cxform_ctor((char*)&self->colorTransform);
    GASObject_Set_proto(&self->objectInterfaceVtable, stringContext, prototype);

    Struct_140da4830_sub* sub = (Struct_140da4830_sub*)&self->prototypeBase;
    sub->unk18 = 0;
    sub->unk08 = 0;
    sub->unk10 = 0;
    sub->unk30 = 0;
    sub->unk20 = 0;
    sub->unk28 = 0;
    sub->unk38 = 0;
    self->__vftable = GASPrototype_GASColorTransformObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASColorTransformObject_vftable_20;
    sub->vtbl = GASPrototype_GASColorTransformObject_vftable_88;
    GASObject_SetConstMemberRaw((char*)sub, (char*)self, (long long**)stringContext, constructor);

    tag = 6;
    self->__vftable = DAT_141a31458;
    self->objectInterfaceVtable = DAT_141a314a0;
    sub->vtbl = DAT_141a31548;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)sub, (long long)self, stringContext, DAT_141a31240, (unsigned long long)&tag);

    RegSlot((char*)self, stringContext, "redMultiplier", 0xDu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "greenMultiplier", 0xFu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "blueMultiplier", 0xEu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "alphaMultiplier", 0xFu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "redOffset", 0x9u, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "greenOffset", 0xBu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "blueOffset", 0xAu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "alphaOffset", 0xBu, &val, &tag, &str);
    RegSlot((char*)self, stringContext, "rgb", 0x3u, &val, &tag, &str);

    return (char*)self;
}
