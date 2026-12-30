// name: GASIme::BroadcastOnSetSupportedLanguages  // src: SCALEFORM_SDK (same string literals 0.633, 3 matched callees agree; declared void GASIme::BroadcastOnSetSupportedLanguages(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140dd2a50: language-list setup (System/onSetSupportedLanguages) with refcounted pool bookkeeping.
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dd2a50_stringContext_pContext: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dd2a50_stringContext_pContext {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd2a50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2a50_base {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2a50_base) == 0x28, "Struct_140dd2a50_base layout");
}

namespace {
// Struct_140dd2a50_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2a50_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2a50_v20) == 0x14, "Struct_140dd2a50_v20 layout");
}

namespace {
// Struct_140dd2a50_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2a50_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2a50_v21) == 0x14, "Struct_140dd2a50_v21 layout");
}

namespace {
// Struct_140dd2a50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2a50_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2a50_v5) == 0x28, "Struct_140dd2a50_v5 layout");
}

namespace {
// Struct_140dd2a50_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd2a50_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd2a50_v8) == 0x20, "Struct_140dd2a50_v8 layout");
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
extern "C" void sub_140dd2a50(GASEnvironment* environment, GASEnvironment* supportedLangs) {
    void** stringContext_pContext = (void**)&environment->StringContext_pContext;
    char buffer[32];
    char memberValue[32];
    alignas(8) unsigned char v16_ff[0x20];  // frame_fix: retail frame object frameBuffer (frameBuffer,v17), class 20
    typedef char v16_ff_t[8];
    v16_ff_t& frameBuffer = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
    typedef long long v17_ff_t;
    v17_ff_t& callArgument = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x8);
    Struct_140dd2a50_v21* constStringNode;
    Struct_140dd2a50_v20* eventName;
    long long imeInterface;
    Struct_140dd2a50_v5* systemObject;
    long long pthis;
    int firstArgBottomIndex;

    buffer[0] = 0;
    memberValue[0] = 0;
    constStringNode = (Struct_140dd2a50_v21*)GASStringManager_CreateConstStringNode(((Struct_140dd2a50_stringContext_pContext*)(*stringContext_pContext))->StringManager, "System", 6, 0);
    ++constStringNode->refCount;

    {
        Struct_140dd2a50_base* base = (Struct_140dd2a50_base*)((Struct_140dd2a50_stringContext_pContext*)(*stringContext_pContext))->pGlobal;
        char* obj = (char*)&base->objectInterface;
        if ((*(unsigned char (**)(char*, char*, unsigned long long**, char*))(*(char**)obj + 0x58))(obj, (char*)stringContext_pContext, (unsigned long long**)&constStringNode, memberValue)) {
            systemObject = (Struct_140dd2a50_v5*)GASValue_ToObject(memberValue, (long long*)environment);
            char* obj2 = (char*)&systemObject->objectInterface;
            if ((*(unsigned char (**)(char*, char*, char*, char*))(*(char**)obj2 + 0x58))(obj2, (char*)stringContext_pContext, (char*)*stringContext_pContext + 0xC0, buffer)) {
                imeInterface = GASValue_ToObject(buffer, (long long*)environment);
                if (imeInterface) {
                    pthis = imeInterface + 0x20;
                    if (pthis) {
                        Struct_140dd2a50_v8* vftable = (Struct_140dd2a50_v8*)supportedLangs->__vftable;
                        if (vftable->length) {
                            frameBuffer[0] = 5;
                            *(char**)&callArgument = (char*)vftable;
                            ++vftable->refCount;
                            *(long long*)&environment->Stack += 0x20;
                            if ((unsigned long long)environment->Stack >= environment->Stack_pPageEnd) {
                                GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                            }
                            GASValue_ctor_0b700((char*)environment->Stack, frameBuffer);
                            GASValue_dtor(frameBuffer);
                        } else {
                            *(long long*)&environment->Stack += 0x20;
                            GFxTaggedValueSlot* p = environment->Stack;
                            if ((unsigned long long)environment->Stack >= environment->Stack_pPageEnd) {
                                GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                                p = environment->Stack;
                            }
                            p->valueType = 1;
                        }
                        firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
                        eventName = (Struct_140dd2a50_v20*)GASStringManager_CreateConstStringNode(((Struct_140dd2a50_stringContext_pContext*)(*stringContext_pContext))->StringManager, "onSetSupportedLanguages", 0x17, 0);
                        ++eventName->refCount;
                        GASAsBroadcaster_BroadcastMessage((char*)environment, (char*)pthis, (unsigned long long**)&eventName, 1, firstArgBottomIndex);
                        if (--eventName->refCount == 0)
                            GASStringNode_ReleaseNode((Obj*)eventName);
                        GASValue_dtor((char*)environment->Stack);
                        *(long long*)&environment->Stack -= 0x20;
                        if ((unsigned long long)environment->Stack < (unsigned long long)environment->Stack_pPageStart)
                            GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
                    }
                }
            }
        }
    }
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(memberValue);
    GASValue_dtor(buffer);
}
