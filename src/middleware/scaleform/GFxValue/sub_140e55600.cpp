// name: GASStyleSheetObject::GASStyleSheetObject  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASStyleSheetObject)
// sub_140e55600: constructs object at self from ctx (base init, vtable, fields at +0x20/+0x68/+0x70/+0x78, helper calls).
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3f550.h"

namespace {
// Struct_140e55600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e55600_self {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e55600_self) == 0x80, "Struct_140e55600_self layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(void* a, void* b);  // 140db95c0
extern "C" void GASAsBroadcaster_AddListener(GASEnvironment* a, void* b, void* c);  // 140db8df0
extern "C" char DAT_141a3f550[];
extern "C" char DAT_141a3f598[];

extern "C" GVClass_141a3f550* sub_140e55600(GVClass_141a3f550* self, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, environment);
    *(void**)self = DAT_141a3f550;
    self->objectInterface = DAT_141a3f598;
    self->unk68 = 0;
    self->unk70 = 2;
    GStringLH_ctor_fd1b0(((Struct_140e55600_self*)self)->unk78);
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x21);
    GASObject_Set_proto(&self->objectInterface, (long long*)&environment->StringContext_pContext, (char*)protoObj);
    GASAsBroadcaster_InitializeInstance_b95c0(&environment->StringContext_pContext, &self->objectInterface);
    GASAsBroadcaster_AddListener(environment, &self->objectInterface, &self->objectInterface);
    return self;
}
