// name: GASFunctionProto::GASFunctionProto  // src: GUESS (confidence: medium) (constructor of the function prototype: GASObject, GASPrototype, then its own vtables and its functions when asked)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d16250: object init -- zero fields, set vtables, call sub-initializers, conditional 13360 call when a5 != 0.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d16250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFunctionProto at the same offsets
struct Struct_140d16250_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* __vftable_GASObjectInterface;  // 20
    unsigned char _pad_28[0x40];
    void* __vftable_GASPrototypeBase;                        // 68
    long long constructorFunction;                    // 70  src: GUESS (medium)
    long long constructorFrame;                    // 78  src: GUESS (low)
    char constructorFlags;                         // 80  src: GUESS (low)
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    char unk98;                         // 98
    unsigned char _pad_99[0x7];
    long long pInterfaces;  // A0
};
static_assert(sizeof(Struct_140d16250_a1) == 0xA8, "Struct_140d16250_a1 layout");
}

extern "C" void GASObject_ctor_11080(char* self, char* stringContext, void* protoObj);  // 140d11080
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" char DAT_141a28148[];
extern "C" char DAT_141a28190[];
extern "C" char DAT_141a28238[];
extern "C" char DAT_141a287b8[];
extern "C" char DAT_141a28800[];
extern "C" char DAT_141a288a8[];
extern "C" char DAT_141a283d0[];

extern "C" char* sub_140d16250(Struct_140d16250_a1* self, long long** stringContext /* src: GUESS (medium) */, void* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */, char initFuncs /* src: GUESS (medium) */) {
    GASObject_ctor_11080((char*)self, (char*)stringContext, prototype);
    self->constructorFlags = 0;
    self->constructorFunction = 0;
    self->constructorFrame = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->pInterfaces = 0;
    self->__vftable = GASPrototype_GASObject_GASEnvironment_vftable;
    self->__vftable_GASObjectInterface = GASPrototype_GASObject_GASEnvironment_vftable_20;
    self->__vftable_GASPrototypeBase = GASPrototype_GASObject_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->__vftable_GASPrototypeBase, (char*)self, stringContext, constructor);
    bool skipInit = initFuncs == 0;
    self->__vftable = DAT_141a287b8;
    self->__vftable_GASObjectInterface = DAT_141a28800;
    self->__vftable_GASPrototypeBase = DAT_141a288a8;
    if (!skipInit) {
        initFuncs = 1;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->__vftable_GASPrototypeBase, (long long)self, (long long*)stringContext,
                                             (long long*)DAT_141a283d0, (unsigned long long)&initFuncs);
    }
    return (char*)self;
}
