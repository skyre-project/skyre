// name: GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967, 1 matched callees agree; declared void GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::operator=(GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::NodeRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASBitmapFilterCtorFunction.h"

namespace {
// Struct_140d1ce50_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1ce50_unk08 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d1ce50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ce50_v4 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1ce50_v4) == 0x18, "Struct_140d1ce50_v4 layout");
}

namespace {
// Struct_140d1ce50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ce50_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d1ce50_a1) == 0x10, "Struct_140d1ce50_a1 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" long long sub_140d1ce50(Struct_140d1ce50_a1* self /* src: GUESS (medium) */, GASBitmapFilterCtorFunction* object /* src: GUESS (low) */) {
    self->unk00 = *(unsigned int*)(*(void**)object);
    void** unk08 = (void**)object->pRCC;
    if ((*unk08))
        *(unsigned*)((char*)*unk08 + 0x10) = (*(unsigned*)&((Struct_140d1ce50_unk08*)(*unk08))->unk10 + 1) & 0x8fffffffu;
    Struct_140d1ce50_v4* oldObject = (Struct_140d1ce50_v4*)self->unk08;
    if (oldObject) {
        unsigned unk10 = oldObject->unk10;
        if ((unk10 & 0x3ffffffu) != 0) {
            oldObject->unk10 = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObject);
        }
    }
    long long result = (long long)*unk08;
    self->unk08 = *unk08;
    return result;
}
