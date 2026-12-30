// name: GASArrayObject::InitArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759, 1 matched callees agree; declared void GASArrayObject::InitArray(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6c760: iterate a2 entries, build a ref via sub_140d0ead0, dispatch through a1->vtbl[+0x18], release ref, then finalize.
#include "types/GASArrayObject.h"
#include "types/GASArrayCtorFunction.h"

namespace {
// Struct_140d6c760_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6c760_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6c760_v9) == 0x14, "Struct_140d6c760_v9 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASFnCall_Arg(char* a, int b);  // 140d0c7f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6c760(GASArrayObject* self, GASArrayCtorFunction* object /* src: GUESS (low) */) {
    unsigned char ch = 0;
    int innerIndex = 0;
    alignas(8) unsigned char v12_ff[0x20];  // frame_fix: retail frame object keyBuffer (keyBuffer,v13), class 20
    typedef char v12_ff_t[8];
    v12_ff_t& keyBuffer = *reinterpret_cast<v12_ff_t*>(v12_ff + 0x0);
    typedef int v13_ff_t;
    v13_ff_t& curInnerIndex = *reinterpret_cast<v13_ff_t*>(v12_ff + 0x8);
    char propertyFlags;
    long long keyName;
    char* r14;
    keyBuffer[0] = 0;
    if (object->Members > 0) {
        r14 = (char*)&self->unk20;
        while (1) {
            if ((unsigned char)ch >= 5u)
                GASValue_DropRefs((unsigned char*)keyBuffer);
            long long ctx = (long long)object->pProto;
            keyBuffer[0] = 4;
            curInnerIndex = innerIndex;
            propertyFlags = 0;
            GASValue_ToStringImpl(keyBuffer, &keyName, ctx, -1, 0);
            long long memberVtable = *(long long*)r14;
            long long element = GASFnCall_Arg((char*)object, innerIndex);
            (*(void (**)(char*, long long, long long*, long long, char*))(memberVtable + 0x18))(
                r14, (long long)object->pProto, &keyName, element, &propertyFlags);
            Struct_140d6c760_v9* keyNode = (Struct_140d6c760_v9*)keyName;
            if ((keyNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)keyNode);
            if (++innerIndex >= object->Members)
                break;
            ch = keyBuffer[0];
        }
    }
    GASValue_dtor(keyBuffer);
}
