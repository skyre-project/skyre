// name: GASDropShadowFilterProto::Clone  // src: SCALEFORM_SDK (same string literals 0.871, 4 matched callees agree; declared void GASDropShadowFilterProto::Clone(GASFnCall const &))
// DropShadowFilter handler: type-0x26 check, resolve/release path, else fallback tail call.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf42d0.h"

namespace {
// Struct_140dde090_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde090_v4 {
    unsigned char _pad_0[0x68];
    void* filterParams;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde090_v4) == 0x70, "Struct_140dde090_v4 layout");
}

namespace {
// Struct_140dde090_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde090_v3 {
    unsigned char _pad_0[0x68];
    unsigned char filterParams[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde090_v3) == 0x70, "Struct_140dde090_v3 layout");
}

namespace {
// Struct_140dde090_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde090_p {
    unsigned char _pad_0[0x140];
    unsigned char filterClassName[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde090_p) == 0x148, "Struct_140dde090_p layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" char* GASFilterParams_Copy(char* a, char* b);  // 140dde680

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dde090(GASFnCall* self) {
    if (GASFnCall_CheckThisPtr(self, 0x26)) {
        char* thisBase = (char*)(*(int64_t*)&self->ThisPtr);
        Struct_140dde090_v3* filterBase = (Struct_140dde090_v3*)(thisBase - 0x20);
        if (!thisBase)
            filterBase = 0;
        if (filterBase) {
            GASEnvironment* ctx = (GASEnvironment*)(*(void**)&self->Env);
            GASGlobalContext* p = ctx->StringContext_pContext;
            GASObject* newFilter = GASEnvironment_OperatorNew_2c5e0(ctx, (char*)(void*)p->FlashFiltersPackage, ((Struct_140dde090_p*)p)->filterClassName, 0, 0xFFFFFFFF);
            GASFilterParams_Copy((char*)&(((Struct_140dde090_v4*)newFilter)->filterParams), (char*)&filterBase->filterParams);
            GASValue_SetAsObject((char*)(*(int64_t*)&self->Result), (char*)newFilter);
            if (newFilter) {
                int refCount = newFilter->RefCount;
                if (refCount & 0x3ffffff) {
                    newFilter->RefCount = refCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)newFilter);
                }
            }
        }
    } else {
        GASFnCall_ThisPtrError((char*)self, "DropShadowFilter", 0, 0);
    }
}
