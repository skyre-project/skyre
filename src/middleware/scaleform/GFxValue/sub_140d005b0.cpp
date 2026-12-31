// sub_140d005b0: dispatch to one of two lookup routines, then swap a refcounted entry in the table at +0x24a8 and return its first qword.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot__ReturnValueHolder.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d005b0_unk24A8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d005b0_unk24A8 {
    unsigned char _pad_0[0x10];
    char* strings;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    int stringCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140d005b0_unk24A8) == 0x38, "Struct_140d005b0_unk24A8 layout");
}

namespace {
// Struct_140d005b0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d005b0_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d005b0_v20) == 0x14, "Struct_140d005b0_v20 layout");
}

namespace {
// Struct_140d005b0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d005b0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d005b0_v18) == 0x14, "Struct_140d005b0_v18 layout");
}

namespace {
// Struct_140d005b0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d005b0_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d005b0_v21) == 0x14, "Struct_140d005b0_v21 layout");
}
struct Obj;
extern "C" long long GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* self, long long pstr);  // 140d50f80
extern "C" char GFxMovieRoot_InvokeAliasArgs(GFxMovieRoot* self, long long, long long f, char* out, long long methodArgFmt, long long invokeFlags);  // 140d4b2e0
extern "C" char GFxSprite_InvokeArgs(GFxSprite* self, long long methodName, char* out, long long format, long long arguments);  // 140d62fb0
extern "C" void GArrayDataBase_GASString_Resize(char* p, unsigned n);  // 140d007c0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d005b0(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, long long methodName /* src: GUESS (medium) */, long long argFormat /* src: GUESS (medium) */, long long arguments /* src: GUESS (medium) */) {
    char presult[56];
    long long textHandle;
    long long r = 0;
    if (movieRoot->pLevel0Movie == nullptr)
        return 0;
    presult[0] = 0;
    char ok;
    long long f;
    if (movieRoot->pInvokeAliases == nullptr || (f = GFxMovieRoot_ResolveInvokeAlias(movieRoot, methodName)) == 0)
        ok = GFxSprite_InvokeArgs(movieRoot->pLevel0Movie, methodName, presult, argFormat, arguments);
    else
        ok = GFxMovieRoot_InvokeAliasArgs(movieRoot, methodName, f, presult, argFormat, arguments);
    if (ok) {
        ((Struct_140d005b0_unk24A8*)movieRoot->pRetValHolder)->stringCount = 0;
        GFxMovieRoot__ReturnValueHolder* retValHolder = (GFxMovieRoot__ReturnValueHolder*)movieRoot->pRetValHolder;
        unsigned long long oldCount = retValHolder->StringArrayPos;
        retValHolder->StringArrayPos = oldCount + 1;
        GFxMovieRoot__ReturnValueHolder* holder = (GFxMovieRoot__ReturnValueHolder*)movieRoot->pRetValHolder;
        unsigned long long newCount = holder->StringArrayPos;
        if (holder->StringArray_Size < newCount) {
            if (!(unsigned)newCount)
                newCount = 1;
            GArrayDataBase_GASString_Resize((char*)&holder->StringArray, newCount);
        }
        GFxSprite* obj = movieRoot->pLevel0Movie;
        long long ctx = ((long long (*)(void*))obj->vtbl->vf1C)(obj);
        GASValue_ToStringImpl(presult, &textHandle, ctx, -1, 0);
        unsigned long long byteOffset = 8 * oldCount;
        Struct_140d005b0_v18* valueNode = (Struct_140d005b0_v18*)textHandle;
        char* slotBase = ((Struct_140d005b0_unk24A8*)movieRoot->pRetValHolder)->strings;
        ++valueNode->refCount;
        Obj* oldValueNode = *(Obj**)(slotBase + byteOffset);
        if ((((Struct_140d005b0_v20*)oldValueNode)->refCount)-- == 1)
            GASStringNode_ReleaseNode(oldValueNode);
        *(char**)(slotBase + byteOffset) = (char*)valueNode;
        Struct_140d005b0_v21* textNode = (Struct_140d005b0_v21*)textHandle;
        if ((textNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)textNode);
        r = **(long long**)(((Struct_140d005b0_unk24A8*)movieRoot->pRetValHolder)->strings + byteOffset);
    }
    GASValue_dtor(presult);
    return r;
}
