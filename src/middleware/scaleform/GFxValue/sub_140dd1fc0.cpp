// name: GASIme::BroadcastOnRemoveStatusWindow  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 1 matched callees agree; declared static void GASIme::BroadcastOnRemoveStatusWindow(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Looks up "System" and "onRemoveStatusWindow" in the pool, dispatches via vtables, and calls sub_140db8f50 to remove the status window.
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"

namespace {
// Struct_140dd1fc0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1fc0_v14) == 0x14, "Struct_140dd1fc0_v14 layout");
}

namespace {
// Struct_140dd1fc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd1fc0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x18];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dd1fc0_a1) == 0x40, "Struct_140dd1fc0_a1 layout");
}

struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* p, unsigned long long** out, unsigned zero, int idx);  // 140db8f50

extern "C" void sub_140dd1fc0(GASEnvironment* environment) {
    char buffer[32];
    char memberValue[32];
    void** rsi = (void**)&environment->StringContext_pContext;
    memberValue[0] = 0;
    GASGlobalContext* globalContext = (GASGlobalContext*)*rsi;
    buffer[0] = 0;
    GASStringNode* constStringNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)globalContext->StringManager, "System", 6, 0);
    ++(*(unsigned int*)&constStringNode->RefCount);
    GASObject* x = ((GASGlobalContext*)(*rsi))->pGlobal;
    char* obj = (char*)&x->objectInterfaceVtable;
    if ((*(bool (**)(void*, void*, void*, void*))(*(char**)obj + 0x58))(obj, rsi, &constStringNode, buffer)) {
        GASObject* globalObject = (GASObject*)GASValue_ToObject(buffer, (long long*)environment);
        char* o4 = (char*)&globalObject->objectInterfaceVtable;
        if ((*(bool (**)(void*, void*, void*, void*))(*(char**)o4 + 0x58))(o4, rsi, (char*)*rsi + 0xC0, memberValue)) {
            GASObject* imeObject = (GASObject*)GASValue_ToObject(memberValue, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterfaceVtable;
                if (pthis) {
                    int firstArgBottomIndex = (int)(((long long)(*(void**)&environment->Stack) - (long long)environment->Stack_pPageStart) >> 5) + *(uint64_t*)&environment->Stack_Pages_Size * 0x20 - 0x20;
                    Struct_140dd1fc0_v14* eventName = (Struct_140dd1fc0_v14*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*rsi))->StringManager, "onRemoveStatusWindow", 0x14, 0);
                    ++eventName->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, (unsigned long long**)&eventName, 0, firstArgBottomIndex);
                    if (--eventName->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)eventName);
                }
            }
        }
    }
    if (--(*(unsigned int*)&constStringNode->RefCount) == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(buffer);
    GASValue_dtor(memberValue);
}
