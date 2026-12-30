// name: GASExecutionContext::EnumerateOpCode::EnumerateOpVisitor::Visit  // src: SCALEFORM_SDK (same string literals 0.855, 1 matched callees agree; a local class of GASExecutionContext::EnumerateOpCode)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASExecutionContext.h"
#include "global_names.h"

namespace {
// Struct_140d2f180_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f180_v5 {
    unsigned char valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* nameNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2f180_v5) == 0x10, "Struct_140d2f180_v5 layout");
}

namespace {
// Struct_140d2f180_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2f180_v2 {
    unsigned char _pad_0[0x10];
    unsigned long long stackTop;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long stackPageEnd;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2f180_v2) == 0x28, "Struct_140d2f180_v2 layout");
}

namespace {
// Struct_140d2f180_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2f180_v6 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d2f180_v6) == 0x18, "Struct_140d2f180_v6 layout");
}
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void sub_140d2b830(void* a, void* b, void* c);
extern "C" char DAT_141a293f8[];

// Bump-allocate a 0x20-byte record tagged 5 holding a refcounted pointer; conditionally notify via sub_140d2b830.
extern "C" void sub_140d2f180(GASExecutionContext* self /* src: GUESS (medium) */, void** namePtr /* src: GUESS (medium) */) {
    Struct_140d2f180_v2* unk08 = (Struct_140d2f180_v2*)self->originalTarget;
    *(long long*)&unk08->stackTop += 0x20;
    Struct_140d2f180_v5* unk10 = (Struct_140d2f180_v5*)unk08->stackTop;
    if ((unsigned long long)unk10 >= unk08->stackPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&unk08->stackTop);
        unk10 = (Struct_140d2f180_v5*)unk08->stackTop;
    }
    unk10->valueType = 5;
    Struct_140d2f180_v6* nameNode = (Struct_140d2f180_v6*)*namePtr;
    unk10->nameNode = nameNode;
    ++nameNode->refCount;
    if (self->actionData)
        sub_140d2b830(self->actionData, str_enumeratePush, nameNode->chars);
}
