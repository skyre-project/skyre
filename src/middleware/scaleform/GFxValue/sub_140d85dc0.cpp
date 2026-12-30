// name: GASMovieClipLoader::NotifyOnLoadError  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void GASMovieClipLoader::NotifyOnLoadError(GASEnvironment *,GFxASCharacter *,char const *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d85dc0: emit tagged string record into buffer (a2), intern name via pool, emit onLoadError record, finish.
#include "types/GASGlobalContext.h"
#include "types/GFxTaggedValueSlot.h"
#include "types/GFxASCharacter.h"
#include "types/GASMovieClipLoader.h"
#include "types/GASEnvironment.h"
#include <stddef.h>

namespace {
// Struct_140d85dc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85dc0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85dc0_a1) == 0x28, "Struct_140d85dc0_a1 layout");
}

namespace {
// Struct_140d85dc0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85dc0_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85dc0_v20) == 0x14, "Struct_140d85dc0_v20 layout");
}

namespace {
// Struct_140d85dc0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85dc0_v12 {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d85dc0_v12) == 0x10, "Struct_140d85dc0_v12 layout");
}

namespace {
// Struct_140d85dc0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85dc0_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85dc0_v17) == 0x14, "Struct_140d85dc0_v17 layout");
}

namespace {
// Struct_140d85dc0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85dc0_v6 {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d85dc0_v6) == 0xC, "Struct_140d85dc0_v6 layout");
}

namespace {
// Struct_140d85dc0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d85dc0_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140d85dc0_a2) == 0xF8, "Struct_140d85dc0_a2 layout");
}

namespace {
// Struct_140d85dc0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d85dc0_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d85dc0_v11) == 0x18, "Struct_140d85dc0_v11 layout");
}

struct Obj;

extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_ctor_0bc90(void* p, void* a);  // 140d0bc90
extern "C" void GASAsBroadcaster_BroadcastMessage(void* self, void* base, void* pp, int flags, int n);  // 140db8f50
extern "C" long long GASPagedStack_GASValue_32_Pop3(long long* p);  // 140d2c850

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d85dc0(GASMovieClipLoader* self, GASEnvironment* environment, GFxASCharacter* asCharacter, const char* str /* src: GUESS (medium) */, int statusCode /* src: GUESS (low) */) {
    *(unsigned long long*)&environment->Stack += 0x20;
    GFxTaggedValueSlot* stack = environment->Stack;
    if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = environment->Stack;
    }
    size_t position = -1;
    (*(int*)&stack->valueData) = statusCode;
    stack->valueType = 4;
    do {
        ++position;
    } while (str[position]);
    Struct_140d85dc0_v11* constStringNode = (Struct_140d85dc0_v11*)GASStringManager_CreateConstStringNode((char*)environment->StringContext_pContext->StringManager, str, position, 0);
    ++constStringNode->refCount;
    *(unsigned long long*)&environment->Stack += 0x20;
    GFxTaggedValueSlot* reloadedStack = environment->Stack;
    if ((unsigned long long)reloadedStack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        reloadedStack = environment->Stack;
    }
    reloadedStack->valueType = 5;
    reloadedStack->valueData = constStringNode;
    int unk10 = constStringNode->refCount;
    constStringNode->refCount = unk10;
    if (!unk10)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    *(unsigned long long*)&environment->Stack += 0x20;
    unsigned long long characterSlot = (unsigned long long)environment->Stack;
    if (characterSlot >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        characterSlot = (unsigned long long)environment->Stack;
    }
    GASValue_ctor_0bc90((void*)characterSlot, asCharacter);
    int firstArgBottomIndex = (int)(((long long)((unsigned long long)environment->Stack - (unsigned long long)environment->Stack_pPageStart)) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
    Struct_140d85dc0_v20* eventName = (Struct_140d85dc0_v20*)GASStringManager_CreateConstStringNode((char*)environment->StringContext_pContext->StringManager, "onLoadError", 0xB, 0);
    ++eventName->refCount;
    char* pthis = (char*)((Struct_140d85dc0_a1*)self)->objectInterface;
    if (!self)
        pthis = 0;
    GASAsBroadcaster_BroadcastMessage(environment, pthis, &eventName, 3, firstArgBottomIndex);
    Struct_140d85dc0_v17* eventNameRef = (Struct_140d85dc0_v17*)eventName;
    if (--eventNameRef->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)eventNameRef);
    return GASPagedStack_GASValue_32_Pop3((long long*)&environment->Stack);
}
