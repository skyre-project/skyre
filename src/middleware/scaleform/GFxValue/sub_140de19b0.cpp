// name: GASBlurFilterProto::Clone  // src: SCALEFORM_SDK (same string literals 0.871, 4 matched callees agree; declared void GASBlurFilterProto::Clone(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de19b0: BlurFilter guard; resolves object at a1[2]-0x20 and releases one ref on success path
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf42d0.h"

namespace {
// Struct_140de19b0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de19b0_v4 {
    unsigned char _pad_0[0x68];
    void* filterParams;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de19b0_v4) == 0x70, "Struct_140de19b0_v4 layout");
}

namespace {
struct Struct_140de19b0_P;
}

namespace {
// Struct_140de19b0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de19b0_v3 {
    unsigned char _pad_0[0x68];
    unsigned char filterParams[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de19b0_v3) == 0x70, "Struct_140de19b0_v3 layout");
}

namespace {
// Struct_140de19b0_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de19b0_P {
    unsigned char _pad_0[0x150];
    unsigned char filterClassName[0x3F8];        // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* filtersPackage;                       // 548  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de19b0_P) == 0x550, "Struct_140de19b0_P layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" char* GASFilterParams_Copy(char* a, char* b);  // 140dde680

extern "C" void sub_140de19b0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x28)) {
        GASFnCall_ThisPtrError((char*)fnCall, "BlurFilter", 0, 0);
        return;
    }
    __int64 thisObject = (__int64)fnCall->ThisPtr;
    char* filterObject = (char*)(thisObject - 0x20);
    if (!thisObject)
        filterObject = nullptr;
    if (filterObject) {
        Struct_140de19b0_P* P = (Struct_140de19b0_P*)fnCall->Env->StringContext_pContext;
        GASObject* object = GASEnvironment_OperatorNew_2c5e0(fnCall->Env, P->filtersPackage, &P->filterClassName, 0, 0xFFFFFFFF);
        GASFilterParams_Copy((char*)&(((Struct_140de19b0_v4*)object)->filterParams), (char*)((Struct_140de19b0_v3*)filterObject)->filterParams);
        GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
        if (object) {
            int refCount = object->RefCount;
            if ((refCount & 0x3FFFFFF) != 0) {
                object->RefCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    }
}
