// name: GASLoadVarsObject::NotifyOnLoad  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 2 matched callees agree; declared void GASLoadVarsObject::NotifyOnLoad(GASEnvironment *,bool))
// sub_140d883f0: push a 0x20 record, dispatch "onLoad" via a2->+0xf0->+0x4f8, pop record.
#include "types/GASGlobalContext.h"
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d883f0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GASLoadVarsObject, field names from there)
struct Struct_140d883f0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_GASObjectInterface[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d883f0_a1) == 0x28, "Struct_140d883f0_a1 layout");
}

namespace {
// Struct_140d883f0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d883f0_v12 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d883f0_v12) == 0x14, "Struct_140d883f0_v12 layout");
}
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* p, void* pv, unsigned flags, int n);  // 140db8f50

extern "C" char* sub_140d883f0(Struct_140d883f0_a1* self, GASEnvironment* environment, char a3) {
    *(long long*)&environment->Stack += 0x20;
    GFxTaggedValueSlot* stack = environment->Stack;
    if ((unsigned long long)stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = environment->Stack;
    }
    ((char*)stack)[8] = a3;
    stack->valueType = 2;
    int firstArgBottomIndex = (((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * environment->Stack_Pages_Size - 0x20;
    Struct_140d883f0_v12* constStringNode = (Struct_140d883f0_v12*)GASStringManager_CreateConstStringNode(
        (char*)environment->StringContext_pContext->StringManager, "onLoad", 6, 0);
    ++constStringNode->unk10;
    char* pthis = self ? (char*)&self->__vftable_GASObjectInterface : 0;
    GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, &constStringNode, 1, firstArgBottomIndex);
    if (--constStringNode->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor((char*)environment->Stack);
    *(long long*)&environment->Stack -= 0x20;
    char* result = (char*)environment->Stack;
    if ((unsigned long long)result < (unsigned long long)environment->Stack_pPageStart)
        return ((char* (*)(long long*))GASPagedStack_GASValue_32_PopPage)((long long*)&environment->Stack);
    return result;
}
