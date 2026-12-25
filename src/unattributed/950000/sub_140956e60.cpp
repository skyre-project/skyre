// name: FxInvokeWithNoArgs  // src: GUESS (confidence: medium) (builds an empty FxResponseArgs<0> local and passes it to FxValue_AssignAndInvokeCall)
// sub_140956e60: FxResponseArgs<0> local + vector ctor/dtor guard around InvalidateListData call
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140956e60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140956e60_unused;

struct Provider;

extern "C" char DAT_14196f560[];
extern "C" char DAT_14196f638[];
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" void FxValue_AssignAndInvokeCall(void* ctx /* src: GUESS (low) */, void* val /* src: GUESS (low) */, Provider* prov /* src: GUESS (low) */, void* unused /* src: GUESS (low) */);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void (*dtor)(void*) /* src: GUESS (medium) */);  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void(__cdecl* ctor)(void*) /* src: GUESS (medium) */, void(__cdecl* dtor)(void*) /* src: GUESS (medium) */);  // 1415a7fc4

namespace {
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
// One object: sub_14117a9d0 reads the array and count through its address.
struct FxArgs0 {
    void* vt;  // src: GUESS (medium) vtable pointer
    char values[0x18];  // src: GUESS (medium) inline GFxValue[1] storage
    int count;  // src: GUESS (medium) element count, set to 1
    FxArgs0() {
        vt = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(values, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        count = 1;
    }
    ~FxArgs0() { CRT_EHVectorDestructorIterator(values, 0x18, 1, GFxValue_Release); }
};
static_assert(offsetof(FxArgs0, values) == 0x8 && offsetof(FxArgs0, count) == 0x20 && sizeof(FxArgs0) == 0x28,
              "FxResponseArgs<0> layout");
}

extern "C" void sub_140956e60(void** ctxSlot /* src: GUESS (low) */) {
    FxArgs0 args;  // src: GUESS (medium) stack FxResponseArgs<0> passed as the provider
    Opaque_140956e60_unused* unused;  // src: GUESS (high) never initialised, passed through as unused arg
    FxValue_AssignAndInvokeCall(*ctxSlot, str_InvalidateListData, (Provider*)&args, unused);
}
