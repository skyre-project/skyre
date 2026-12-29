// name: ResolveAndReleaseSharedPtr  // src: GUESS (confidence: low) (moves a shared_ptr, resolves via sub_141305930, passes result to sub_1413092b0, then releases both)
// sub_14130acb0: moves a shared_ptr, resolves via sub_141305930, calls sub_1413092b0, releases both
#include <intrin.h>

extern "C" void* bnet_User_GetSession_Locked_05930(void* self, void* out);  // 141305930
extern "C" void bnet_Session_Touch(void* p);  // 1413092b0

namespace {

struct RefCountBase {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    char* ptr;
    RefCountBase* rep;

    __forceinline SharedPtr() {}

    __forceinline SharedPtr(SharedPtr& o) : ptr(o.ptr), rep(o.rep) {
        o.ptr = nullptr;
        o.rep = nullptr;
    }

    __forceinline ~SharedPtr() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->Destroy();
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->DeleteThis();
                }
            }
        }
    }
};

}  // namespace

extern "C" void sub_14130acb0(void* unusedArg /* src: GUESS (low) */, SharedPtr* source /* src: GUESS (low) */) {
    (void)unusedArg;
    SharedPtr moved(*source);
    SharedPtr inner;
    bnet_User_GetSession_Locked_05930(moved.ptr, &inner);
    if (inner.ptr) {
        bnet_Session_Touch(inner.ptr);
    }
}
