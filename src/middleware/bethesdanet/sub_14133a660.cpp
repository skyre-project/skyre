// name: bnet_std::Functional::CopyableCallable::Call_14133a660  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// Calls sub_141334ba0 into a 0x460-byte local, forwards its fields to sub_14133d380("FindBundlesAsync"), then invokes and clears the optional callback.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14133a660_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a660_v {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133a660_v) == 0x28, "Struct_14133a660_v layout");
}

extern "C" void* bnet_CallbackParams_ctor_34ba0(void*, void*);  // 141334ba0
extern "C" void ProcessUserContentListRequest(void*, void*, void*, void*, const char*);  // 14133d380
extern "C" char DAT_141af0250[];

namespace {
struct Guard {
    char buf[0x460];
    ~Guard() {}
};
}

extern "C" void* sub_14133a660(void* a1, void* other /* src: GUESS (medium) */) {
    Guard g;
    Struct_14133a660_v* v = (Struct_14133a660_v*)bnet_CallbackParams_ctor_34ba0(&g, other);
    ProcessUserContentListRequest(((void**)v)[0], ((void**)v)[1], ((void**)v)[3], &v->unk20, str_FindBundlesAsync);
    void* result = ((void**)v)[2];
    if (result)
        result = ((void* (*)(void*))result)(((void**)v)[1]);
    ((void**)v)[1] = 0;
    return result;
}
