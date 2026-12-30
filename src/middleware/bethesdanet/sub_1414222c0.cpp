// name: bnet::MessageHandler::OnResponse_Callback  // src: GUESS (confidence: medium) (copies the callback's parameters and calls ProcessIncomingMessage)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_1414222c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414222c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414222c0_a1) == 0x10, "Struct_1414222c0_a1 layout");
}

extern "C" void* bnet_CallbackParams_CallbackParams_CopyResponse(void* out, void* arg);  // 141390170
extern "C" void* sub_141421a10(void* self, void* v);

// Scratch-buffer wrapper: fill local via sub_141390170, then forward to sub_141421a10(this+8, result).
extern "C" void* sub_1414222c0(Struct_1414222c0_a1* self /* src: GUESS (medium) */, void* response /* src: GUESS (medium) */) {
    char buf[0xa30];
    void* callbackParams = bnet_CallbackParams_CallbackParams_CopyResponse(buf, response);
    return sub_141421a10(&self->unk08, callbackParams);
}
