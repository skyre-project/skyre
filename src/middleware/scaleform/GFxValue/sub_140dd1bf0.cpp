// name: GASIme::BroadcastOnDisplayStatusWindow  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 1 matched callees agree; declared static void GASIme::BroadcastOnDisplayStatusWindow(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1bf0: looks up "System" component, dispatches status-window notify via vtable chain.
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include <stddef.h>

namespace {
// Struct_140dd1bf0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v14) == 0x14, "Struct_140dd1bf0_v14 layout");
}

namespace {
// Struct_140dd1bf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd1bf0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x18];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dd1bf0_a1) == 0x40, "Struct_140dd1bf0_a1 layout");
}

struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* p, void* pp, int zero, int idx);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd1bf0(GASEnvironment* environment) {
    void** stringContext_pContext = (void**)&environment->StringContext_pContext;
    char buffer[32];
    char valueSlot[32];
    Struct_140dd1bf0_v14* constStringNode;
    GASStringNode* systemNode;
    buffer[0] = 0;
    GASGlobalContext* globalContext = (GASGlobalContext*)*stringContext_pContext;
    valueSlot[0] = 0;
    systemNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)globalContext->StringManager, "System", 6, 0);
    ++systemNode->RefCount;
    GASObject* c = ((GASGlobalContext*)(*stringContext_pContext))->pGlobal;
    if ((*(unsigned char (**)(char*, char*, char**, char*))((char *)c->objectInterfaceVtable + 0x58))((char*)&c->objectInterfaceVtable, (char*)stringContext_pContext, (char**)&systemNode, valueSlot)) {
        GASObject* systemObject = (GASObject*)GASValue_ToObject(valueSlot, (long long*)environment);
        if ((*(unsigned char (**)(char*, char*, char*, char*))((char *)systemObject->objectInterfaceVtable + 0x58))((char*)&systemObject->objectInterfaceVtable, (char*)stringContext_pContext, (char*)*stringContext_pContext + 0xC0, buffer)) {
            GASObject* imeObject = (GASObject*)GASValue_ToObject(buffer, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterfaceVtable;
                if (pthis) {
                    int firstArgBottomIndex = (int)(((long long)(*(void**)&environment->Stack) - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * *(uint64_t*)&environment->Stack_Pages_Size - 0x20;
                    constStringNode = (Struct_140dd1bf0_v14*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*stringContext_pContext))->StringManager, "onDisplayStatusWindow", 0x15, 0);
                    ++constStringNode->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, &constStringNode, 0, firstArgBottomIndex);
                    GASStringNode* eventNode = (GASStringNode*)constStringNode;
                    if (--eventNode->RefCount == 0)
                        GASStringNode_ReleaseNode((Obj*)eventNode);
                }
            }
        }
    }
    GASStringNode* releasedNode = systemNode;
    if (--releasedNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)releasedNode);
    GASValue_dtor(valueSlot);
    GASValue_dtor(buffer);
}
