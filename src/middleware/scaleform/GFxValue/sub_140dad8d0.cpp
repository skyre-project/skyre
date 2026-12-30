// name: GASPointProto::Offset  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 4 matched callees agree; declared static void GASPointProto::Offset(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dad8d0: builds a Point from child elements (vec pair) and updates it via daf2a0/daf960 helpers.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140dad8d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dad8d0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dad8d0_a1) == 0x40, "Struct_140dad8d0_a1 layout");
}
struct Val;
extern "C" char DAT_141a2d4dc[];
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" void GASPointObject_GetProperties_af2a0(char* a, char* env, double* out);  // 140daf2a0
extern "C" void GASPointObject_SetProperties_af960(char* a, char* env, double* out);  // 140daf960

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dad8d0(GASFnCall* fnCall) {
    char* thisPtr;
    char* thisPoint;
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v10 +0x0, v11 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x10];
    using slf_v10_t0 = double;
    slf_v10_t0& pointX = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = double;
    slf_v10_t1& pointY = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x8);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    char buffer[32];
    char argValue[32];
    double deltaY;
    double deltaX;

    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x10)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_Point, 0, 0);
        return;
    }
    thisPtr = (char*)fnCall->ThisPtr;
    argValue[0] = 0;
    thisPoint = thisPtr - 0x20;
    buffer[0] = 0;
    if (!thisPtr)
        thisPoint = 0;
    if (fnCall->NArgs > 0) {
        GASValue_assign((unsigned char*)argValue, (unsigned char*)GASFnCall_Arg(fnCall, 0));
        if (fnCall->NArgs > 1) {
            GASValue_assign((unsigned char*)buffer, (unsigned char*)GASFnCall_Arg(fnCall, 1));
        }
    }
    GASPointObject_GetProperties_af2a0(thisPoint, (char*)fnCall->Env, &pointX);
    deltaY = GASValue_ToNumber((Val*)buffer, (char*)fnCall->Env);
    deltaX = GASValue_ToNumber((Val*)argValue, (char*)fnCall->Env);
    pointX = pointX + deltaX;
    pointY = pointY + deltaY;
    GASPointObject_SetProperties_af960(thisPoint, (char*)fnCall->Env, &pointX);
    GASValue_dtor(buffer);
    GASValue_dtor(argValue);
}
