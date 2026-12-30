// name: GASIme::BroadcastOnRemoveStatusWindow  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 1 matched callees agree; declared static void GASIme::BroadcastOnRemoveStatusWindow(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Looks up "System" and "onRemoveStatusWindow" in the pool, dispatches via vtables, and calls sub_140db8f50 to remove the status window.
#include "types/GASEnvironment.h"

namespace {
// Struct_140dd1fc0_rsi: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dd1fc0_rsi {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd1fc0_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_x {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1fc0_x) == 0x28, "Struct_140dd1fc0_x layout");
}

namespace {
// Struct_140dd1fc0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1fc0_v14) == 0x14, "Struct_140dd1fc0_v14 layout");
}

namespace {
// Struct_140dd1fc0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_v15 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1fc0_v15) == 0x14, "Struct_140dd1fc0_v15 layout");
}

namespace {
// Struct_140dd1fc0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_v2 {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140dd1fc0_v2) == 0x500, "Struct_140dd1fc0_v2 layout");
}

namespace {
// Struct_140dd1fc0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_v4 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1fc0_v4) == 0x28, "Struct_140dd1fc0_v4 layout");
}

namespace {
// Struct_140dd1fc0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1fc0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1fc0_v5) == 0x28, "Struct_140dd1fc0_v5 layout");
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
    Struct_140dd1fc0_v2* globalContext = (Struct_140dd1fc0_v2*)*rsi;
    buffer[0] = 0;
    Struct_140dd1fc0_v15* constStringNode = (Struct_140dd1fc0_v15*)GASStringManager_CreateConstStringNode(globalContext->StringManager, "System", 6, 0);
    ++constStringNode->refCount;
    Struct_140dd1fc0_x* x = (Struct_140dd1fc0_x*)((Struct_140dd1fc0_rsi*)(*rsi))->pGlobal;
    char* obj = (char*)&x->objectInterface;
    if ((*(bool (**)(void*, void*, void*, void*))(*(char**)obj + 0x58))(obj, rsi, &constStringNode, buffer)) {
        Struct_140dd1fc0_v4* globalObject = (Struct_140dd1fc0_v4*)GASValue_ToObject(buffer, (long long*)environment);
        char* o4 = (char*)&globalObject->objectInterface;
        if ((*(bool (**)(void*, void*, void*, void*))(*(char**)o4 + 0x58))(o4, rsi, (char*)*rsi + 0xC0, memberValue)) {
            Struct_140dd1fc0_v5* imeObject = (Struct_140dd1fc0_v5*)GASValue_ToObject(memberValue, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterface;
                if (pthis) {
                    int firstArgBottomIndex = (int)(((long long)(*(void**)&environment->Stack) - (long long)environment->Stack_pPageStart) >> 5) + *(uint64_t*)&environment->Stack_Pages_Size * 0x20 - 0x20;
                    Struct_140dd1fc0_v14* eventName = (Struct_140dd1fc0_v14*)GASStringManager_CreateConstStringNode(((Struct_140dd1fc0_rsi*)(*rsi))->StringManager, "onRemoveStatusWindow", 0x14, 0);
                    ++eventName->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, (unsigned long long**)&eventName, 0, firstArgBottomIndex);
                    if (--eventName->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)eventName);
                }
            }
        }
    }
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(buffer);
    GASValue_dtor(memberValue);
}
