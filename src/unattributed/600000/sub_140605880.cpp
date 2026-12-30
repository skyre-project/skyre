// name: DownloadableContent::StartAsyncRequest  // src: GUESS (confidence: low) (takes two std::function callbacks, checks a global handle, returns status codes 0/3/4)
// Reconstructed DownloadableContent std::function dispatcher (sub_140605880)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140605880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605880_self {
    unsigned char _pad_0[0x94];
    unsigned int percent;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_140605880_self) == 0x98, "Struct_140605880_self layout");
}

namespace {
struct Func {
    void* storage[7];
    void* impl;
};
}  // namespace

extern "C" char* DAT_143220820;
extern "C" char vtbl_141905110[];
extern "C" char vtbl_141905148[];

extern "C" long long DownloadAll_SetCallbacks(void* dst, void* slotA, void* slotB);  // 140605bc0: src: GUESS (low) dst/slotA/slotB
extern "C" void ShowDownloadAllConfirmDialog(char* self);  // 140605e10: src: GUESS (medium) self
extern "C" void sub_140606170(char* ctx, char* arg);  // src: GUESS (low) ctx/arg
extern "C" long long sub_1406061a0(int mode, long long arg);  // src: GUESS (low) mode/arg
extern "C" unsigned int sub_140649020(char* obj);  // src: GUESS (medium) obj
extern "C" unsigned int sub_140649030(char* handle, Func onDone, Func onFail);  // src: GUESS (low) handle/onDone/onFail
extern "C" void dtor_140605a40(void*);

namespace {
struct FuncGuard {
    void* p;
    __forceinline FuncGuard(void* x) : p(x) {}
    __forceinline ~FuncGuard() { dtor_140605a40(p); }
};
}  // namespace

extern "C" uint32_t sub_140605880(Struct_140605880_self* self /* src: GUESS (medium) */, Func* cbA /* src: GUESS (medium) */, Func* cbB /* src: GUESS (medium) */) {
    FuncGuard guard(cbA);  // src: GUESS (medium) keeps cbA alive until return
    if (!sub_140649020(g_GlobalSingleton_ctor_ptr)) {
        // Nothing to dispatch: release both callbacks and bail out.
        if (cbA->impl) {
            (*(void (**)(void*, bool))(*(char**)cbA->impl + 0x20))(cbA->impl, cbA->impl != (void*)cbA);
            cbA->impl = nullptr;
        }
        if (cbB->impl) {
            (*(void (**)(void*, bool))(*(char**)cbB->impl + 0x20))(cbB->impl, cbB->impl != (void*)cbB);
            cbB->impl = nullptr;
        }
        return 3;
    }

    Func resultA;  // src: GUESS (medium) copy of cbA
    Func resultB;  // src: GUESS (medium) copy of cbB

    resultB.impl = nullptr;
    if (cbB->impl) {
        resultB.impl = (*(void* (**)(void*, void*))(*(char**)cbB->impl + 0x00))(cbB->impl, &resultB);
    }
    resultA.impl = nullptr;
    if (cbA->impl) {
        resultA.impl = (*(void* (**)(void*, void*))(*(char**)cbA->impl + 0x00))(cbA->impl, &resultA);
    }

    DownloadAll_SetCallbacks(self, &resultA, &resultB);
    self->percent = sub_140649020(g_GlobalSingleton_ctor_ptr);

    uint32_t result = 4;  // src: GUESS (medium) return code
    resultA.storage[0] = vtbl_141905148;
    resultA.storage[1] = (void*)&sub_1406061a0;
    resultA.impl = &resultA;

    resultB.storage[0] = vtbl_141905110;
    resultB.storage[1] = (void*)&sub_140606170;
    resultB.impl = &resultB;

    if (sub_140649030(g_GlobalSingleton_ctor_ptr, resultB, resultA)) {
        resultB.impl = nullptr;
        resultA.impl = nullptr;
        DownloadAll_SetCallbacks(self, &resultA, &resultB);
    } else {
        ShowDownloadAllConfirmDialog((char*)self);
        result = 0;
    }

    if (cbA->impl) {
        (*(void (**)(void*, bool))(*(char**)cbA->impl + 0x20))(cbA->impl, cbA->impl != (void*)cbA);
        cbA->impl = nullptr;
    }
    if (cbB->impl) {
        (*(void (**)(void*, bool))(*(char**)cbB->impl + 0x20))(cbB->impl, cbB->impl != (void*)cbB);
        cbB->impl = nullptr;
    }
    return result;
}
