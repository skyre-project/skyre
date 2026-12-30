// name: Menu::InvokeCallback  // src: GUESS (confidence: low) (sets a1+0x58 flag, then calls a stored functor at +0x140 via vtable slot; bad-call guard)
// Sets flag at self+0x58 to 1 and invokes std::function stored at self+0x140.
#include <stdint.h>

namespace {
// Struct_1415e7eb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e7eb0_self {
    unsigned char _pad_0[0x58];
    unsigned char isDone;  // 58  src: GUESS (low)
    unsigned char _pad_59[0xE7];
    void* callableImpl;  // 140  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e7eb0_self) == 0x148, "Struct_1415e7eb0_self layout");
}

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xbad_function_call(void);
}

extern "C" uint64_t sub_1415e7eb0(Struct_1415e7eb0_self* self /* src: GUESS (medium) */) {
    self->isDone = 1;
    void* target = self->callableImpl;  // src: GUESS (medium)
    if (!target) {
        std::_Xbad_function_call();
    }
    return (*(uint64_t (**)(void*))(*(uint64_t*)target + 0x10))(target);
}
