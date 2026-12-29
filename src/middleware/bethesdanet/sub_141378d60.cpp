// name: JsonWriter::operator=  // src: GUESS (confidence: medium) (moves text and nesting list of a freshly constructed JsonWriter into the writer kept in the request)
// Takes over the text and the items of another object, which is empty afterwards. The blocks of this one are empty already.
#include "bnet_b_fixed_string_move.h"

using Text = bnet::FixedString<4096>;
using Pointers = bnet::SmallVector<void*, 1>;  // how many items fit into it does not matter here
struct TelemetryBody {
    Text text;                          // 0000
    Pointers objects;                   // 1020
};
static_assert(offsetof(TelemetryBody, objects) == 0x1020, "TelemetryBody layout");
extern "C" void FixedString_Append_79400(Text* self, const char* text, size_t length);  // 141379400: Append

static __forceinline void Clear(Pointers* self) {
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
}

static __forceinline void MoveAssign(Pointers* self, Pointers* other) {
    Clear(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    } else if (self != other) {
        bnet::Vector<void*>* heapPart = self;
        heapPart->FreeBlock();
        *heapPart = *other;
        bnet::SetEmpty((bnet::Vector<void*>*)other);
    }
    self->size = other->size;
    Clear(other);
}

extern "C" TelemetryBody* sub_141378d60(TelemetryBody* self, TelemetryBody* other) {
    bnet::MoveAssign(&self->text, &other->text, FixedString_Append_79400);
    MoveAssign(&self->objects, &other->objects);
    return self;
}
