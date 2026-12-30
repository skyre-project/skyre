// name: GASRectangleProto::Offset  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.631, 5 matched callees agree; declared void GASRectangleProto::Offset(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da7020: builds two summed-length records from a1's entries and applies scratch-object cleanup.
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140da7020_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da7020_v15 {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da7020_v15) == 0x10, "Struct_140da7020_v15 layout");
}

namespace {
// Struct_140da7020_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da7020_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da7020_a1) == 0x40, "Struct_140da7020_a1 layout");
}
#pragma strict_gs_check(on)
struct Val;
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASRectangleObject_GetProperties_a8f10(char* a, char* b, char* c);  // 140da8f10
extern "C" void GASRectangleObject_SetProperties_a9970(char* a, char* b, char* c);  // 140da9970

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da7020(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x11)) {
        ((void (*)(char*, char*, int, int))GASFnCall_ThisPtrError)((char*)fnCall, "Rectangle", 0, 0);
        return;
    }
    alignas(8) unsigned char v15_ff[0x20];  // frame_fix: retail frame object deltaValue (deltaValue), class 20
    typedef char v15_ff_t[16];
    v15_ff_t& deltaValue = *reinterpret_cast<v15_ff_t*>(v15_ff + 0x0);
    char buffer[32];
    char offsetXValue[32];
    char blk[128];
    char* rectangleValues = blk;
    char* rectangleY = blk + 0x20;
    offsetXValue[0] = 0;
    buffer[0] = 0;
    if (fnCall->NArgs > 0) {
        void* offsetXArgument = GASFnCall_Arg((char*)fnCall, 0);
        GASValue_assign((unsigned char*)offsetXValue, (unsigned char*)offsetXArgument);
        if (fnCall->NArgs > 1) {
            void* offsetYArgument = GASFnCall_Arg((char*)fnCall, 1);
            GASValue_assign((unsigned char*)buffer, (unsigned char*)offsetYArgument);
        }
    }
    long long thisPtr = (long long)fnCall->ThisPtr;
    blk[0] = 0;
    blk[0x20] = 0;
    blk[0x40] = 0;
    blk[0x60] = 0;
    char* rectBase = thisPtr ? (char*)(thisPtr - 0x20) : 0;
    GASRectangleObject_GetProperties_a8f10(rectBase, (char*)&fnCall->Env->StringContext_pContext, rectangleValues);
    double oldX = GASValue_ToNumber((Val*)rectangleValues, (char*)fnCall->Env);
    double deltaX = GASValue_ToNumber((Val*)offsetXValue, (char*)fnCall->Env);
    deltaValue[0] = 3;
    ((Struct_140da7020_v15*)deltaValue)->numberValue = oldX + deltaX;
    GASValue_assign((unsigned char*)rectangleValues, (unsigned char*)deltaValue);
    GASValue_dtor(deltaValue);
    double oldY = GASValue_ToNumber((Val*)rectangleY, (char*)fnCall->Env);
    double deltaY = GASValue_ToNumber((Val*)buffer, (char*)fnCall->Env);
    deltaValue[0] = 3;
    ((Struct_140da7020_v15*)deltaValue)->numberValue = oldY + deltaY;
    GASValue_assign((unsigned char*)rectangleY, (unsigned char*)deltaValue);
    GASValue_dtor(deltaValue);
    GASRectangleObject_SetProperties_a9970(rectBase, (char*)&fnCall->Env->StringContext_pContext, rectangleValues);
    char* p = blk + 128;
    int n = 4;
    do {
        p -= 32;
        GASValue_dtor(p);
        --n;
    } while (n);
    GASValue_dtor(buffer);
    GASValue_dtor(offsetXValue);
}
