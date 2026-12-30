// name: GASIme::GASIme_140dd3080  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASIme)
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "types/GASIme.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd3080_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd3080_a1 {
    unsigned char _pad_0[0x8];
    void* result;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    void* context;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd3080_a1) == 0x38, "Struct_140dd3080_a1 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a384e0[];
extern "C" char DAT_141a38528[];

// Allocates and builds a 0x68-byte object, hands it to a consumer, then releases one ref.
extern "C" void sub_140dd3080(Struct_140dd3080_a1* request /* src: GUESS (medium) */) {
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    GASIme* obj = (GASIme*)(char*)mm->vtbl->Alloc_A(mm, 0x68, 0);
    if (obj) {
        GASEnvironment* ctx = (GASEnvironment*)request->context;
        GASObject_ctor_10f50((void**)obj, ctx);
        *(void**)obj = GASIme_vftable;
        obj->objectInterface = GASIme_vftable_GASObjectInterface;
        unsigned long long r = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&ctx->StringContext_pContext), 0x16);
        char* sub = (char*)&obj->objectInterface;
        (*(void (**)(char*, char*, unsigned long long))(*(char**)sub + 0x68))(sub, (char*)&ctx->StringContext_pContext, r);
    } else {
        obj = 0;
    }
    GASValue_SetAsObject((char*)request->result, (char*)obj);
    if (obj) {
        unsigned v = obj->RefCount;
        if (v & 0x3ffffff) {
            obj->RefCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)obj);
        }
    }
}
