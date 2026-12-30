// name: BSPlatform::BSTitleStorage::SetCallback  // src: GUESS (confidence: medium) (Moves and resets std::function-like callable at a2 into a1+0x30 after optional call with [a1+0x28])
// Moves and resets std::function-like callable at a2 into a1+0x30 after optional call with [a1+0x28].
#include <stdint.h>

namespace {
// Struct_14127ba10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127ba10_a1 {
    unsigned char _pad_0[0x28];
    int requestID;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char callback[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14127ba10_a1) == 0x38, "Struct_14127ba10_a1 layout");
}

extern "C" void std_function_Reset_move_85970(void* self, void* other);  // 141285970

namespace {
struct FuncVtbl {
    void* (*clone)(void* self, void* dst);
    void* (*move)(void* self, void* dst);
    void (*invoke)(void* self, int* arg);
    void* pad18;
    void (*destroy)(void* self, bool dealloc);
};

struct FuncObj {
    FuncVtbl* vtbl;
};

struct FuncStorage {
    char buf[0x38];
    FuncObj* ptr;

    __forceinline FuncStorage() : ptr(nullptr) {}
    __forceinline ~FuncStorage() {
        if (ptr) {
            ptr->vtbl->destroy(ptr, (void*)ptr != (void*)this);
        }
    }
};
}

extern "C" int sub_14127ba10(Struct_14127ba10_a1* self /* src: GUESS (medium) */, FuncStorage* source /* src: GUESS (medium) */) {
    int val = self->requestID;
    if (val != -1) {
        FuncObj* f = source->ptr;
        if (f) {
            int tmp = val;
            f->vtbl->invoke(f, &tmp);
        }
    }

    FuncStorage* dst = (FuncStorage*)&self->callback;
    {
        FuncStorage tmp1;
        FuncObj* srcPtr = source->ptr;
        FuncObj* cloned = nullptr;
        if (srcPtr) {
            cloned = (FuncObj*)srcPtr->vtbl->clone(srcPtr, &tmp1);
            tmp1.ptr = cloned;
        }

        if (cloned == (FuncObj*)&tmp1 || dst->ptr == (FuncObj*)dst) {
            FuncStorage tmp2;
            if (cloned) {
                if (cloned == (FuncObj*)&tmp1) {
                    tmp2.ptr = (FuncObj*)cloned->vtbl->move(cloned, &tmp2);
                    if (tmp1.ptr) {
                        tmp1.ptr->vtbl->destroy(tmp1.ptr, (void*)tmp1.ptr != (void*)&tmp1);
                        tmp1.ptr = nullptr;
                    }
                } else {
                    tmp2.ptr = cloned;
                    tmp1.ptr = nullptr;
                }
            }
            std_function_Reset_move_85970(&tmp1, dst);
            std_function_Reset_move_85970(dst, &tmp2);
        } else {
            tmp1.ptr = dst->ptr;
            dst->ptr = cloned;
        }
    }

    if (source->ptr) {
        source->ptr->vtbl->destroy(source->ptr, (void*)source->ptr != (void*)source);
        source->ptr = nullptr;
    }
    return 0;
}
