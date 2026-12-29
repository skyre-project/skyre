// name: GASMovieClipLoader::NotifyOnLoadStart  // src: SCALEFORM_SDK (slot of a matched vtable 0.587, 3 matched callees agree; declared void GASMovieClipLoader::NotifyOnLoadStart(GASEnvironment *,GFxASCharacter *))
// sub_140d86240: append a 0x20-byte entry to a2's buffer, dispatch "onLoadStart" event via sub_140db8f50, then pop 0x20 and advance.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include <stddef.h>

namespace {
// Struct_140d86240_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GASMovieClipLoader, field names from there)
struct Struct_140d86240_a1 {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_GASObjectInterface[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d86240_a1) == 0x28, "Struct_140d86240_a1 layout");
}

namespace {
// Struct_140d86240_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86240_v12 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d86240_v12) == 0x14, "Struct_140d86240_v12 layout");
}

namespace {
// Struct_140d86240_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86240_v9 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d86240_v9) == 0x14, "Struct_140d86240_v9 layout");
}

struct Obj;

namespace {
struct ScopeGuard {
    char* p;
    ScopeGuard(char* x) : p(x) {}
    ~ScopeGuard() {}
};
}

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_ctor_0bc90(char* a, char* b);  // 140d0bc90
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* p, void* ref, int one, int v7);  // 140db8f50

extern "C" char* sub_140d86240(Struct_140d86240_a1* self, GASEnvironment* environment, char* a3) {
    ScopeGuard g(((char*)environment));
    *(long long*)&environment->Stack += 0x20;
    char* stack = (char*)environment->Stack;
    if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = (char*)environment->Stack;
    }
    GASValue_ctor_0bc90(stack, a3);
    int firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
    Struct_140d86240_v12* constStringNode = (Struct_140d86240_v12*)GASStringManager_CreateConstStringNode(
        (char*)environment->StringContext_pContext->StringManager, "onLoadStart", 0xb, 0);
    ++constStringNode->unk10;
    char* pthis = (char*)&self->__vftable_GASObjectInterface;
    if (!self) pthis = 0;
    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, &constStringNode, 1, firstArgBottomIndex);
    Struct_140d86240_v9* v9 = (Struct_140d86240_v9*)constStringNode;
    if (--v9->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)v9);
    GASValue_dtor((char*)environment->Stack);
    *(long long*)&environment->Stack -= 0x20;
    char* result = (char*)environment->Stack;
    if ((unsigned long long)result < (unsigned long long)environment->Stack_pPageStart)
        GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
    return result;
}
