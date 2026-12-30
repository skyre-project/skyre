// name: GASBitmapDataCtorFunction::GlobalCtor  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.610))
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls vtable slot 0x50 on a sub-object for an object of type 0x78, resolves it via sub_140dac1e0, then drops a refcount at +0x10 and releases it.
#include <windows.h>

namespace {
// Struct_140dacae0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dacae0_unkF0 {
    unsigned char _pad_0[0x520];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140dacae0_unkF0) == 0x528, "Struct_140dacae0_unkF0 layout");
}

namespace {
// Struct_140dacae0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dacae0_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dacae0_v4) == 0x18, "Struct_140dacae0_v4 layout");
}

namespace {
// Struct_140dacae0_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dacae0_a1::unk30; class not known)
struct Struct_140dacae0_a1_unk30 {
    unsigned char _pad_0[0xF0];
    Struct_140dacae0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140dacae0_a1_unk30) == 0xF8, "Struct_140dacae0_a1_unk30 layout");
}

namespace {
// Struct_140dacae0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dacae0_a1 {
    unsigned char _pad_0[0x8];
    void* result;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    Struct_140dacae0_a1_unk30* environment;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dacae0_a1) == 0x38, "Struct_140dacae0_a1 layout");
}

extern "C" char* GASRectangleObject_GetProperties_ac1e0(char* a, char* b);  // 140dac1e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dacae0(Struct_140dacae0_a1* object /* src: GUESS (low) */) {
    char* unk520 = object->environment->unkF0->unk520;
    void* bitmapMemory = (*(void* (**)(void*, int))(*(char**)unk520 + 0x50))(unk520, 0x78);
    Struct_140dacae0_v4* bitmapData;
    if (bitmapMemory)
        bitmapData = (Struct_140dacae0_v4*)GASRectangleObject_GetProperties_ac1e0((char*)bitmapMemory, (char*)object->environment);
    else
        bitmapData = 0;
    GASValue_SetAsObject((char*)object->result, (char*)bitmapData);
    if (bitmapData) {
        int unk10 = bitmapData->refCount;
        if (unk10 & 0x3FFFFFF) {
            bitmapData->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)bitmapData);
        }
    }
}
