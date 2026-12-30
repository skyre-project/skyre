// name: GASIme::BroadcastOnDisplayStatusWindow  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 1 matched callees agree; declared static void GASIme::BroadcastOnDisplayStatusWindow(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1bf0: looks up "System" component, dispatches status-window notify via vtable chain.
#include "types/GASEnvironment.h"
#include <stddef.h>

namespace {
// Struct_140dd1bf0_stringContext_pContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dd1bf0_stringContext_pContext {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd1bf0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v5) == 0x28, "Struct_140dd1bf0_v5 layout");
}

namespace {
// Struct_140dd1bf0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v14) == 0x14, "Struct_140dd1bf0_v14 layout");
}

namespace {
// Struct_140dd1bf0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v15) == 0x14, "Struct_140dd1bf0_v15 layout");
}

namespace {
// Struct_140dd1bf0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_c {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_c) == 0x28, "Struct_140dd1bf0_c layout");
}

namespace {
// Struct_140dd1bf0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v10) == 0x14, "Struct_140dd1bf0_v10 layout");
}

namespace {
// Struct_140dd1bf0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v2 {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140dd1bf0_v2) == 0x500, "Struct_140dd1bf0_v2 layout");
}

namespace {
// Struct_140dd1bf0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v4 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v4) == 0x28, "Struct_140dd1bf0_v4 layout");
}

namespace {
// Struct_140dd1bf0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1bf0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1bf0_v8) == 0x14, "Struct_140dd1bf0_v8 layout");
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
    Struct_140dd1bf0_v15* systemNode;
    buffer[0] = 0;
    Struct_140dd1bf0_v2* globalContext = (Struct_140dd1bf0_v2*)*stringContext_pContext;
    valueSlot[0] = 0;
    systemNode = (Struct_140dd1bf0_v15*)GASStringManager_CreateConstStringNode(globalContext->StringManager, "System", 6, 0);
    ++systemNode->refCount;
    Struct_140dd1bf0_c* c = (Struct_140dd1bf0_c*)((Struct_140dd1bf0_stringContext_pContext*)(*stringContext_pContext))->pGlobal;
    if ((*(unsigned char (**)(char*, char*, char**, char*))(c->objectInterface + 0x58))((char*)&c->objectInterface, (char*)stringContext_pContext, (char**)&systemNode, valueSlot)) {
        Struct_140dd1bf0_v4* systemObject = (Struct_140dd1bf0_v4*)GASValue_ToObject(valueSlot, (long long*)environment);
        if ((*(unsigned char (**)(char*, char*, char*, char*))(systemObject->objectInterface + 0x58))((char*)&systemObject->objectInterface, (char*)stringContext_pContext, (char*)*stringContext_pContext + 0xC0, buffer)) {
            Struct_140dd1bf0_v5* imeObject = (Struct_140dd1bf0_v5*)GASValue_ToObject(buffer, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterface;
                if (pthis) {
                    int firstArgBottomIndex = (int)(((long long)(*(void**)&environment->Stack) - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * *(uint64_t*)&environment->Stack_Pages_Size - 0x20;
                    constStringNode = (Struct_140dd1bf0_v14*)GASStringManager_CreateConstStringNode(((Struct_140dd1bf0_stringContext_pContext*)(*stringContext_pContext))->StringManager, "onDisplayStatusWindow", 0x15, 0);
                    ++constStringNode->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, &constStringNode, 0, firstArgBottomIndex);
                    Struct_140dd1bf0_v8* eventNode = (Struct_140dd1bf0_v8*)constStringNode;
                    if (--eventNode->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)eventNode);
                }
            }
        }
    }
    Struct_140dd1bf0_v10* releasedNode = (Struct_140dd1bf0_v10*)systemNode;
    if (--releasedNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)releasedNode);
    GASValue_dtor(valueSlot);
    GASValue_dtor(buffer);
}
