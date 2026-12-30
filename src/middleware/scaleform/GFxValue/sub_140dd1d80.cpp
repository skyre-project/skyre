// name: GASIme::BroadcastOnIMEComposition  // src: SCALEFORM_SDK (same string literals 0.633, 3 matched callees agree; declared void GASIme::BroadcastOnIMEComposition(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1d80: IME composition event dispatch (System / onIMEComposition lookup, push record to queue)
#include "types/GASEnvironment.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140dd1d80_unkF0_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd1d80_unkF0_b {
    unsigned char _pad_0[0x550];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd1d80_unkF0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140dd1d80_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x50];
    char* pGlobal;  // 550  src: GUESS (low) (field of GASGlobalContext)
};
}

namespace {
// Struct_140dd1d80_x550: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd1d80_x550 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140dd1d80_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1d80_v6 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1d80_v6) == 0x28, "Struct_140dd1d80_v6 layout");
}

namespace {
// Struct_140dd1d80_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1d80_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1d80_v20) == 0x14, "Struct_140dd1d80_v20 layout");
}

namespace {
// Struct_140dd1d80_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1d80_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1d80_v21) == 0x14, "Struct_140dd1d80_v21 layout");
}

namespace {
// Struct_140dd1d80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1d80_v5 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1d80_v5) == 0x28, "Struct_140dd1d80_v5 layout");
}

namespace {
// Struct_140dd1d80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd1d80_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dd1d80_a1) == 0x40, "Struct_140dd1d80_a1 layout");
}

namespace {
// Struct_140dd1d80_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd1d80_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd1d80_v8) == 0x20, "Struct_140dd1d80_v8 layout");
}

struct Obj;

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASAsBroadcaster_BroadcastMessage(char* a, char* b, long long* c, int d, int e);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd1d80(GASEnvironment* environment, GASEnvironment* string) {
    char* unkF0 = (char*)&(void*)environment->StringContext_pContext;
    char buffer[32];
    char valueBuffer[32];
    alignas(8) unsigned char v16_ff[0x20];  // frame_fix: retail frame object frameSlot (frameSlot,v17), class 20
    typedef char v16_ff_t[8];
    v16_ff_t& frameSlot = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
    typedef long long v17_ff_t;
    v17_ff_t& copy = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x8);
    Struct_140dd1d80_v20* constStringNode;
    Struct_140dd1d80_v21* systemNode;
    buffer[0] = 0;
    valueBuffer[0] = 0;
    systemNode = (Struct_140dd1d80_v21*)GASStringManager_CreateConstStringNode(((Struct_140dd1d80_unkF0*)(*(char**)unkF0))->StringManager, "System", 6, 0);
    ++systemNode->refCount;
    if ((*(unsigned char (**)(char*, char*, long long*, char*))(((Struct_140dd1d80_x550*)(((Struct_140dd1d80_unkF0_b*)(*(char**)unkF0))->pGlobal))->objectInterface + 0x58))(
            ((Struct_140dd1d80_unkF0*)(*(char**)unkF0))->pGlobal + 0x20, unkF0, (long long*)&systemNode, valueBuffer)) {
        Struct_140dd1d80_v5* systemObject = (Struct_140dd1d80_v5*)GASValue_ToObject(valueBuffer, (long long*)environment);
        if ((*(unsigned char (**)(char*, char*, char*, char*))(systemObject->objectInterface + 0x58))(
                (char*)&systemObject->objectInterface, unkF0, *(char**)unkF0 + 0xC0, buffer)) {
            Struct_140dd1d80_v6* imeObject = (Struct_140dd1d80_v6*)GASValue_ToObject(buffer, (long long*)environment);
            if (imeObject) {
                char* pthis = (char*)&imeObject->objectInterface;
                if ((char*)imeObject != (char*)0xFFFFFFFFFFFFFFE0ULL) {
                    Struct_140dd1d80_v8* vftable = (Struct_140dd1d80_v8*)string->__vftable;
                    if (vftable->length) {
                        frameSlot[0] = 5;
                        copy = (long long)vftable;
                        ++vftable->refCount;
                        *(long long*)&environment->Stack += 0x20;
                        char* unk10 = (char*)(void*)environment->Stack;
                        if ((unsigned long long)unk10 >= (environment->Stack_pPageEnd)) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&(void*)environment->Stack);
                            unk10 = (char*)(void*)environment->Stack;
                        }
                        GASValue_ctor_0b700(unk10, frameSlot);
                        GASValue_dtor(frameSlot);
                    } else {
                        *(long long*)&environment->Stack += 0x20;
                        char* unk10 = (char*)(void*)environment->Stack;
                        if ((unsigned long long)unk10 >= (environment->Stack_pPageEnd)) {
                            GASPagedStack_GASValue_32_PushPage((long long*)&(void*)environment->Stack);
                            unk10 = (char*)(void*)environment->Stack;
                        }
                        *unk10 = 1;
                    }
                    int firstArgBottomIndex = (((long long)(void*)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * environment->Stack_Pages_Size - 0x20;
                    constStringNode = (Struct_140dd1d80_v20*)GASStringManager_CreateConstStringNode(((Struct_140dd1d80_unkF0*)(*(char**)unkF0))->StringManager, "onIMEComposition", 0x10, 0);
                    ++constStringNode->refCount;
                    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, (long long*)&constStringNode, 1, firstArgBottomIndex);
                    long long eventName = (long long)constStringNode;
                    if ((constStringNode->refCount)-- == 1)
                        GASStringNode_ReleaseNode((Obj*)eventName);
                    GASValue_dtor((char*)(void*)environment->Stack);
                    *(long long*)&environment->Stack -= 0x20;
                    if ((unsigned long long)(void*)environment->Stack < (unsigned long long)environment->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&(void*)environment->Stack);
                }
            }
        }
    }
    long long releasedSystem = (long long)systemNode;
    if ((systemNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)releasedSystem);
    GASValue_dtor(valueBuffer);
    GASValue_dtor(buffer);
}
