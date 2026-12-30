// name: GASMovieClipLoader::NotifyOnLoadInit  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void GASMovieClipLoader::NotifyOnLoadInit(GASEnvironment *,GFxASCharacter *))
// sub_140d85f20: pooled-buffer push (advance +0x20 cursor, call onLoadInit handler, pop 0x20, tail-release).
#include "types/GASGlobalContext.h"
#include "types/GFxTaggedValueSlot.h"
#include "types/GFxASCharacter.h"
#include "types/GASMovieClipLoader.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d85f20_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85f20_a1 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85f20_a1) == 0x28, "Struct_140d85f20_a1 layout");
}

namespace {
// Struct_140d85f20_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85f20_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d85f20_v12) == 0x18, "Struct_140d85f20_v12 layout");
}

namespace {
// Struct_140d85f20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d85f20_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140d85f20_a2) == 0xF8, "Struct_140d85f20_a2 layout");
}
struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_ctor_0bc90(char* a, char* b);  // 140d0bc90
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* base, void* ref, int one, int idx);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140d85f20(GASMovieClipLoader* self, GASEnvironment* environment, GFxASCharacter* asCharacter) {
    *(long long*)&environment->Stack += 0x20;
    GFxTaggedValueSlot* stack = environment->Stack;
    if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = environment->Stack;
    }
    GASValue_ctor_0bc90((char*)stack, (char*)asCharacter);
    int firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
    Struct_140d85f20_v12* constStringNode = (Struct_140d85f20_v12*)GASStringManager_CreateConstStringNode((char*)environment->StringContext_pContext->StringManager, "onLoadInit", 10, 0);
    char* pthis = self ? (char*)((Struct_140d85f20_a1*)self)->objectInterface : (char*)0;
    ++constStringNode->refCount;
    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, &constStringNode, 1, firstArgBottomIndex);
    char* nameNode = (char*)constStringNode;
    if ((constStringNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    GASValue_dtor((char*)environment->Stack);
    *(long long*)&environment->Stack -= 0x20;
    char* result = (char*)environment->Stack;
    if ((unsigned long long)result < (unsigned long long)environment->Stack_pPageStart)
        GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
    return result;
}
