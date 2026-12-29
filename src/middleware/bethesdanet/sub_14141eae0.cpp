// name: bnet::MessageHandler::OnMessage_Callback  // src: GUESS (confidence: medium) (builds a 720-byte temp via bnet::CallbackParams::CallbackParams_MessageMove, registers it into this+8, then calls bnet::ReceivedMessage::~ReceivedMessage(temp))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14141eae0: builds a 720-byte temp via sub_14141ce60, registers it into this+8, then calls sub_14141d410(temp).
#include <windows.h>

namespace {
// Struct_14141eae0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141eae0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141eae0_a1) == 0x10, "Struct_14141eae0_a1 layout");
}

extern "C" void* bnet_CallbackParams_CallbackParams_MessageMove(void* out, void* a);  // 14141ce60
extern "C" void sub_14141e1b0(void* p, void* obj);
extern "C" void bnet_ReceivedMessage_dtor(void* obj);  // 14141d410

extern "C" void sub_14141eae0(Struct_14141eae0_a1* self /* src: GUESS (medium) */, void* sourceMessage /* src: GUESS (medium) */) {
    char paramsStorage[720];
    try {
        void* message = bnet_CallbackParams_CallbackParams_MessageMove(paramsStorage, sourceMessage);
        sub_14141e1b0(&self->unk08, message);
        bnet_ReceivedMessage_dtor(message);
    } catch (...) {
        throw;
    }
}
