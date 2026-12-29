// name: hkpEntity::deactivateAsCriticalOperation  // src: LE_MAP (matched by reading the code, confidence: high: deactivates at once or queues the operation when the world is locked)
// sub_140b4b1f0: if obj->+0x10 is null or its +0xf8 is zero, tail-call sub_140b4b0c0(obj); else dispatch sub_140b5c280(inner, {0x23, obj}).

namespace {
// Struct_140b4b1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4b1f0_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b4b1f0_a1) == 0x18, "Struct_140b4b1f0_a1 layout");
}

namespace {
// Struct_140b4b1f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4b1f0_v2 {
    unsigned char _pad_0[0xF8];
    int unkF8;  // F8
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

extern "C" void sub_140b4b1f0(Struct_140b4b1f0_a1* a1) {
    Struct_140b4b1f0_v2* v2 = (Struct_140b4b1f0_v2*)a1->unk10;
    if (!v2 || v2->unkF8 == 0) {
        hkpEntity_deactivate((char*)a1);
        return;
    }
    TagArg arg;
    arg.tag = 0x23;
    arg.self = (char*)a1;
    ((void (*)(char*, void*))hkpWorld_queueOperation)((char*)v2, &arg);
}
