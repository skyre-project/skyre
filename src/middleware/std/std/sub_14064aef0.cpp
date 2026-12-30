// name: std::_Func_impl_no_alloc::_Do_call_14064aef0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_14064aef0: conditional counter decrement / scratch-buffer dispatch, then optional flush via sub_1406496c0.
#include "types/Struct_140648d70.h"
#include <windows.h>

namespace {
// Struct_14064aef0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064aef0_unk08 {
    unsigned char _pad_0[0xD4];
    int expectedCount;  // D4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064aef0_unk08) == 0xD8, "Struct_14064aef0_unk08 layout");
}

namespace {
// Struct_14064aef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064aef0_a1 {
    unsigned char _pad_0[0x8];
    char* request;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14064aef0_a1) == 0x10, "Struct_14064aef0_a1 layout");
}

extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* buf, void* a);  // 140584ba0
extern "C" void BSPlatform_AddUserContentEntry(void* a, void* b);  // 14064a830
extern "C" void BSPlatform_InvokeCompletionCallback(Struct_140648d70* a, int b);  // 1406496c0

namespace {
struct Scratch {
    unsigned long long v[86];
    ~Scratch() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void __fastcall sub_14064aef0(Struct_14064aef0_a1* self /* src: GUESS (medium) */, int* flagArg /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    Scratch s;
    if (*flagArg == 0) {
        void* content = BSPlatform_BSUserContent_ctor_84ba0(s.v, other);
        BSPlatform_AddUserContentEntry(self->request + 0xD8, content);
    } else {
        --((Struct_14064aef0_unk08*)self->request)->expectedCount;
    }
    Struct_140648d70* unk08 = (Struct_140648d70*)self->request;
    if ((int)unk08->entryCount == (int)unk08->detailRequestCount)
        BSPlatform_InvokeCompletionCallback(unk08, 0);
}
