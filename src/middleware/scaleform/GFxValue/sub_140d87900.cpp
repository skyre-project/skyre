// name: GASLoadVarsLoaderCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASLoadVarsLoaderCtorFunction's vtable 141a2ebd0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d87900: allocate 0x78-byte request object, init vtables, add "application/x-www-form-urlencoded"/"contentType" and "loaded" entries.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GVClass_141a2e8f0.h"
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140d87900_v38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87900_v38 {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_v38) == 0x10, "Struct_140d87900_v38 layout");
}

struct Obj;
extern "C" char DAT_141a2e8f0[];
extern "C" char DAT_141a2e938[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(long long* a, void* b);  // 140db95c0
extern "C" void GASAsBroadcaster_AddListener(char* a, void* b, void* c);  // 140db8df0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GVClass_141a2e8f0* sub_140d87900(void* self, GASEnvironment* environment) {
    void** stringContext = (void**)&environment->StringContext_pContext;
    char* obj = (char *)((GASGlobalContext*)(*stringContext))->pHeap;
    GVClass_141a2e8f0* result = (GVClass_141a2e8f0*)(*(void* (**)(void*, int))(*(char**)obj + 0x50))(obj, 0x78);
    if (!result)
        return result;
    GASObject_ctor_10f50((void**)result, (char*)environment);
    *(char**)result = GASLoadVarsObject_vftable;
    result->unk20 = GASLoadVarsObject_vftable_GASObjectInterface;
    char* protoObj = (char*)GASGlobalContext_GetPrototype((char*)*stringContext, 0x1f);
    GASObject_Set_proto(&result->unk20, (long long*)stringContext, protoObj);
    GASAsBroadcaster_InitializeInstance_b95c0((long long*)stringContext, &result->unk20);
    result->unk68 = 0xBFF0000000000000ULL;
    result->unk70 = 0xBFF0000000000000ULL;
    GASAsBroadcaster_AddListener((char*)environment, &result->unk20, &result->unk20);

    unsigned char flags = 1;
    GASGlobalContext* globalContext = (GASGlobalContext*)*stringContext;
    GASStringNode* constStringNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)globalContext->StringManager, "application/x-www-form-urlencoded", 0x21, 0);
    ++constStringNode->RefCount;
    alignas(8) unsigned char v38_ff[0x20];  // frame_fix: retail frame object v14 (contentSlot), class 20
    typedef char v38_ff_t[16];
    v38_ff_t& contentSlot = *reinterpret_cast<v38_ff_t*>(v38_ff + 0x0);
    contentSlot[0] = 5;
    ((Struct_140d87900_v38*)contentSlot)->stringNode = (char*)constStringNode;
    ++constStringNode->RefCount;
    GASStringNode* contentTypeNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*stringContext))->StringManager, "contentType", 0xB, 0);
    ++contentTypeNode->RefCount;
    GASObject_SetMemberRaw((long long*)&result->unk20, (long long*)stringContext, (long long*)&contentTypeNode, contentSlot, &flags);
    GASStringNode* t = contentTypeNode;
    if (--t->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)t);
    GASValue_dtor(contentSlot);
    if (--constStringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);

    GASGlobalContext* reloadedContext = (GASGlobalContext*)*stringContext;
    unsigned char propertyFlags = 1;
    char loadedValue[64];
    loadedValue[0] = 0;
    GASStringNode* loadedNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)reloadedContext->StringManager, "loaded", 6, 0);
    ++loadedNode->RefCount;
    GASObject_SetMemberRaw((long long*)&result->unk20, (long long*)stringContext, (long long*)&loadedNode, loadedValue, &propertyFlags);
    GASStringNode* t2 = loadedNode;
    if (--t2->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)t2);
    GASValue_dtor(loadedValue);
    return result;
}
