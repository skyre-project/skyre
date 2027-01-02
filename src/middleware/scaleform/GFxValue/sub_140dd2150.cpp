// name: GASIme::BroadcastOnSetConversionMode  // src: SCALEFORM_SDK (same string literals 0.633, 3 matched callees agree; declared void GASIme::BroadcastOnSetConversionMode(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd2150: looks up "System" and the conversion-status handler via vtables, pushes a 0x20 record and calls onSetConversionStatus.
#include "types/GFxTaggedValueSlot.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dd2150_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd2150_v16 {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2150_v16) == 0x10, "Struct_140dd2150_v16 layout");
}

namespace {
// Struct_140dd2150_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2150_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2150_v20) == 0x14, "Struct_140dd2150_v20 layout");
}

struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASAsBroadcaster_BroadcastMessage(char* a, char* b, unsigned long long** c, int d, int e);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd2150(GASEnvironment* environment, GASEnvironment* imeName) {
    void** stringContext_pContext = (void**)&environment->StringContext_pContext;
    char buffer[0x20];
    char statusValue[0x20];
    char memberValue[0x20];
    Struct_140dd2150_v20* constStringNode;
    GASStringNode* object;
    memberValue[0] = 0;
    statusValue[0] = 0;
    object = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*stringContext_pContext))->StringManager, "System", 6, 0);
    ++object->RefCount;
    GASObject* x = ((GASGlobalContext*)(*stringContext_pContext))->pGlobal;
    char* sub = (char*)&x->objectInterfaceVtable;
    if ((*(unsigned char (**)(char*, char*, unsigned long long**, char*))(*(char**)sub + 0x58))(sub, (char*)stringContext_pContext, (unsigned long long**)&object, statusValue)) {
        GASObject* globalObject = (GASObject*)GASValue_ToObject(statusValue, (long long*)environment);
        char* s5 = (char*)&globalObject->objectInterfaceVtable;
        if ((*(unsigned char (**)(char*, char*, char*, char*))(*(char**)s5 + 0x58))(s5, (char*)stringContext_pContext, (char*)*stringContext_pContext + 0xC0, memberValue)) {
            GASObject* imeObject = (GASObject*)GASValue_ToObject(memberValue, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterfaceVtable;
                if (pthis) {
                    GASStringNode* vftable = (GASStringNode*)imeName->__vftable;
                    if (vftable->Size) {
                        buffer[0] = 5;
                        ((Struct_140dd2150_v16*)buffer)->stringNode = (char*)vftable;
                        ++vftable->RefCount;
                        *(long long*)&environment->Stack += 0x20;
                        char* stack = (char*)environment->Stack;
                        if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                            stack = (char*)environment->Stack;
                        }
                        GASValue_ctor_0b700(stack, buffer);
                        GASValue_dtor(buffer);
                    } else {
                        *(long long*)&environment->Stack += 0x20;
                        GFxTaggedValueSlot* stack = environment->Stack;
                        if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                            stack = environment->Stack;
                        }
                        stack->valueType = 1;
                    }
                    int firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
                    constStringNode = (Struct_140dd2150_v20*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*stringContext_pContext))->StringManager, "onSetConversionStatus", 0x15, 0);
                    ++constStringNode->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, (unsigned long long**)&constStringNode, 1, firstArgBottomIndex);
                    if (--constStringNode->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)constStringNode);
                    GASValue_dtor((char*)environment->Stack);
                    *(long long*)&environment->Stack -= 0x20;
                    if ((unsigned long long)environment->Stack < (unsigned long long)environment->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
                }
            }
        }
    }
    if (--object->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)object);
    GASValue_dtor(statusValue);
    GASValue_dtor(memberValue);
}
