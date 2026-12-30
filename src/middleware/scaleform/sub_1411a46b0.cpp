// name: GTextureImplNode::CallRecreate  // src: GUESS (confidence: medium) (asks the change handler, or each of an array, to make the texture again; whether one could)
// sub_1411a46b0: Evaluate vfunc +0x10 against single target or array of targets at +0x30
#include <stdint.h>

namespace {
// Struct_1411a46b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a46b0_self {
    unsigned char _pad_0[0x28];
    unsigned char isArray;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    void* targets;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a46b0_self) == 0x38, "Struct_1411a46b0_self layout");
}

namespace {
struct TargetArray {
    void** data;
    uint64_t size;
};
}

extern "C" bool sub_1411a46b0(Struct_1411a46b0_self* self) {
    void* ctx = (*(void* (**)(char*))(*(uint64_t*)self + 0x10))((char*)self);
    if (self->isArray != 0) {
        TargetArray* arr = (TargetArray*)self->targets;
        uint32_t i = 0;
        if (arr->size != 0) {
            do {
                void* elem = arr->data[i];
                if ((*(bool (**)(void*, void*))(*(uint64_t*)elem + 0x10))(elem, ctx))
                    return true;
                arr = (TargetArray*)self->targets;
                ++i;
            } while ((uint64_t)i < arr->size);
        }
        return false;
    } else {
        void* elem = self->targets;
        if (elem && (*(bool (**)(void*, void*))(*(uint64_t*)elem + 0x10))(elem, ctx))
            return true;
        return false;
    }
}
