// name: GASSelectionCtorFunction::SetFocus  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 5 matched callees agree; declared static void GASSelectionCtorFunction::SetFocus(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc3280: resolve child value/ref at a1, dispatch on type tag, update out-slot at a1+8.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d57e90.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140dc3280_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3280_v28 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3280_v28) == 0x14, "Struct_140dc3280_v28 layout");
}

namespace {
// Struct_140dc3280_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3280_v14 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140dc3280_v14) == 0xC, "Struct_140dc3280_v14 layout");
}

namespace {
// Struct_140dc3280_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3280_v16 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140dc3280_v16) == 0xC, "Struct_140dc3280_v16 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int idx);  // 140d0c7f0
extern "C" char GASEnvironment_FindVariable(char* v, void* args, int r8, void* r9);  // 140d24f00
extern "C" void GFxMovieRoot_SetKeyboardFocusTo(char* a, void* b, unsigned int c);  // 140d51eb0
extern "C" char GRefCountNTSImpl_Release(void* o);  // 140cf3270

namespace {
struct ArgBlock {
    void* p0;
    void* p1;
    unsigned long long z0, z1;
    unsigned long long z2;
    int n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc3280(GASFnCall* fnCall) {
    char result = 0;
    GASValue* object = fnCall->Result;
    GASValue_DropRefs((unsigned char*)object);
    object->T = 2;
    *(char*)&object->payload = 0;
    if (fnCall->NArgs >= 1 && fnCall->Env) {
        unsigned int controllerIdx = 0;
        GFxASCharacter* targetCharacter = 0;
        char* typeArgument = GASFnCall_Arg((char*)fnCall, 0);
        long long environment = (long long)fnCall->Env;
        if (*typeArgument == 5) {
            char buffer[32];
            buffer[0] = 0;
            char* nameArgument = GASFnCall_Arg((char*)fnCall, 0);
            Struct_140dc3280_v28* targetText = 0;
            GASValue_ToStringImpl(nameArgument, (long long*)&targetText, environment, -1, 0);
            GASEnvironment* reloadedEnvironment = fnCall->Env;
            ArgBlock blk;
            blk.p0 = &targetText;
            blk.z0 = 0;
            blk.z1 = 0;
            blk.z2 = 0;
            blk.p1 = buffer;
            blk.n = 0;
            char variable = GASEnvironment_FindVariable((char*)reloadedEnvironment, &blk, 0, 0);
            long long textNode = (long long)targetText;
            char savedVariable = variable;
            if ((targetText->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)textNode);
            if (savedVariable) {
                if (buffer[0] == 7) {
                    GFxASCharacter* asCharacter = GASValue_ToASCharacter(buffer, fnCall->Env);
                    targetCharacter = (GFxASCharacter*)asCharacter;
                    if (asCharacter)
                        ++asCharacter->RefCount;
                }
            }
            GASValue_dtor(buffer);
        } else {
            char* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
            GFxASCharacter* asCharacter = GASValue_ToASCharacter(argumentSlot, (void*)environment);
            targetCharacter = (GFxASCharacter*)asCharacter;
            if (asCharacter)
                ++asCharacter->RefCount;
        }
        GASEnvironment* env = fnCall->Env;
        if (*(unsigned char*)&((GASGlobalContext*)(Struct_140d67b60*)env->StringContext_pContext)->GFxExtensions == 1 && fnCall->NArgs >= 2) {
            char* indexArgument = GASFnCall_Arg((char*)fnCall, 1);
            controllerIdx = ((unsigned long long (*)(char*, long long))GASValue_ToUInt32)(indexArgument, (long long)env);
        }
        if (targetCharacter) {
            if (((unsigned char (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)targetCharacter)->vf37)(targetCharacter)) {
                char* movieRoot = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
                GFxMovieRoot_SetKeyboardFocusTo(movieRoot, targetCharacter, controllerIdx);
                GASValue* focusResult = fnCall->Result;
                GASValue_DropRefs((unsigned char*)focusResult);
                focusResult->T = 2;
                *(char*)&focusResult->payload = 1;
            }
            return GRefCountNTSImpl_Release(targetCharacter);
        } else {
            char* clearedMovieRoot = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
            GFxMovieRoot_SetKeyboardFocusTo(clearedMovieRoot, 0, controllerIdx);
            GASValue* clearResult = fnCall->Result;
            GASValue_DropRefs((unsigned char*)clearResult);
            clearResult->T = 2;
            *(char*)&clearResult->payload = 1;
        }
    }
    return result;
}
