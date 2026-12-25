// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a copy of an event into a full vector, with a larger block)
// Puts a copy of an event into a full vector in front of `place` and returns its new address.
#include "bnet_b_vector.h"
#include "bnet_callback.h"

struct Event {
    int kind;                           // 000
    int pad004;                         // 004
    unsigned long long value;           // 008
    bnet::InlineString<500> text;       // 010
};
static_assert(offsetof(Event, text) == 0x10 && sizeof(Event) == 0x218, "Event layout");
using Events = bnet::Vector<Event>;
extern "C" __declspec(noreturn) void std_vector_Xlen_48ea0();  // throws std::length_error
extern "C" void FixedString_Append_47460(bnet::InlineString<500>* self, const char* text, size_t length);  // 141347460: Append
extern "C" Event* bnet_EventRecord218_EventRecord218_Move(Event* self, Event* other);  // 141345580: move constructor
extern "C" void std_vector_Change_array_489c0(Events* self, Event* block, size_t size, size_t capacity);  // 1413489c0: _Change_array
extern "C" void sub_141348fb0(Events* self, Event* block, size_t capacity);  // frees a block

static __forceinline void MoveRange(Event* first, Event* last, Event* to, Events* self) {
    for (Event* event = first; event != last; ++event, ++to)
        bnet_EventRecord218_EventRecord218_Move(to, event);
}

static __forceinline void CopyConstruct(Event* self, const Event* other) {
    self->kind = other->kind;
    self->value = other->value;
    self->text.Clear();
    FixedString_Append_47460(&self->text, other->text.text, other->text.length);
}

extern "C" Event* sub_141344a70(Events* self, Event* place, const Event* event) {
    constexpr bnet::GrowthFunctions<Event> kFunctions = {std_vector_Xlen_48ea0, MoveRange, nullptr, sub_141348fb0};
    return bnet::EmplaceReallocate(self, place, kFunctions, [event](Event* added) { CopyConstruct(added, event); }, [self](Event* block, size_t size, size_t capacity) { std_vector_Change_array_489c0(self, block, size, capacity); });
}
