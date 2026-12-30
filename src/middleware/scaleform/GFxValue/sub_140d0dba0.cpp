// name: GASValue::StringConcat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.766, 1 matched callees agree; declared void GASValue::StringConcat(GASEnvironment *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0dba0: lookup via sub_140d0ead0/sub_140d08f30, retag *a1=5 with refcounted payload, release temps.
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0dba0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0dba0_result {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0dba0_result) == 0x14, "Struct_140d0dba0_result layout");
}

namespace {
// Struct_140d0dba0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0dba0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0dba0_v10) == 0x14, "Struct_140d0dba0_v10 layout");
}

namespace {
// Struct_140d0dba0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0dba0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0dba0_v9) == 0x14, "Struct_140d0dba0_v9 layout");
}

namespace {
// Struct_140d0dba0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0dba0_a1 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d0dba0_a1) == 0x10, "Struct_140d0dba0_a1 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASString_plus_08f30(long long* a, long long* b, void* c);  // 140d08f30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d0dba0(GASValue* self, GASEnvironment* environment, GASString* text) {
    Struct_140d0dba0_v9* leftNode;
    Struct_140d0dba0_v10* joinedNode;
    GASValue_ToStringImpl((char*)self, (long long*)&leftNode, (long long)environment, -1, 0);
    GASString_plus_08f30((long long*)&leftNode, (long long*)&joinedNode, text);
    if (--leftNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)leftNode);
    GASValue_DropRefs(self);
    Struct_140d0dba0_result* result = (Struct_140d0dba0_result*)joinedNode;
    self->T = 5;
    self->payload = result;
    ++result->refCount;
    if (--joinedNode->refCount == 0)
        return ((long long (*)(Obj*))GASStringNode_ReleaseNode)((Obj*)joinedNode);
    return (long long)result;
}
