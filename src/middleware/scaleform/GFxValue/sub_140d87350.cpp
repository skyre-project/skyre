// name: GASLoadVarsObject::GASLoadVarsObject  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASLoadVarsObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d87350: init object vtables, build form-urlencoded content-type/"loaded" request params via refcounted strings.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GVClass_141a2e8f0.h"
#include "global_names.h"

namespace {
// Struct_140d87350_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87350_v13 {
    unsigned char _pad_0[0x8];
    unsigned long long stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87350_v13) == 0x10, "Struct_140d87350_v13 layout");
}

struct Obj;

extern "C" char DAT_141a2e8f0[];
extern "C" char DAT_141a2e938[];

extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(char* a, void** b);  // 140db95c0
extern "C" void GASAsBroadcaster_AddListener(char* a, void** b, void** c);  // 140db8df0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140d87350(GVClass_141a2e8f0* self, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    *(void**)self = GASLoadVarsObject_vftable;
    void** rdi = (void**)&environment->StringContext_pContext;
    ((void**)self)[4] = GASLoadVarsObject_vftable_GASObjectInterface;
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)*rdi, 0x1F);
    GASObject_Set_proto(&self->unk20, (long long*)rdi, (char*)protoObj);
    GASAsBroadcaster_InitializeInstance_b95c0((char*)rdi, &self->unk20);
    ((unsigned long long*)self)[0xD] = 0xBFF0000000000000ULL;
    ((unsigned long long*)self)[0xE] = 0xBFF0000000000000ULL;
    GASAsBroadcaster_AddListener((char*)environment, &self->unk20, &self->unk20);

    unsigned char flags = 1;
    GASStringNode* constStringNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*rdi))->StringManager,
                                                                                                        "application/x-www-form-urlencoded", 0x21, 0);
    ++constStringNode->RefCount;
    alignas(8) unsigned char v13_ff[0x20];  // frame_fix: retail frame object contentTypeSlot (contentTypeSlot), class 20
    typedef char v13_ff_t[16];
    v13_ff_t& contentTypeSlot = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
    ((Struct_140d87350_v13*)contentTypeSlot)->stringNode = (unsigned long long)constStringNode;
    contentTypeSlot[0] = 5;
    ++constStringNode->RefCount;
    GASStringNode* object = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*rdi))->StringManager, "contentType", 0xB, 0);
    ++object->RefCount;
    GASObject_SetMemberRaw((long long*)&self->unk20, (long long*)rdi, (long long*)&object, contentTypeSlot, &flags);
    if (--object->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)object);
    GASValue_dtor(contentTypeSlot);
    if (--constStringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);

    flags = 1;
    contentTypeSlot[0] = 0;
    object = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*rdi))->StringManager, "loaded", 6, 0);
    ++object->RefCount;
    GASObject_SetMemberRaw((long long*)&self->unk20, (long long*)rdi, (long long*)&object, contentTypeSlot, &flags);
    if (--object->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)object);
    GASValue_dtor(contentTypeSlot);
    return (void**)self;
}
