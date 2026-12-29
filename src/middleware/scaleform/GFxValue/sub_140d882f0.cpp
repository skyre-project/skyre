// name: GASLoadVarsObject::NotifyOnHTTPStatus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.616, 2 matched callees agree; declared void GASLoadVarsObject::NotifyOnHTTPStatus(GASEnvironment *,double))
// sub_140d882f0: push a 0x20-byte HTTP-status event record onto a2's buffer, dispatch "onHTTPStatus" on the pool object.
#include "types/GASGlobalContext.h"
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"
#include <stddef.h>

namespace {
// Struct_140d882f0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GASLoadVarsObject, field names from there)
struct Struct_140d882f0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_GASObjectInterface[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d882f0_a1) == 0x28, "Struct_140d882f0_a1 layout");
}

namespace {
// Struct_140d882f0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d882f0_v11 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d882f0_v11) == 0x14, "Struct_140d882f0_v11 layout");
}

namespace {
// Struct_140d882f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d882f0_v4 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    double unk08;  // 08
};
static_assert(sizeof(Struct_140d882f0_v4) == 0x10, "Struct_140d882f0_v4 layout");
}

namespace {
// Struct_140d882f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d882f0_v8 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d882f0_v8) == 0x14, "Struct_140d882f0_v8 layout");
}

struct Obj;

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* p, unsigned long long** ref, unsigned flag, int idx);  // 140db8f50

extern "C" unsigned char* sub_140d882f0(Struct_140d882f0_a1* self, GASEnvironment* environment, double value /* src: GUESS (low) */) {
    *(char**)&environment->Stack += 0x20;
    GFxTaggedValueSlot* stack = environment->Stack;
    if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = environment->Stack;
    }
    (*(double*)&stack->valueData) = value;
    stack->valueType = 3;
    int firstArgBottomIndex = (int)(((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * environment->Stack_Pages_Size - 0x20;
    Struct_140d882f0_v11* constStringNode = (Struct_140d882f0_v11*)GASStringManager_CreateConstStringNode((char*)environment->StringContext_pContext->StringManager,
                                                                                                          "onHTTPStatus", 12, 0);
    ++constStringNode->unk10;
    char* pthis = (char*)&self->__vftable_GASObjectInterface;
    if (!self)
        pthis = 0;
    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, (unsigned long long**)&constStringNode, 1, firstArgBottomIndex);
    Struct_140d882f0_v8* v8 = (Struct_140d882f0_v8*)constStringNode;
    if (--v8->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)v8);
    GASValue_dtor((char*)environment->Stack);
    *(char**)&environment->Stack -= 0x20;
    GFxTaggedValueSlot* result = environment->Stack;
    if ((unsigned long long)result < (unsigned long long)environment->Stack_pPageStart)
        GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
    return (unsigned char*)result;
}
