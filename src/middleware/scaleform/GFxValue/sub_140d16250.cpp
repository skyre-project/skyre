// name: GASFunctionProto::GASFunctionProto  // src: GUESS (confidence: medium) (constructor of the function prototype: GASObject, GASPrototype, then its own vtables and its functions when asked)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d16250: object init -- zero fields, set vtables, call sub-initializers, conditional 13360 call when a5 != 0.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d16250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d16250_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x40];
    void* unk68;                        // 68
    long long unk70;                    // 70
    long long unk78;                    // 78
    char unk80;                         // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    char unk98;                         // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140d16250_a1) == 0xA8, "Struct_140d16250_a1 layout");
}

extern "C" void GASObject_ctor_11080(char* self, char* p2, void* p3);  // 140d11080
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** p3, void* p4);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long p2, long long* p3, long long* p4, unsigned long long p5);  // 140d13360
extern "C" char DAT_141a28148[];
extern "C" char DAT_141a28190[];
extern "C" char DAT_141a28238[];
extern "C" char DAT_141a287b8[];
extern "C" char DAT_141a28800[];
extern "C" char DAT_141a288a8[];
extern "C" char DAT_141a283d0[];

extern "C" char* sub_140d16250(Struct_140d16250_a1* self, long long** stringContext /* src: GUESS (medium) */, void* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */, char initFuncs /* src: GUESS (medium) */) {
    GASObject_ctor_11080((char*)self, (char*)stringContext, prototype);
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->unk00 = GASPrototype_GASObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASObject_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASObject_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->unk68, (char*)self, stringContext, constructor);
    bool skipInit = initFuncs == 0;
    self->unk00 = DAT_141a287b8;
    self->unk20 = DAT_141a28800;
    self->unk68 = DAT_141a288a8;
    if (!skipInit) {
        initFuncs = 1;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->unk68, (long long)self, (long long*)stringContext,
                                             (long long*)DAT_141a283d0, (unsigned long long)&initFuncs);
    }
    return (char*)self;
}
