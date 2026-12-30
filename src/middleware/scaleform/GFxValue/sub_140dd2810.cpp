// name: GASIme::BroadcastOnSetSupportedIMEs  // src: SCALEFORM_SDK (same string literals 0.633, 3 matched callees agree; declared void GASIme::BroadcastOnSetSupportedIMEs(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd2810: IME support query ("System" -> onSetSupportedIMEs) with refcounted temps and slot push.
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dd2810_stringContext_pContext_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd2810_stringContext_pContext_b {
    unsigned char _pad_0[0x550];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd2810_stringContext_pContext: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140dd2810_stringContext_pContext {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd2810_x550: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd2810_x550 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140dd2810_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2810_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2810_v20) == 0x14, "Struct_140dd2810_v20 layout");
}

namespace {
// Struct_140dd2810_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2810_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2810_v21) == 0x14, "Struct_140dd2810_v21 layout");
}

namespace {
// Struct_140dd2810_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2810_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2810_v5) == 0x28, "Struct_140dd2810_v5 layout");
}

namespace {
// Struct_140dd2810_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2810_v6 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2810_v6) == 0x28, "Struct_140dd2810_v6 layout");
}

namespace {
// Struct_140dd2810_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd2810_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd2810_v8) == 0x20, "Struct_140dd2810_v8 layout");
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
extern "C" void sub_140dd2810(GASEnvironment* environment, GASEnvironment* supportedIMEs) {
    char* stringContext_pContext = (char*)&environment->StringContext_pContext;
    alignas(8) unsigned char v16_ff[0x20];  // frame_fix: retail frame object frameBuffer (frameBuffer,v17), class 20
    typedef char v16_ff_t[8];
    v16_ff_t& frameBuffer = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
    typedef char* v17_ff_t;
    v17_ff_t& copy = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x8);
    char buffer[32];
    char memberValue[32];
    Struct_140dd2810_v20* constStringNode;
    Struct_140dd2810_v21* object;
    memberValue[0] = 0;
    buffer[0] = 0;
    object = (Struct_140dd2810_v21*)GASStringManager_CreateConstStringNode(((Struct_140dd2810_stringContext_pContext*)(*(char**)stringContext_pContext))->StringManager, "System", 6, 0);
    ++object->refCount;
    if ((*(unsigned char (**)(void*, void*, unsigned long long**, char*))(((Struct_140dd2810_x550*)(((Struct_140dd2810_stringContext_pContext_b*)(*(char**)stringContext_pContext))->pGlobal))->objectInterface + 0x58))(
            ((Struct_140dd2810_stringContext_pContext*)(*(char**)stringContext_pContext))->pGlobal + 0x20, stringContext_pContext, (unsigned long long**)&object, buffer)) {
        Struct_140dd2810_v5* globalObject = (Struct_140dd2810_v5*)GASValue_ToObject(buffer, (long long*)environment);
        char* o = (char*)&globalObject->objectInterface;
        if ((*(unsigned char (**)(void*, void*, char*, char*))(*(char**)o + 0x58))(o, stringContext_pContext, *(char**)stringContext_pContext + 0xC0, memberValue)) {
            Struct_140dd2810_v6* imeObject = (Struct_140dd2810_v6*)GASValue_ToObject(memberValue, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterface;
                if (pthis) {
                    Struct_140dd2810_v8* vftable = (Struct_140dd2810_v8*)supportedIMEs->__vftable;
                    if (vftable->length) {
                        frameBuffer[0] = 5;
                        copy = (char*)vftable;
                        ++vftable->refCount;
                        *(long long*)&environment->Stack += 0x20;
                        unsigned long long stack = (unsigned long long)environment->Stack;
                        if (stack >= environment->Stack_pPageEnd) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
                            stack = (unsigned long long)environment->Stack;
                        }
                        GASValue_ctor_0b700((char*)stack, frameBuffer);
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
                    int firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
                    constStringNode = (Struct_140dd2810_v20*)GASStringManager_CreateConstStringNode(((Struct_140dd2810_stringContext_pContext*)(*(char**)stringContext_pContext))->StringManager, "onSetSupportedIMEs", 0x12, 0);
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
    if (--object->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)object);
    GASValue_dtor(buffer);
    GASValue_dtor(memberValue);
}
