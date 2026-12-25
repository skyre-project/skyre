// name: CombatBehaviorThread::Descend  // src: GUESS (confidence: low) (branches on controller+0x138 and calls the Ascend counterpart sub_140872fa0, suggesting a paired tra)
// Dispatches sub_140872fa0 or sub_140873160 + flag bit 0 on TLS+0x6A0 based on [self+8]+0x138
#include <stdint.h>

namespace {
// Struct_1408afc00_tls_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408afc00_tls_6a0 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
static_assert(sizeof(Struct_1408afc00_tls_6a0) == 0x154, "Struct_1408afc00_tls_6a0 layout");
}

namespace {
struct Struct_1408afc00_controller;
}

namespace {
// Struct_1408afc00_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408afc00_controller {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_1408afc00_controller) == 0x140, "Struct_1408afc00_controller layout");
}

namespace {
// Struct_1408afc00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408afc00_self {
    unsigned char _pad_0[0x8];
    Struct_1408afc00_controller* unk08;  // 08
};
static_assert(sizeof(Struct_1408afc00_self) == 0x10, "Struct_1408afc00_self layout");
}

extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
extern "C" __declspec(thread) char* tls_6a0;

extern "C" void sub_1408afc00(Struct_1408afc00_self* self /* src: GUESS (medium) */) {
    Struct_1408afc00_controller* controller = self->unk08;  // src: GUESS (low)
    // Empty slot at +0x138 means no active node: ascend; otherwise deactivate it and flag the thread.
    if (controller->unk138 == nullptr) {
        CombatBehaviorThread_Ascend(tls_6a0);
    } else {
        CombatBehaviorThread_Abort(controller);
        ((Struct_1408afc00_tls_6a0*)tls_6a0)->unk150 |= 1u;
    }
}
