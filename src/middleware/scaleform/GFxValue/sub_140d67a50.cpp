// name: GASArrayObject::GAS_ArrayConcat  // src: SCALEFORM_SDK (similar code, object vote 0.910, 5 matched callees agree; declared void GASArrayObject::GAS_ArrayConcat(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d67a50 -- build an "Array" object from the parsed items
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf42d0.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140d67a50_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d67a50_owner {
    unsigned char _pad_0[0x20];
    unsigned char arrayPrototype[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d67a50_owner) == 0x28, "Struct_140d67a50_owner layout");
}

namespace {
// Struct_140d67a50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67a50_v4 {
    unsigned char _pad_0[0x94];
    unsigned char unk94;  // 94
};
static_assert(sizeof(Struct_140d67a50_v4) == 0x95, "Struct_140d67a50_v4 layout");
}
namespace {
struct UnusedArg {};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, long long c, long long d);  // 140d0dd80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" long long GASArrayObject_Concat(Struct_140cf42d0* self, long long* scriptEnv, char* environment, UnusedArg value);  // 140d6ba50
extern "C" void* GASFnCall_Arg(char* self, int i);  // 140d0c7f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d67a50(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Array", 0, 0);
        return;
    }
    char* thisObject = (char*)(*(int64_t*)&fnCall->ThisPtr);
    int index = 0;
    Struct_140d67a50_v4* arrayBase = (Struct_140d67a50_v4*)(thisObject - 0x20);
    if (!thisObject)
        arrayBase = 0;
    arrayBase->unk94 = 0;
    GASEnvironment* ctx = (GASEnvironment*)(*(void**)&fnCall->Env);
    GASGlobalContext* owner = ctx->StringContext_pContext;
    GASObject* object = GASEnvironment_OperatorNew_2c5e0(ctx, (char*)(void*)owner->pGlobal, ((Struct_140d67a50_owner*)owner)->arrayPrototype, 0, 0xFFFFFFFF);
    if (object) {
        unsigned char environment[32];
        GASValue_ctor_0bb00(environment, (char*)arrayBase);
        GASArrayObject_Concat((Struct_140cf42d0*)object, (long long*)(*(void**)&fnCall->Env), (char*)environment, UnusedArg());
        GASValue_dtor((char*)environment);
        if (fnCall->NArgs > 0) {
            do {
                void* argumentValue = GASFnCall_Arg((char*)fnCall, index);
                GASArrayObject_Concat((Struct_140cf42d0*)object, (long long*)(*(void**)&fnCall->Env), (char*)argumentValue, UnusedArg());
                ++index;
            } while (index < fnCall->NArgs);
        }
    }
    GASValue_SetAsObject((char*)(*(int64_t*)&fnCall->Result), (char*)object);
    if (object) {
        int refCount = object->RefCount;
        if ((refCount & 0x3FFFFFF) != 0) {
            object->RefCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
}
