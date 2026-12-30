// name: GASMovieClipLoader::GASMovieClipLoader  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASMovieClipLoader)
// Constructs object at self: base init, vtables at +0 and +0x20, field +0x68 = 0, virtual init from ctx+0xf0; returns self.
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2e370.h"
#include "global_names.h"

namespace {
// Struct_140d85270_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85270_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d85270_unk20) == 0x70, "Struct_140d85270_unk20 layout");
}
extern "C" void** GASObject_ctor_10f50(GASObject* self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(void* a, void* b);  // 140db95c0
extern "C" char DAT_141a2e370[];
extern "C" char DAT_141a2e3e0[];

extern "C" void** sub_140d85270(GVClass_141a2e370* self, GASEnvironment* ctx) {
    GASObject_ctor_10f50(self, ctx);
    ((void**)self)[0] = GASMovieClipLoader_vftable;
    self->objectInterfaceVtable = GASMovieClipLoader_vftable_GASObjectInterface;
    self->progressByPath = 0;
    unsigned long long v = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&ctx->StringContext_pContext), 0x1d);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140d85270_unk20*)self->objectInterfaceVtable)->unk68)(&self->objectInterfaceVtable, (char*)&ctx->StringContext_pContext, v);
    GASAsBroadcaster_InitializeInstance_b95c0(&ctx->StringContext_pContext, &self->objectInterfaceVtable);
    return (void**)self;
}
