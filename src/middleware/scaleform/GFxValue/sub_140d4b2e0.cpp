// name: GFxMovieRoot::InvokeAliasArgs  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared bool GFxMovieRoot::InvokeAliasArgs(char const *,GFxMovieRoot::InvokeAliasInfo const &,GASValue *,char const *,char *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4b2e0: conditional object-resolve/dispatch helper (refcounted pointer pair at a3, result char in AL)
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GASValue.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d4b180.h"

namespace {
// Struct_140d4b2e0_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b2e0_v10 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b2e0_v10) == 0x28, "Struct_140d4b2e0_v10 layout");
}

namespace {
// Struct_140d4b2e0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b2e0_v12 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8C];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b2e0_v12) == 0xA0, "Struct_140d4b2e0_v12 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GFxCharacterHandle_ResolveCharacter(long long a, long long b);  // 140d37030
extern "C" char GAS_InvokeParsed_26aa0(long long a, long long b, long long c, long long d, long long e, long long f, long long g);  // 140d26aa0
extern "C" void GRefCountNTSImpl_Release(long long a);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d4b2e0(GFxMovieRoot* self, long long pmethodName, GFxMovieRoot__InvokeAliasInfo* alias, GASValue* presult, const char* methodArgFmt, long long invokeFlags /* src: GUESS (medium) */) {
    if (!self->pLevel0Movie)
        return 0;
    Struct_140d4b180* unk00 = (Struct_140d4b180*)alias->ThisObject;
    if (unk00) {
        unsigned int* rc = &unk00->refCount;
        *rc = (*rc + 1) & 0x8fffffff;
        unk00 = (Struct_140d4b180*)alias->ThisObject;
    }
    long long unk08 = (long long)(void*)alias->ThisChar;
    Struct_140d4b2e0_v12* character = 0;
    if (unk08) {
        character = (Struct_140d4b2e0_v12*)GFxCharacterHandle_ResolveCharacter(unk08, (long long)self);
        if (character)
            ++character->refCount;
    }
    char* unk20;
    if (unk00) {
        unk20 = (char*)((Struct_140d4b2e0_v10*)unk00)->objectInterface;
    } else {
        unk20 = (char*)&character->objectInterface;
        if (!character)
            unk20 = 0;
    }
    GFxSprite* obj = self->pLevel0Movie;
    long long environment = ((long long (*)(char*))obj->vtbl->vf1C)((char*)obj);
    unsigned char buffer[32];
    GASValue_ctor_0baa0(buffer, (long long*)alias + 2);
    char result = GAS_InvokeParsed_26aa0((long long)buffer, (long long)presult, (long long)unk20, environment, (long long)methodArgFmt, invokeFlags, pmethodName);
    GASValue_dtor((char*)buffer);
    if (character)
        GRefCountNTSImpl_Release((long long)character);
    if (unk00) {
        unsigned int unk10 = unk00->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            unk00->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk00);
        }
    }
    return result;
}
