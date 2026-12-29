// name: GASSelectionCtorFunction::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.143, 4 matched callees agree; declared bool GASSelectionCtorFunction::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Settings-key dispatcher: maps named UI flags (disableFocusAutoRelease, etc.) to bits at +0x25E0, handles modalClip, else falls through to sub_140d13d30.
#include "types/GASValue.h"
#include "types/GASPropFlags.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dc61a0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc61a0_unkF0 {
    unsigned char _pad_0[0x558];
    char unk558;  // 558
};
static_assert(sizeof(Struct_140dc61a0_unkF0) == 0x559, "Struct_140dc61a0_unkF0 layout");
}

namespace {
// Struct_140dc61a0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot at the same offsets
struct Struct_140dc61a0_v9 {
    unsigned char _pad_0[0x25E0];
    unsigned int Flags;  // 25E0
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140dc61a0_v9) == 0x25E8, "Struct_140dc61a0_v9 layout");
}
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" bool GASValue_ToBool(char* p1, GASEnvironment* p2);  // 140d0dde0
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" void GFxMovieRoot_SetModalClip(char* a, void* b, unsigned c);  // 140d52310
extern "C" char GASObject_SetMember(char* a1, GASEnvironment* a2, void* a3, char* a4, char* a5);  // 140d13d30

extern "C" char sub_140dc61a0(char* self, GASEnvironment* environment, void** name, GASValue* value, GASPropFlags* flags) {
    if (((Struct_140dc61a0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->unk558 != 1)
        return GASObject_SetMember(self, environment, name, (char*)value, (char*)flags);

    Struct_140dc61a0_v9* object = (Struct_140dc61a0_v9*)GASEnvironment_GetMovieRoot((char*)environment);
    const char* v10 = *(const char**)(*name);

    if (!crt_strcmp(v10, "disableFocusAutoRelease")) {
        unsigned char isKeyboardEnabled = GASValue_ToBool((char*)value, environment);
        object->Flags &= 0xFF3FFFFFu;
        object->Flags |= (unsigned)isKeyboardEnabled << 0x16;
        return 1;
    }
    if (!crt_strcmp(v10, "alwaysEnableArrowKeys")) {
        unsigned char isRolloverDisabled = GASValue_ToBool((char*)value, environment);
        object->Flags &= 0xFCFFFFFFu;
        object->Flags |= (unsigned)isRolloverDisabled << 0x18;
        return 1;
    }
    if (!crt_strcmp(v10, "alwaysEnableKeyboardPress")) {
        unsigned char isTabDisabled = GASValue_ToBool((char*)value, environment);
        object->Flags &= 0xF3FFFFFFu;
        object->Flags |= (unsigned)isTabDisabled << 0x1A;
        return 1;
    }
    if (!crt_strcmp(v10, "disableFocusRolloverEvent")) {
        unsigned char isArrowDisabled = GASValue_ToBool((char*)value, environment);
        object->Flags &= 0xCFFFFFFFu;
        object->Flags |= (unsigned)isArrowDisabled << 0x1C;
        return 1;
    }
    if (!crt_strcmp(v10, "disableFocusKeys")) {
        unsigned char isFocusVisible = GASValue_ToBool((char*)value, environment);
        object->Flags &= 0x3FFFFFFFu;
        object->Flags |= (unsigned)isFocusVisible << 0x1E;
        return 1;
    }
    if (crt_strcmp(v10, "modalClip"))
        return GASObject_SetMember(self, environment, name, (char*)value, (char*)flags);

    GFxASCharacter* pmovie = GASValue_ToASCharacter((char*)value, environment);
    if (!pmovie || ((int (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)pmovie)->vf2C)(pmovie) != 2)
        pmovie = 0;
    GFxMovieRoot_SetModalClip((char*)object, pmovie, 0);
    return 1;
}
