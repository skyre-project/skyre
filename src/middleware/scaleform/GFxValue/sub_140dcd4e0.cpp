// name: GASSharedObject::ComputeSizeInBytes  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.706; declared unsigned __int64 GASSharedObject::ComputeSizeInBytes(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcd4e0: pool "data" lookup with refcount bracket, vcall on node, returns stored ctx value
#include "types/GASSharedObject.h"
#include "types/GASObject.h"
#include "types/GASStringNode.h"
#include "types/Struct_140d16ab0.h"
#include "types/GASEnvironment.h"
#include "global_names.h"

struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" char DAT_141a37bc8[];
extern "C" char DAT_141a23598[];

extern "C" long long sub_140dcd4e0(GASSharedObject* self, GASEnvironment* environment) {
    char buffer[40];
    Struct_140d16ab0* globalContext = (Struct_140d16ab0*)(*(int64_t*)&environment->StringContext_pContext);
    buffer[0] = 0;
    GASStringNode* constStringNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char*)globalContext->unk4F8, "data", 4, 0);
    ++constStringNode->RefCount;
    GASObjectInterface_GetMember((char*)&self->objectInterface, (char*)environment);
    if (--constStringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASObject* dataObject = (GASObject*)GASValue_ToObject(buffer, (long long*)environment);
    void* s[3];
    s[1] = environment;
    s[2] = 0;
    s[0] = DAT_141a37bc8;
    char* o = (char*)&dataObject->objectInterfaceVtable;
    (*(void (**)(void*, void*, void*, long long, long long))(*(char**)o + 0x40))(o, &environment->StringContext_pContext, s, 0, 0);
    long long result = (long long)s[2];
    s[0] = GASObjectInterface_MemberVisitor_vftable;
    GASValue_dtor(buffer);
    return result;
}
