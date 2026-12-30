// name: GASMathCtorFunction::GASMathCtorFunction  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.700, 1 matched callees agree; declared GASMathCtorFunction::GASMathCtorFunction(GASStringContext *))
// sub_140db7490 -- constructor of the AS "Math" object: base ctor sub_140d16080(this, ctx, sub_140db7e80),
// vtables 141a34498 / 141a34520 (+0x20), then registers the eight number constants through the
// interface vfunc +0x50 (this+0x20): E, LN2, LOG2E, LN10, LOG10E, PI, SQRT1_2, SQRT2 (a type-3 value
// each; name string = interned via sub_140d09b20(ctx[0x4f8], str, len, 0), refcount ++ before / -- after,
// sub_140d0a7e0 when it hits zero), finally sub_140d1d920(this+0x20, ctx, DAT_141a34050, 7).  Returns this.
#include "types/GASMathCtorFunction.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_defConst_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_defConst_a2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_defConst_v25: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_defConst_v25 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char GASMathCtorFunction_GlobalCtor(void* stateObject);  // 140db7e80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" char DAT_141a34498[];
extern "C" char DAT_141a34520[];
extern "C" char DAT_141a34050[];

namespace {
struct Num {  // number variant (type 3), slot value at +8
    unsigned char type;
    char pad[7];
    unsigned long long bits;
    unsigned long long pad2[2];
};
typedef void (*SetFn)(void* self, void* ctx, void* name, void* val, char* mode);

__forceinline void defConst(unsigned long long* a1, long long* a2, const char* name, unsigned len, unsigned long long bits) {
    Num v22;
    char v24;
    unsigned long long* v25;
    v22.bits = bits;
    v22.type = 3;
    v24 = 0;
    v25 = GASStringManager_CreateConstStringNode(((Struct_defConst_a2*)(*a2))->unk4F8, name, len, 0);
    ++((Struct_defConst_v25*)v25)->unk10;
    (*(SetFn*)(a1[4] + 0x50))(a1 + 4, a2, &v25, &v22, &v24);
    int* rc = (int*)&((Struct_defConst_v25*)v25)->unk10;
    if (--*rc == 0)
        GASStringNode_ReleaseNode(v25);
    GASValue_dtor((char*)&v22);
}
}

extern "C" unsigned long long* sub_140db7490(GASMathCtorFunction* mathCtorFunction /* src: GUESS (high) */, long long* str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)mathCtorFunction, (void**)str, (void*)GASMathCtorFunction_GlobalCtor);
    ((unsigned long long*)mathCtorFunction)[0] = (unsigned long long)DAT_141a34498;
    mathCtorFunction->unk20 = (unsigned long long)DAT_141a34520;
    defConst((unsigned long long*)mathCtorFunction, str, "E", 1, 0x4005BF0A8B145769ULL);
    defConst((unsigned long long*)mathCtorFunction, str, "LN2", 3, 0x3FE62E42FEFA39EFULL);
    defConst((unsigned long long*)mathCtorFunction, str, "LOG2E", 5, 0x3FF71547652B82FEULL);
    defConst((unsigned long long*)mathCtorFunction, str, "LN10", 4, 0x40026BB1BBB55516ULL);
    defConst((unsigned long long*)mathCtorFunction, str, "LOG10E", 6, 0x3FDBCB7B1526E50EULL);
    defConst((unsigned long long*)mathCtorFunction, str, "PI", 2, 0x400921FB54442D18ULL);
    defConst((unsigned long long*)mathCtorFunction, str, "SQRT1_2", 7, 0x3FE6A09E667F3BCDULL);
    defConst((unsigned long long*)mathCtorFunction, str, "SQRT2", 5, 0x3FF6A09E667F3BCDULL);
    GASNameFunction_AddConstMembers((void**)&mathCtorFunction->unk20, str, (long long*)DAT_141a34050, 7);
    return (unsigned long long*)mathCtorFunction;
}
