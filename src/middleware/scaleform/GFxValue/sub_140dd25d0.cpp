// name: GASIme::BroadcastOnSetIMEName  // src: SCALEFORM_SDK (same string literals 0.633, 3 matched callees agree; declared void GASIme::BroadcastOnSetIMEName(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd25d0: IME-name dispatch; resolves System/onSetIMEName objects and queues a call into the handler.
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"
#include <string.h>
#include <stddef.h>

namespace {
// Struct_140dd25d0_stringContext_pContext: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dd25d0_stringContext_pContext {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd25d0_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd25d0_v16 {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v16) == 0x10, "Struct_140dd25d0_v16 layout");
}

namespace {
// Struct_140dd25d0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd25d0_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v12) == 0x14, "Struct_140dd25d0_v12 layout");
}

namespace {
// Struct_140dd25d0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd25d0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v14) == 0x14, "Struct_140dd25d0_v14 layout");
}

namespace {
// Struct_140dd25d0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd25d0_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v20) == 0x14, "Struct_140dd25d0_v20 layout");
}

namespace {
// Struct_140dd25d0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd25d0_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v21) == 0x14, "Struct_140dd25d0_v21 layout");
}

namespace {
// Struct_140dd25d0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd25d0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v5) == 0x28, "Struct_140dd25d0_v5 layout");
}

namespace {
// Struct_140dd25d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd25d0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd25d0_v6) == 0x28, "Struct_140dd25d0_v6 layout");
}

namespace {
// Struct_140dd25d0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd25d0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd25d0_v8) == 0x20, "Struct_140dd25d0_v8 layout");
}
struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* pthis, unsigned long long** pv, int flag, int idx);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd25d0(GASEnvironment* environment, GASEnvironment* imeName) {
    char* stringContext_pContext = (char*)&environment->StringContext_pContext;
    char buffer[32];
    char lookupValue[32];
    alignas(8) unsigned char v16_ff[0x20];  // frame_fix: retail frame object frameBuffer (frameBuffer), class 20
    typedef char v16_ff_t[16];
    v16_ff_t& frameBuffer = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
    Struct_140dd25d0_v21* constStringNode;
    Struct_140dd25d0_v20* eventName;
    buffer[0] = 0;
    lookupValue[0] = 0;
    constStringNode = (Struct_140dd25d0_v21*)GASStringManager_CreateConstStringNode(((Struct_140dd25d0_stringContext_pContext*)(*(char**)stringContext_pContext))->StringManager, "System", 6, 0);
    ++constStringNode->refCount;
    char* o1 = ((Struct_140dd25d0_stringContext_pContext*)(*(char**)stringContext_pContext))->pGlobal + 0x20;
    if ((*(unsigned char (**)(void*, void*, void*, void*))(*(char**)o1 + 0x58))(o1, stringContext_pContext, &constStringNode, lookupValue)) {
        Struct_140dd25d0_v5* systemObject = (Struct_140dd25d0_v5*)GASValue_ToObject(lookupValue, (long long*)environment);
        char* o2 = (char*)&systemObject->objectInterface;
        if ((*(unsigned char (**)(void*, void*, void*, void*))(*(char**)o2 + 0x58))(o2, stringContext_pContext, *(char**)stringContext_pContext + 0xC0, buffer)) {
            Struct_140dd25d0_v6* imeObject = (Struct_140dd25d0_v6*)GASValue_ToObject(buffer, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterface;
                if (pthis) {
                    Struct_140dd25d0_v8* vftable = (Struct_140dd25d0_v8*)imeName->__vftable;
                    if (vftable->length) {
                        char paddingStorage[16];
                        (void)paddingStorage;
                        frameBuffer[0] = 5;
                        ((Struct_140dd25d0_v16*)frameBuffer)->stringNode = (char*)vftable;
                        ++vftable->refCount;
                        *(long long*)&environment->Stack += 0x20;
                        char* stack = (char*)environment->Stack;
                        if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                            stack = (char*)environment->Stack;
                        }
                        GASValue_ctor_0b700(stack, frameBuffer);
                        GASValue_dtor(frameBuffer);
                    } else {
                        *(long long*)&environment->Stack += 0x20;
                        GFxTaggedValueSlot* stack = environment->Stack;
                        if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                            stack = environment->Stack;
                        }
                        stack->valueType = 1;
                    }
                    int firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + (((unsigned int)environment->Stack_Pages_Size) << 5) - 0x20;
                    eventName = (Struct_140dd25d0_v20*)GASStringManager_CreateConstStringNode(((Struct_140dd25d0_stringContext_pContext*)(*(char**)stringContext_pContext))->StringManager, "onSetIMEName", 12, 0);
                    ++eventName->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, (unsigned long long**)&eventName, 1, firstArgBottomIndex);
                    Struct_140dd25d0_v12* eventNode = (Struct_140dd25d0_v12*)eventName;
                    if (--eventNode->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)eventNode);
                    GASValue_dtor((char*)environment->Stack);
                    *(long long*)&environment->Stack -= 0x20;
                    if ((unsigned long long)environment->Stack < (unsigned long long)environment->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
                }
            }
        }
    }
    Struct_140dd25d0_v14* imeNode = (Struct_140dd25d0_v14*)constStringNode;
    if (--imeNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)imeNode);
    GASValue_dtor(lookupValue);
    GASValue_dtor(buffer);
}
