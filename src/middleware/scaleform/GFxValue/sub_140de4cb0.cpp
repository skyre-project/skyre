// name: GASColorMatrixFilterProto::Clone  // src: SCALEFORM_SDK (same string literals 0.871, 4 matched callees agree; declared void GASColorMatrixFilterProto::Clone(GASFnCall const &))
// sub_140de4cb0: if sub_140d0c840(self,0x2a) then refresh/release a provider object, else tail-call sub_140d0dd80 with "ColorMatrixFilter".
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf42d0.h"
#include "global_names.h"

namespace {
// Struct_140de4cb0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4cb0_v4 {
    unsigned char _pad_0[0x68];
    void* filterParams;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4cb0_v4) == 0x70, "Struct_140de4cb0_v4 layout");
}

namespace {
// Struct_140de4cb0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4cb0_v3 {
    unsigned char _pad_0[0x68];
    unsigned char filterParams[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4cb0_v3) == 0x70, "Struct_140de4cb0_v3 layout");
}

namespace {
// Struct_140de4cb0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4cb0_p {
    unsigned char _pad_0[0x160];
    unsigned char filterClassName[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4cb0_p) == 0x168, "Struct_140de4cb0_p layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" char* GASFilterParams_Copy(char* a, char* b);  // 140dde680
extern "C" char DAT_141a2d630[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140de4cb0(GASFnCall* self) {
    if (GASFnCall_CheckThisPtr((void**)self, 0x2a)) {
        char* thisRaw = (char*)(*(int64_t*)&self->ThisPtr);
        Struct_140de4cb0_v3* filterBase = (Struct_140de4cb0_v3*)(thisRaw - 0x20);
        if (!thisRaw)
            filterBase = 0;
        if (filterBase) {
            GASEnvironment* ctx = (GASEnvironment*)(*(void**)&self->Env);
            GASGlobalContext* p = ctx->StringContext_pContext;
            GASObject* copyObject = GASEnvironment_OperatorNew_2c5e0(ctx, (char*)(void*)p->FlashFiltersPackage, ((Struct_140de4cb0_p*)p)->filterClassName, 0, 0xffffffffu);
            GASFilterParams_Copy((char*)&(((Struct_140de4cb0_v4*)copyObject)->filterParams), (char*)&filterBase->filterParams);
            GASValue_SetAsObject((char*)(*(int64_t*)&self->Result), (char*)copyObject);
            if (copyObject) {
                int refCount = copyObject->RefCount;
                if ((refCount & 0x3ffffff) != 0) {
                    copyObject->RefCount = refCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)copyObject);
                }
            }
        }
    } else {
        ((void (*)(char*, char*, void*, void*))GASFnCall_ThisPtrError)((char*)self, str_ColorMatrixFilter, nullptr, nullptr);
    }
}
