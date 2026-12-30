// name: GASMovieClipLoader::NotifyOnLoadComplete  // src: SCALEFORM_SDK (slot of a matched vtable 0.546, 2 matched callees agree; declared void GASMovieClipLoader::NotifyOnLoadComplete(GASEnvironment *,GFxASCharacter *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d85c70: append onLoadComplete event record, dispatch, then unwind 0x20-byte slots.
#include "types/GASGlobalContext.h"
#include "types/GFxASCharacter.h"
#include "types/GASMovieClipLoader.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d85c70_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85c70_v5 {
    unsigned char _pad_0[0x8];
    unsigned int payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85c70_v5) == 0xC, "Struct_140d85c70_v5 layout");
}

namespace {
// Struct_140d85c70_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85c70_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85c70_v18) == 0x14, "Struct_140d85c70_v18 layout");
}
struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_ctor_0bc90(char* a, long long b);  // 140d0bc90
extern "C" void GASAsBroadcaster_BroadcastMessage(char* a, char* b, unsigned long long** c, int d, int e);  // 140db8f50

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_140d85c70(GASMovieClipLoader* self, GASEnvironment* environment, GFxASCharacter* asCharacter, int successCode /* src: GUESS (low) */) {
    unsigned long long stack, reloadedStack, result;
    int firstArgBottomIndex, remaining;
    Struct_140d85c70_v18* constStringNode;
    char* stackTop;

    *(unsigned long long*)&environment->Stack += 0x20;
    stack = (unsigned long long)environment->Stack;
    if (stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = (unsigned long long)environment->Stack;
    }
    *(unsigned char*)stack = 4;
    ((Struct_140d85c70_v5*)stack)->payload = successCode;
    *(unsigned long long*)&environment->Stack += 0x20;
    reloadedStack = (unsigned long long)environment->Stack;
    if (reloadedStack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        reloadedStack = (unsigned long long)environment->Stack;
    }
    GASValue_ctor_0bc90((char*)reloadedStack, (long long)asCharacter);
    firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * environment->Stack_Pages_Size - 0x20;
    constStringNode = (Struct_140d85c70_v18*)GASStringManager_CreateConstStringNode((char*)environment->StringContext_pContext->StringManager, "onLoadComplete", 0xE, 0);
    ++constStringNode->refCount;
    remaining = 2;
    GASAsBroadcaster_BroadcastMessage((char*)environment, self ? (char*)((long long)self + 0x20) : (char*)0, (unsigned long long**)&constStringNode, 2, firstArgBottomIndex);
    if ((constStringNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    stackTop = (char*)environment->Stack;
    if ((unsigned long long)(stackTop - 0x40) >= (unsigned long long)environment->Stack_pPageStart) {
        GASValue_dtor(stackTop);
        *(unsigned long long*)&environment->Stack -= 0x20;
        GASValue_dtor((char*)environment->Stack);
        *(unsigned long long*)&environment->Stack -= 0x20;
        result = (unsigned long long)environment->Stack;
    } else {
        do {
            GASValue_dtor((char*)environment->Stack);
            *(unsigned long long*)&environment->Stack -= 0x20;
            result = (unsigned long long)environment->Stack;
            if (result < (unsigned long long)environment->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
            --remaining;
        } while (remaining);
    }
    return result;
}
