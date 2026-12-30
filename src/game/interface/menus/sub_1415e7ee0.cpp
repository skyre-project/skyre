// name: Menu::InvokeDeferredCallback  // src: GUESS (confidence: low) (sets flag at +0x58, then calls std::function at +0x100 via vtable slot 2; the name is a guess)
// sub_1415e7ee0: set flag at +0x58, invoke the callable at +0x100 via vtable slot 2 (throws bad_function_call if empty).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e7ee0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e7ee0_self {
    unsigned char _pad_0[0x58];
    char isDone;  // 58  src: GUESS (low)
    unsigned char _pad_59[0xA7];
    void* callable;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e7ee0_self) == 0x108, "Struct_1415e7ee0_self layout");
}
extern "C" char DAT_1417c8578[];  // MSVCP140.dll ?_Xbad_function_call@std@@YAXXZ
typedef void (*sub_1000000000000011a_fn)(void);
#define sub_1000000000000011a ((sub_1000000000000011a_fn) * (void**)import_Xbad_function_call_std_YAXXZ)

extern "C" void* sub_1415e7ee0(Struct_1415e7ee0_self* self /* src: GUESS (high) */) {
    // flag at +0x58 is set before the callable is checked
    self->isDone = 1;
    char* callable = (char*)self->callable;  // src: GUESS (medium)
    if (!callable) {
        // empty std::function: raise bad_function_call
        sub_1000000000000011a();
        __debugbreak();
    }
    return (*(void* (**)(void*))(*(char**)callable + 0x10))(callable);
}
