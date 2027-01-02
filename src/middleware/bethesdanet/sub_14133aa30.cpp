// name: bnet_std::Functional::CopyableCallable::Call_14133aa30  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133aa30: fills a 1112-byte stack buffer via sub_141281040, then returns sub_141330360(this+8, result).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* sub_141330360(void* self, void* rec);  // 141330360

extern "C" void* sub_14133aa30(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return sub_141330360(&self->capturedState, callbackParams);
}
