// name: GASBitmapDataCtorFunction::LoadBitmapA  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared static void GASBitmapDataCtorFunction::LoadBitmapA(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dab7a0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab7a0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab7a0_v10) == 0x14, "Struct_140dab7a0_v10 layout");
}

namespace {
// Struct_140dab7a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab7a0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dab7a0_v6) == 0x18, "Struct_140dab7a0_v6 layout");
}
struct Obj;
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASBitmapData_LoadBitmap(char* ctx, long long* key);  // 140dabb30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// Look up an entry via ctx and conditionally mark/release it; returns al (approximated).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dab7a0(GASFnCall* self /* src: GUESS (medium) */) {
    GASValue* resultValue = self->Result;
    GASValue_DropRefs(resultValue);
    resultValue->T = 1;
    if (self->NArgs >= 1) {
        long long environment = (long long)self->Env;
        char* argValue = GASFnCall_Arg((char*)self, 0);
        Struct_140dab7a0_v10* linkageId;
        GASValue_ToStringImpl(argValue, (long long*)&linkageId, environment, -1, 0);
        Struct_140dab7a0_v6* bitmap = (Struct_140dab7a0_v6*)GASBitmapData_LoadBitmap((char*)self->Env, (long long*)&linkageId);
        if (bitmap) {
            GASValue_SetAsObject((char*)self->Result, (char*)bitmap);
            int e = bitmap->refCount;
            if (e & 0x3ffffff) {
                bitmap->refCount = e - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)bitmap);
            }
        }
        if (--linkageId->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)linkageId);
    }
    return 0;
}
