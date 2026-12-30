// name: CombatBehaviorThread::Descend  // src: GUESS (confidence: low) (branches on controller+0x138 and calls the Ascend counterpart sub_140872fa0, suggesting a paired tra)
// Dispatches sub_140872fa0 or sub_140873160 + flag bit 0 on TLS+0x6A0 based on [self+8]+0x138
#include <stdint.h>
#include "types/CombatBehaviorThread.h"

namespace {
// Struct_1408afc00_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408afc00_currentThread {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408afc00_currentThread) == 0x154, "Struct_1408afc00_currentThread layout");
}


// CombatBehaviorThread in sub_1408afc00: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1408afc00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408afc00_self {
    unsigned char _pad_0[0x8];
    CombatBehaviorThread* controller;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408afc00_self) == 0x10, "Struct_1408afc00_self layout");
}

extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
extern "C" __declspec(thread) char* tls_currentThread;

extern "C" void sub_1408afc00(Struct_1408afc00_self* self /* src: GUESS (medium) */) {
    CombatBehaviorThread* controller = self->controller;  // src: GUESS (low)
    // Empty slot at +0x138 means no active node: ascend; otherwise deactivate it and flag the thread.
    if (controller->currentNode == nullptr) {
        CombatBehaviorThread_Ascend(tls_currentThread);
    } else {
        CombatBehaviorThread_Abort(controller);
        ((Struct_1408afc00_currentThread*)tls_currentThread)->flags |= 1u;
    }
}
