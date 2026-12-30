#include "types/hkpEntity.h"
// name: hkpEntity::deactivateAsCriticalOperation  // src: LE_MAP (matched by reading the code, confidence: high: deactivates at once or queues the operation when the world is locked)
// sub_140b4b1f0: if obj->+0x10 is null or its +0xf8 is zero, tail-call sub_140b4b0c0(obj); else dispatch sub_140b5c280(inner, {0x23, obj}).


namespace {
// Struct_140b4b1f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4b1f0_v2 {
    unsigned char _pad_0[0xF8];
    int lockCount;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4b1f0_v2) == 0xFC, "Struct_140b4b1f0_v2 layout");
}
extern "C" void hkpEntity_deactivate(char* self);  // 140b4b0c0
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280

namespace {
struct TagArg {
    char tag;
    char* self;
};
}

extern "C" void sub_140b4b1f0(hkpEntity* entity /* src: GUESS (high) */) {
    Struct_140b4b1f0_v2* v2 = (Struct_140b4b1f0_v2*)entity->world;
    if (!v2 || v2->lockCount == 0) {
        hkpEntity_deactivate((char*)entity);
        return;
    }
    TagArg arg;
    arg.tag = 0x23;
    arg.self = (char*)entity;
    ((void (*)(char*, void*))hkpWorld_queueOperation)((char*)v2, &arg);
}
