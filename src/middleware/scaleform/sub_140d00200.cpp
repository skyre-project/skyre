// name: GFxMovieView::Invoke  // src: GUESS (confidence: medium) (runs Invoke with a format and variable arguments and returns the result as text (declared in GFxPlayer.h))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d00200: variadic dispatch via a refcounted slot table at +0x24a8; returns first qword of the resolved slot object
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot__ReturnValueHolder.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d00200_unk24A8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d00200_unk24A8 {
    unsigned char _pad_0[0x10];
    char* strings;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned int stringCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140d00200_unk24A8) == 0x38, "Struct_140d00200_unk24A8 layout");
}

namespace {
// Struct_140d00200_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d00200_old {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00200_old) == 0x14, "Struct_140d00200_old layout");
}

namespace {
// Struct_140d00200_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00200_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d00200_v16) == 0x18, "Struct_140d00200_v16 layout");
}
struct Arr;
struct Obj;

extern "C" void GArrayDataBase_GASString_Resize(Arr* self, unsigned long long newSize);  // 140d007c0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char GFxMovieRoot_InvokeAliasArgs(GFxMovieRoot* self, long long pmethodName, long long* alias, unsigned char* presult, char* methodArgFmt, long long invokeFlags);  // 140d4b2e0
extern "C" long long GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* self, void* pstr);  // 140d50f80
extern "C" unsigned char GFxSprite_InvokeArgs(GFxSprite* self, void* methodName, void* result, void* format, long long arguments);  // 140d62fb0

extern "C" __int64 sub_140d00200(GFxMovieRoot* self, void* pmethodName /* src: GUESS (medium) */, char* methodArgFmt, ...) {
    long long va = (long long)((char*)&methodArgFmt + 8);
    if (!self->pLevel0Movie)
        return 0;
    char presult[48];
    unsigned char ok;
    presult[0] = 0;
    if (self->pInvokeAliases != nullptr) {
        long long invokeAlias = GFxMovieRoot_ResolveInvokeAlias(self, pmethodName);
        if (invokeAlias) {
            ok = GFxMovieRoot_InvokeAliasArgs(self, (long long)pmethodName, (long long*)invokeAlias, (unsigned char*)presult, methodArgFmt, va);
            goto L8;
        }
    }
    ok = GFxSprite_InvokeArgs(self->pLevel0Movie, pmethodName, presult, methodArgFmt, va);
L8:
    __int64 result = 0;
    if (ok) {
        ((Struct_140d00200_unk24A8*)self->pRetValHolder)->stringCount = 0;
        GFxMovieRoot__ReturnValueHolder* retValHolder = (GFxMovieRoot__ReturnValueHolder*)self->pRetValHolder;
        unsigned long long unk30 = retValHolder->StringArrayPos;
        retValHolder->StringArrayPos = unk30 + 1;
        GFxMovieRoot__ReturnValueHolder* reloadedRetValHolder = (GFxMovieRoot__ReturnValueHolder*)self->pRetValHolder;
        unsigned int n = reloadedRetValHolder->StringArrayPos;
        if (reloadedRetValHolder->StringArray_Size < n) {
            if (n < 1u)
                n = 1;
            GArrayDataBase_GASString_Resize((Arr*)&reloadedRetValHolder->StringArray, n);
        }
        GFxSprite* obj = self->pLevel0Movie;
        long long ctx = ((long long (*)(void*))obj->vtbl->vf1C)(obj);
        long long resultText;
        GASValue_ToStringImpl(presult, &resultText, ctx, -1, 0);
        Struct_140d00200_v16* object = (Struct_140d00200_v16*)resultText;
        char* unk10 = ((Struct_140d00200_unk24A8*)self->pRetValHolder)->strings;
        ++object->refCount;
        char** slot = &((char**)unk10)[unk30];
        Struct_140d00200_old* old = (Struct_140d00200_old*)*slot;
        if (--old->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)old);
        *slot = (char*)object;
        if (--object->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)object);
        char* base2 = ((Struct_140d00200_unk24A8*)self->pRetValHolder)->strings;
        result = *((long long**)base2)[unk30];
    }
    GASValue_dtor(presult);
    return result;
}
