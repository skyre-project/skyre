// name: GFx_SpriteGlobalToLocal  // src: GUESS (confidence: medium) (ActionScript globalToLocal: puts a point's x and y through the inverse of the clip's world matrix)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d57620 -- Scaleform AS2: reads two numeric members (slots +0x418 / +0x420 of the target's property table) through
// the object's GetMember vfunc (+0x58), transforms the pair (x*20, y*20 twips) by the owner's inverse matrix
// (sub_140d35960 -> sub_140d03ee0) and writes the results back / 20.0 through SetMember (+0x50).
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d15060.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d57620_v21: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d57620_v21 {
    unsigned char _pad_0[0x8];
    double number;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d57620_v21) == 0x10, "Struct_140d57620_v21 layout");
}
struct Val;
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(void* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" long long GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(float* a, float* b, float* c);  // 140d03ee0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d57620(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    GASValue_DropRefs((unsigned char*)result);
    result->T = 0;
    char* r = (char*)GFx_SpriteGetTarget(fnCall);
    if (!r) return;
    if (fnCall->NArgs < 1) return;
    GASEnvironment* environment = fnCall->Env;
    long long* unkF0 = (long long*)(Struct_140d67a50**)&environment->StringContext_pContext;
    char* pointArgument = (char*)GASFnCall_Arg((char*)fnCall, 0);
    char* pointObject = (char*)GASValue_ToObjectInterface(pointArgument, (long long)environment);
    if (!pointObject) return;
    alignas(8) unsigned char storage[32];
    alignas(8) unsigned char memberY[32];
    storage[0] = 0;
    memberY[0] = 0;
    (*(void (**)(void*, void*, long long, void*))(*(char**)pointObject + 0x58))(pointObject, unkF0, *unkF0 + 0x418, storage);
    (*(void (**)(void*, void*, long long, void*))(*(char**)pointObject + 0x58))(pointObject, unkF0, *unkF0 + 0x420, memberY);
    if ((unsigned char)(storage[0] - 3) <= 1u && (unsigned char)(memberY[0] - 3) <= 1u) {
        float pointY = GASValue_ToNumber(memberY, (char*)fnCall->Env);
        float pointX = GASValue_ToNumber(storage, (char*)fnCall->Env);
        // one stack object: the two floats passed to the matrix transform as a pair (x, y)
        float pt[2];
        pt[1] = pointY * 20.0f;
        pt[0] = pointX * 20.0f;
        // matrix (6 floats) scratch, later reused as an AS Value {type byte, double @ +8}
        alignas(8) unsigned char buffer[32];
        float out[2];
        unsigned char b49[8];
        GFxMatrix2D_SetIdentity(buffer);
        GFxCharacter_GetWorldMatrix_35960(r, (unsigned*)buffer);
        GMatrix2D_TransformByInverse((float*)buffer, out, pt);
        pt[0] = out[0];
        buffer[0] = 3;
        b49[0] = 0;
        pt[1] = out[1];
        ((Struct_140d57620_v21*)buffer)->number = (double)out[0] / 20.0;
        (*(void (**)(void*, void*, long long, void*, void*))(*(char**)pointObject + 0x50))(pointObject, unkF0, *unkF0 + 0x418, buffer, b49);
        GASValue_dtor(buffer);
        buffer[0] = 3;
        b49[0] = 0;
        ((Struct_140d57620_v21*)buffer)->number = (double)pt[1] / 20.0;
        (*(void (**)(void*, void*, long long, void*, void*))(*(char**)pointObject + 0x50))(pointObject, unkF0, *unkF0 + 0x420, buffer, b49);
        GASValue_dtor(buffer);
    }
    GASValue_dtor(memberY);
    GASValue_dtor(storage);
}
