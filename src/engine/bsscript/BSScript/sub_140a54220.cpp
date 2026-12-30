// name: BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>, vtref sim 0.87)
// NativeFunction1<TESObjectREFR,bool,BSFixedString const&> ctor: base init, vtable, fields, TLS tag scope
#include "types/Struct_140a54220.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a54220_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a54220_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a54220_unk30) == 0x10, "Struct_140a54220_unk30 layout");
}

// Opaque_140a54220_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a54220_handler;

extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" char DAT_1419acdc0[];
extern "C" unsigned int DAT_14369a278;

extern "C" Struct_140a54220* sub_140a54220(Struct_140a54220* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, Opaque_140a54220_handler* handler /* src: GUESS (low) */) {
    BSScript_NF_util_NativeFunctionBase_ctor(self, name, cls, 0, 1);  // src: GUESS (low)
    unsigned long long idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    self->unk00 = BSScript_NativeFunction1_TESObjectREFR_bool_BSFixedString_Ref_vftable;
    char* tls = (char*)__readgsqword(0x58);
    self->unk50 = handler;
    unsigned int* tag = (unsigned int*)(((char**)tls)[idx] + 0x768);  // src: GUESS (medium) TLS tag slot
    unsigned int old = *tag;  // src: GUESS (medium) saved tag to restore
    *tag = 0x14;
    u64 t = 0;  // src: GUESS (low) packed value, low dword 5
    *(unsigned int*)&t = 5;
    self->unk28 = t;
    unsigned long long t2 = 0;  // src: GUESS (low) packed value, low dword 2
    *(unsigned int*)&t2 = 2;
    ((Struct_140a54220_unk30*)self->unk30)->paramType = t2;
    *tag = old;
    return self;
}
