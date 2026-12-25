// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (adds an event; the messages name the class FixedVector)
// Adds a copy of an event to a vector that keeps up to three of them inside itself. With the fourth all events move to the heap.
#include "bnet_b_small_vector_emplace.h"
#include "bnet_callback.h"

struct Event {
    int kind;                           // 000
    int pad004;                         // 004
    unsigned long long value;           // 008
    bnet::InlineString<500> text;       // 010
};
static_assert(offsetof(Event, text) == 0x10 && sizeof(Event) == 0x218, "Event layout");
constexpr size_t kInline = 3;
using Events = bnet::SmallVector<Event, kInline>;

extern "C" __declspec(noreturn) void std_vector_Xlen_48ea0();  // throws std::length_error
extern "C" void FixedString_Append_47460(bnet::InlineString<500>* self, const char* text, size_t length);  // 141347460: Append
extern "C" Event* bnet_EventRecord218_EventRecord218_Move(Event* self, Event* other);  // 141345580: move constructor
extern "C" void std_vector_Reallocate_48d80(bnet::Vector<Event>* self, size_t capacity);  // 141348d80: _Reallocate
extern "C" Event* BSTArray_0x218_Emplace_reallocate(bnet::Vector<Event>* self, Event* place, Event* event);  // 141344e00: _Emplace_reallocate, moves the event
extern "C" Event* std_vector_Emplace_reallocate_44a70(bnet::Vector<Event>* self, Event* place, const Event* event);  // 141344a70: _Emplace_reallocate, copies it
extern "C" void sub_141349430(bnet::Vector<Event>* self, const Event* event);  // push_back

static __forceinline void CopyConstruct(Event* self, const Event* other) {
    self->kind = other->kind;
    self->value = other->value;
    self->text.Clear();
    FixedString_Append_47460(&self->text, other->text.text, other->text.length);
}

static __forceinline void MoveEventsToHeap(Events* self, size_t capacity) {
    bnet::MoveToHeapFunctions<Event> functions = {std_vector_Xlen_48ea0, std_vector_Reallocate_48d80, [](Event* to, Event* from) { bnet_EventRecord218_EventRecord218_Move(to, from); }, BSTArray_0x218_Emplace_reallocate};
    bnet::MoveItemsToHeap(self, capacity, functions);
}

extern "C" void sub_1413491f0(Events* self, const Event* event) {
    if (self->IsInline()) {
        const size_t newSize = self->size + 1;
        if (newSize <= kInline) {
            CopyConstruct(&self->inlineItems[newSize - 1], event);
            ++self->size;
            return;
        }
        bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        MoveEventsToHeap(self, newSize);
        sub_141349430(self, event);
    } else if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_44a70(self, self->last, event);
    } else {
        CopyConstruct(self->last, event);
        ++self->last;
    }
    self->size = self->last - self->first;
}
