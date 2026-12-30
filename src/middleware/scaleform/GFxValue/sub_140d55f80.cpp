// name: GFx_SpriteDuplicateMovieClip  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 5 matched callees agree; declared void GFx_SpriteDuplicateMovieClip(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55f80: handle update on a record: reset flag, resolve two sub-values, refcount the result and release the temp.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d55f80_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55f80_v12 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55f80_v12) == 0xC, "Struct_140d55f80_v12 layout");
}

namespace {
// Struct_140d55f80_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55f80_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55f80_v13) == 0x14, "Struct_140d55f80_v13 layout");
}
struct Obj;
struct Val;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" long long GFxASCharacter_CloneDisplayObject(long long a, long long* out, int b, long long c);  // 140d314a0
extern "C" unsigned int GFxCharacter_GetVersion(long long self);  // 140d35710
extern "C" void GASValue_SetAsCharacter(char* p, long long o);  // 140d0d5c0
extern "C" void GRefCountNTSImpl_Release(long long o);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d55f80(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    long long targetChar = GFx_SpriteGetTarget(fnCall);
    if (targetChar) {
        int nArgs = fnCall->NArgs;
        if (nArgs >= 2) {
            long long psource;
            if (nArgs == 3) {
                char* sourceArg = GASFnCall_Arg((char*)fnCall, 2);
                psource = GASValue_ToObjectInterface(sourceArg, (long long)fnCall->Env);
            } else {
                psource = 0;
            }
            long long environment = (long long)fnCall->Env;
            char* nameArgument = GASFnCall_Arg((char*)fnCall, 0);
            long long newname;
            GASValue_ToStringImpl(nameArgument, &newname, environment, -1, 0);
            char* depthArgument = GASFnCall_Arg((char*)fnCall, 1);
            double depthNumber = GASValue_ToNumber((Val*)depthArgument, (char*)fnCall->Env);
            Struct_140d55f80_v12* clone = (Struct_140d55f80_v12*)GFxASCharacter_CloneDisplayObject(targetChar, &newname, (int)depthNumber + 0x4000, psource);
            if (clone)
                ++clone->refCount;
            Struct_140d55f80_v13* newNameNode = (Struct_140d55f80_v13*)newname;
            if (--newNameNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)newNameNode);
            if (GFxCharacter_GetVersion(targetChar) >= 6)
                GASValue_SetAsCharacter((char*)fnCall->Result, (long long)clone);
            if (clone)
                GRefCountNTSImpl_Release((long long)clone);
        }
    }
}
