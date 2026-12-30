// name: GASIme::BroadcastOnSetConversionMode  // src: SCALEFORM_SDK (same string literals 0.633, 3 matched callees agree; declared void GASIme::BroadcastOnSetConversionMode(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd2150: looks up "System" and the conversion-status handler via vtables, pushes a 0x20 record and calls onSetConversionStatus.
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dd2150_stringContext_pContext: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dd2150_stringContext_pContext {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd2150_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2150_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2150_v5) == 0x28, "Struct_140dd2150_v5 layout");
}

namespace {
// Struct_140dd2150_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2150_v6 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2150_v6) == 0x28, "Struct_140dd2150_v6 layout");
}

namespace {
// Struct_140dd2150_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2150_x {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2150_x) == 0x28, "Struct_140dd2150_x layout");
}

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

namespace {
// Struct_140dd2150_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2150_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd2150_v21) == 0x14, "Struct_140dd2150_v21 layout");
}

namespace {
// Struct_140dd2150_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd2150_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd2150_v8) == 0x20, "Struct_140dd2150_v8 layout");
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
    Struct_140dd2150_v21* object;
    memberValue[0] = 0;
    statusValue[0] = 0;
    object = (Struct_140dd2150_v21*)GASStringManager_CreateConstStringNode(((Struct_140dd2150_stringContext_pContext*)(*stringContext_pContext))->StringManager, "System", 6, 0);
    ++object->refCount;
    Struct_140dd2150_x* x = (Struct_140dd2150_x*)((Struct_140dd2150_stringContext_pContext*)(*stringContext_pContext))->pGlobal;
    char* sub = (char*)&x->objectInterface;
    if ((*(unsigned char (**)(char*, char*, unsigned long long**, char*))(*(char**)sub + 0x58))(sub, (char*)stringContext_pContext, (unsigned long long**)&object, statusValue)) {
        Struct_140dd2150_v5* globalObject = (Struct_140dd2150_v5*)GASValue_ToObject(statusValue, (long long*)environment);
        char* s5 = (char*)&globalObject->objectInterface;
        if ((*(unsigned char (**)(char*, char*, char*, char*))(*(char**)s5 + 0x58))(s5, (char*)stringContext_pContext, (char*)*stringContext_pContext + 0xC0, memberValue)) {
            Struct_140dd2150_v6* imeObject = (Struct_140dd2150_v6*)GASValue_ToObject(memberValue, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterface;
                if (pthis) {
                    Struct_140dd2150_v8* vftable = (Struct_140dd2150_v8*)imeName->__vftable;
                    if (vftable->length) {
                        buffer[0] = 5;
                        ((Struct_140dd2150_v16*)buffer)->stringNode = (char*)vftable;
                        ++vftable->refCount;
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
                    constStringNode = (Struct_140dd2150_v20*)GASStringManager_CreateConstStringNode(((Struct_140dd2150_stringContext_pContext*)(*stringContext_pContext))->StringManager, "onSetConversionStatus", 0x15, 0);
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
    GASValue_dtor(statusValue);
    GASValue_dtor(memberValue);
}
