// name: GASBevelFilterProto::Clone  // src: SCALEFORM_SDK (same string literals 0.871, 4 matched callees agree; declared void GASBevelFilterProto::Clone(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de2cd0: BevelFilter-gated apply of a provider object (cleanup with refcount decrement)
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf42d0.h"
#include "global_names.h"

namespace {
// Struct_140de2cd0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2cd0_v4 {
    unsigned char _pad_0[0x68];
    void* filterParams;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2cd0_v4) == 0x70, "Struct_140de2cd0_v4 layout");
}

namespace {
// Struct_140de2cd0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2cd0_v3 {
    unsigned char _pad_0[0x68];
    unsigned char filterParams[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2cd0_v3) == 0x70, "Struct_140de2cd0_v3 layout");
}

namespace {
// Struct_140de2cd0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2cd0_q {
    unsigned char _pad_0[0x158];
    unsigned char filterClassName[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2cd0_q) == 0x160, "Struct_140de2cd0_q layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" char* GASFilterParams_Copy(char* a, char* b);  // 140dde680
extern "C" char DAT_141a2d620[];

extern "C" void sub_140de2cd0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x29)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_BevelFilter, 0, 0);
        return;
    }
    char* thisObject = (char*)(*(int64_t*)&fnCall->ThisPtr);
    Struct_140de2cd0_v3* filterObject = (Struct_140de2cd0_v3*)(thisObject - 0x20);
    if (!thisObject)
        filterObject = 0;
    if (filterObject) {
        GASEnvironment* p = (GASEnvironment*)(*(void**)&fnCall->Env);
        GASGlobalContext* q = p->StringContext_pContext;
        GASObject* object = GASEnvironment_OperatorNew_2c5e0(p, (char*)(void*)q->FlashFiltersPackage, ((Struct_140de2cd0_q*)q)->filterClassName, 0, 0xFFFFFFFFu);
        GASFilterParams_Copy((char*)&(((Struct_140de2cd0_v4*)object)->filterParams), (char*)&filterObject->filterParams);
        GASValue_SetAsObject((char*)(*(int64_t*)&fnCall->Result), (char*)object);
        if (object) {
            int refCount = object->RefCount;
            if ((refCount & 0x3ffffff) != 0) {
                object->RefCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    }
}
