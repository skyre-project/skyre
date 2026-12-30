// name: GASPointCtorFunction::Distance  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 4 matched callees agree; declared static void GASPointCtorFunction::Distance(GASFnCall const &))
// sub_140dade60: Scaleform Point.distance(pt1, pt2)
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dade60_obj0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dade60_obj0 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dade60_obj0) == 0x28, "Struct_140dade60_obj0 layout");
}

namespace {
// Struct_140dade60_obj1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dade60_obj1 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dade60_obj1) == 0x28, "Struct_140dade60_obj1 layout");
}

namespace {
struct Value {
    unsigned char type;
    unsigned char pad[7];
    double num;
    char extra[16];
};
typedef Value Val;
}

extern "C" double GASNumberUtil_NaN();  // 140d0b210
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_Add_0c350(Value* self, void* a2, Value* rightOperand);  // 140d0c350
extern "C" char* GASFnCall_Arg(GASFnCall* self, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430

namespace {
struct GFxVal {
    Value v;
    __forceinline GFxVal() {
        v.type = 0;
    }
    __forceinline GFxVal(const GFxVal& o) {
        GASValue_ctor_0b700((char*)&v, (char*)&o.v);
    }
    __forceinline explicit GFxVal(double d) {
        v.num = d;
        v.type = 3;
    }
    __forceinline ~GFxVal() {
        GASValue_dtor((char*)&v);
    }
    __forceinline void SetNumber(double d) {
        if (v.type >= 5u)
            GASValue_DropRefs(&v.type);
        v.num = d;
        v.type = 3;
    }
    __forceinline void SetUndefined() {
        GASValue_DropRefs(&v.type);
        v.type = 0;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dade60(GASFnCall* fnCall /* src: GUESS (medium) */) {
    double nanVal = GASNumberUtil_NaN();
    GFxVal* res = ((GFxVal*)(uint64_t)fnCall->Result);
    res->SetNumber(nanVal);

    if ((*(int*)(uint32_t*)&fnCall->NArgs) <= 1)
        return;

    char* firstArg = GASFnCall_Arg(fnCall, 0);
    Struct_140dade60_obj0* obj0 = (Struct_140dade60_obj0*)GASValue_ToObject(firstArg, (long long*)(Struct_140d192f0*)fnCall->Env);
    char* secondArg = GASFnCall_Arg(fnCall, 1);
    Struct_140dade60_obj1* obj1 = (Struct_140dade60_obj1*)GASValue_ToObject(secondArg, (long long*)(Struct_140d192f0*)fnCall->Env);

    if (!obj0 || !obj1)
        return;

    char* firstInterface = (char*)&obj0->objectInterface;
    char* secondInterface = (char*)&obj1->objectInterface;

    typedef unsigned int(__fastcall * GetObjTypeFn)(void*);
    typedef void(__fastcall * GetMemberFn)(void*, void*, long long, void*);

    if ((*(GetObjTypeFn*)(*(char**)firstInterface + 0x10))(firstInterface) != 0x10 &&
        (*(GetObjTypeFn*)(*(char**)secondInterface + 0x10))(secondInterface) != 0x10) {
        (((GFxVal*)(uint64_t)fnCall->Result))->SetUndefined();
        return;
    }

    Struct_140d192f0* env0 = (Struct_140d192f0*)fnCall->Env;
    GFxVal pt0[2];
    GFxVal pt1[2];

    (*(GetMemberFn*)(*(char**)firstInterface + 0x58))(firstInterface, &env0->stringContext, (long long)env0->stringContext + 0x418, &pt0[0]);
    (*(GetMemberFn*)(*(char**)firstInterface + 0x58))(firstInterface, &env0->stringContext, (long long)env0->stringContext + 0x420, &pt0[1]);

    Struct_140d192f0* env1 = (Struct_140d192f0*)fnCall->Env;
    (*(GetMemberFn*)(*(char**)secondInterface + 0x58))(secondInterface, &env1->stringContext, (long long)env1->stringContext + 0x418, &pt1[0]);
    (*(GetMemberFn*)(*(char**)secondInterface + 0x58))(secondInterface, &env1->stringContext, (long long)env1->stringContext + 0x420, &pt1[1]);

    GFxVal dx(pt1[0]);
    char* env2 = (char*)(Struct_140d192f0*)fnCall->Env;
    double dxVal = GASValue_ToNumber(&dx.v, env2) - GASValue_ToNumber(&pt0[0].v, env2);
    dx.SetNumber(dxVal);

    char* env3 = (char*)(Struct_140d192f0*)fnCall->Env;
    double dxSq = GASValue_ToNumber(&dx.v, env3);
    dxSq *= GASValue_ToNumber(&dx.v, env3);
    dx.SetNumber(dxSq);

    GFxVal dy(pt1[1]);
    char* env4 = (char*)(Struct_140d192f0*)fnCall->Env;
    double dyVal = GASValue_ToNumber(&dy.v, env4) - GASValue_ToNumber(&pt0[1].v, env4);
    dy.SetNumber(dyVal);

    char* env5 = (char*)(Struct_140d192f0*)fnCall->Env;
    double dySq = GASValue_ToNumber(&dy.v, env5);
    dySq *= GASValue_ToNumber(&dy.v, env5);
    dy.SetNumber(dySq);

    GASValue_Add_0c350(&dx.v, (Struct_140d192f0*)fnCall->Env, &dy.v);
    double sum = GASValue_ToNumber(&dx.v, (char*)(Struct_140d192f0*)fnCall->Env);
    double dist = sqrt(sum);

    double finalDist;
    {
        char* env6 = (char*)(Struct_140d192f0*)fnCall->Env;
        GFxVal tmp(dist);
        finalDist = GASValue_ToNumber(&tmp.v, env6);
    }
    GASValue_SetNumber(((unsigned char*)(uint64_t)fnCall->Result), finalDist);
}
