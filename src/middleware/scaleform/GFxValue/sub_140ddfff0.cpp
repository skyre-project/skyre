// name: GASGlowFilterProto::Clone  // src: SCALEFORM_SDK (same string literals 0.871, 4 matched callees agree; declared void GASGlowFilterProto::Clone(GASFnCall const &))
// sub_140ddfff0: GlowFilter check; resolves an object via a1[6] and releases a ref on it, else calls sub_140d0dd80 with "GlowFilter".
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140cf42d0.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140ddfff0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddfff0_v4 {
    unsigned char _pad_0[0x68];
    void* filterParams;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddfff0_v4) == 0x70, "Struct_140ddfff0_v4 layout");
}

namespace {
// Struct_140ddfff0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddfff0_v3 {
    unsigned char _pad_0[0x68];
    unsigned char filterParams[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddfff0_v3) == 0x70, "Struct_140ddfff0_v3 layout");
}

namespace {
// Struct_140ddfff0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddfff0_d {
    unsigned char _pad_0[0x148];
    unsigned char filterClassName[0x400];        // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* filtersPackage;                       // 548  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddfff0_d) == 0x550, "Struct_140ddfff0_d layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" char* GASFilterParams_Copy(char* a, char* b);  // 140dde680
extern "C" char DAT_141a2d600[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ddfff0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x27)) {
        uintptr_t thisRaw = (uintptr_t)fnCall->ThisPtr;
        char* filterBase = (char*)(thisRaw - 0x20);
        if (!thisRaw)
            filterBase = nullptr;
        if (filterBase) {
            GASEnvironment* ctx = fnCall->Env;
            Struct_140ddfff0_d* d = (Struct_140ddfff0_d*)(*(int64_t*)&ctx->StringContext_pContext);
            GASObject* copyObject = GASEnvironment_OperatorNew_2c5e0(ctx, d->filtersPackage, &d->filterClassName, 0, 0xFFFFFFFFu);
            GASFilterParams_Copy((char*)&(((Struct_140ddfff0_v4*)copyObject)->filterParams), (char*)((Struct_140ddfff0_v3*)filterBase)->filterParams);
            GASValue_SetAsObject((char*)fnCall->Result, (char*)copyObject);
            if (copyObject) {
                int eax = copyObject->RefCount;
                if (eax & 0x3ffffff) {
                    copyObject->RefCount = eax - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)copyObject);
                }
            }
        }
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, str_GlowFilter, 0, 0);
    }
}
