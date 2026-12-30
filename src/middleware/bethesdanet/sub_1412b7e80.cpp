// name: BSPlatform::CuratedContentWatcher::SetCallback  // src: GUESS (confidence: low) (Swaps a std::function callback into this+0x48, triggers handler at this+0x80 if ready, and destroys the source functor)
// Swaps a std::function callback into this+0x48, triggers handler at this+0x80 if ready, and destroys the source functor.
#include <stdint.h>

namespace {
// Struct_1412b7e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7e80_a1 {
    unsigned char _pad_0[0x10];
    unsigned int status;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entries[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int entryCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x1C];
    unsigned char callbackStorage[0x38];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* handler;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1412b7e80_a1) == 0x88, "Struct_1412b7e80_a1 layout");
}

extern "C" void std_function_Reset_move_b9260(void* self, void* other);  // 1412b9260

namespace {
struct FuncBase {
    virtual FuncBase* Copy(void* dst) = 0;
    virtual FuncBase* Move(void* dst) = 0;
    virtual void vfunc2() = 0;
    virtual void vfunc3() = 0;
    virtual void DeleteThis(bool dealloc) = 0;
};

struct FuncStorage {
    char buf[0x38];
    FuncBase* impl;
};

struct Arg2Guard {
    FuncStorage* p;
    ~Arg2Guard() {
        FuncBase* f = p->impl;
        if (f) {
            f->DeleteThis((void*)f != (void*)p);
            p->impl = nullptr;
        }
    }
};
}  // namespace

extern "C" uint64_t sub_1412b7e80(Struct_1412b7e80_a1* owner /* src: GUESS (medium) */, FuncStorage* source /* src: GUESS (medium) */) {
    Arg2Guard guard{source};

    FuncStorage* dst = (FuncStorage*)&owner->callbackStorage;
    FuncStorage tmp1;
    FuncStorage tmp2;

    tmp1.impl = nullptr;
    FuncBase* srcImpl = source->impl;
    FuncBase* copied = nullptr;
    if (srcImpl) {
        copied = srcImpl->Copy(&tmp1);
        tmp1.impl = copied;
    }

    FuncBase* toDestroy;
    if ((void*)copied != (void*)&tmp1 && (void*)dst->impl != (void*)dst) {
        toDestroy = dst->impl;
        dst->impl = copied;
    } else {
        tmp2.impl = nullptr;
        if (copied) {
            if ((void*)copied != (void*)&tmp1) {
                tmp2.impl = copied;
                tmp1.impl = nullptr;
            } else {
                tmp2.impl = copied->Move(&tmp2);
                if (tmp1.impl) {
                    tmp1.impl->DeleteThis((void*)tmp1.impl != (void*)&tmp1);
                    tmp1.impl = nullptr;
                }
            }
        }
        std_function_Reset_move_b9260(&tmp1, dst);
        std_function_Reset_move_b9260(dst, &tmp2);
        if (tmp2.impl) {
            tmp2.impl->DeleteThis((void*)tmp2.impl != (void*)&tmp2);
        }
        toDestroy = tmp1.impl;
    }

    if (toDestroy) {
        toDestroy->DeleteThis((void*)toDestroy != (void*)&tmp1);
    }

    void* handler = owner->handler;
    if (handler && owner->status == 0 && owner->entryCount > 0) {
        (*(void (**)(void*, void*))(*(char**)handler + 0x10))(handler, &owner->entries);
    }

    return 0;
}
