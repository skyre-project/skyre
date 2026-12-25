// name: BSPlatform::DispatchEventToHandlers  // src: GUESS (confidence: medium) (walks node list while int key at +0 matches, calls handler vfunc+0x10 at +0x40; caller is DispatchLi)
// Calls every handler of one event; the handlers of an event stand next to each other in the list.
#include "std_function_ops.h"

namespace {

struct HandlerNode {
    int event;                // 00
    stdfn::Function handler;   // 08
    char unk48[0x10];         // 48
    HandlerNode* next;        // 58
};
static_assert(offsetof(HandlerNode, next) == 0x58, "handler node layout");

using CallHandler = void(stdfn::Callable* self, int* event, void* data, int* size);

}  // namespace

extern "C" void sub_140129e60(HandlerNode* first, int event, void* data, int size) {
    for (HandlerNode* node = first; node && node->event == event; node = node->next) {
        stdfn::Callable* handler = node->handler.impl;
        if (!handler)
            continue;
        int eventArgument = event;
        int sizeArgument = size;
        ((CallHandler*)handler->vtbl->Call)(handler, &eventArgument, data, &sizeArgument);
    }
}
