// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (moves a range of events to new memory)
// Constructs the events [first, last) at `to`; the text moves, so the old events keep an empty one. Returns the end of the new range.
#include "bnet_callback.h"

struct Event {
    int kind;                           // 000
    int pad004;                         // 004
    unsigned long long value;           // 008
    bnet::InlineString<500> text;       // 010
};
static_assert(offsetof(Event, text) == 0x10 && sizeof(Event) == 0x218, "Event layout");
extern "C" void FixedString_Append_47460(bnet::InlineString<500>* self, const char* text, size_t length);  // 141347460: Append

extern "C" Event* sub_141344ff0(Event* first, Event* last, Event* to) {
    for (; first != last; ++first, ++to) {
        to->kind = first->kind;
        to->value = first->value;
        to->text.Clear();
        FixedString_Append_47460(&to->text, first->text.text, first->text.length);
        first->text.Clear();
    }
    return to;
}
