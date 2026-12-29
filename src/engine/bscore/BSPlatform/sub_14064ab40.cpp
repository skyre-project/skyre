// name: CallableFunction::operator=(const CallableFunction&)  // src: GUESS (confidence: medium) (clone-then-swap copy assignment through a virtual Clone/Move/Destroy vtable)
// Reconstruct sub_14064ab40: std::function-like copy assignment operator
#include <stdint.h>

extern "C" void CopyOrTransferOwnedChild(void* dst, void* src);  // 14064afe0

namespace {
struct CallableBase {
    virtual CallableBase* Clone(void* buf, unsigned int zero) = 0;
    virtual CallableBase* Move(void* buf) = 0;
    virtual void Unused10() = 0;
    virtual void Unused18() = 0;
    virtual void Destroy(bool notLocal) = 0;
};

struct FuncObj {
    unsigned char buf[0x38];
    CallableBase* ptr;

    __forceinline FuncObj() : ptr(nullptr) {}
    __forceinline ~FuncObj() {
        if (ptr) {
            ptr->Destroy((void*)ptr != (void*)buf);
        }
    }
};
}

extern "C" FuncObj* sub_14064ab40(FuncObj* dest /* src: GUESS (high) */, const FuncObj* src /* src: GUESS (high) */) {
    FuncObj tmp1;  // src: GUESS (medium) (clone staging copy)
    CallableBase* srcCallable = src->ptr;  // src: GUESS (medium)
    CallableBase* cloned = nullptr;  // src: GUESS (medium)
    if (srcCallable) {
        cloned = srcCallable->Clone(tmp1.buf, 0);
        tmp1.ptr = cloned;
    }
    // Clone landed in the inline buffer: fall through to the swap-with-temp path.
    if ((void*)cloned != (void*)tmp1.buf) {
        CallableBase* destCallable = dest->ptr;  // src: GUESS (medium)
        if ((void*)destCallable != (void*)dest) {
            tmp1.ptr = destCallable;
            dest->ptr = cloned;
            return dest;  // src: GUESS (low)
        }
    }
    {
        FuncObj tmp2;  // src: GUESS (medium) (holds the new value for dest)
        if (cloned) {
            if ((void*)cloned != (void*)tmp1.buf) {
                tmp2.ptr = cloned;
                tmp1.ptr = nullptr;
            } else {
                tmp2.ptr = cloned->Move(tmp2.buf);
                if (tmp1.ptr) {
                    tmp1.ptr->Destroy((void*)tmp1.ptr != (void*)tmp1.buf);
                    tmp1.ptr = nullptr;
                }
            }
        }
        CopyOrTransferOwnedChild(tmp1.buf, dest);  // src: GUESS (low)
        CopyOrTransferOwnedChild(dest, tmp2.buf);  // src: GUESS (low)
    }
    return dest;  // src: GUESS (low)
}
