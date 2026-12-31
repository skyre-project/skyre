// name: bnet::Optional::Reset  // src: GUESS (confidence: high) (asserts HasData() from optional.h, destroys the value and clears the flag)
// Destroys the value, up to four short texts inside the object itself or more on the heap, and marks it as missing.
#include "bnet_optional.h"
#include "bnet_vector.h"

using Text = bnet::FixedString<40>;
using Texts = bnet::SmallVector<Text, 4>;
struct OptionalTexts {
    Texts value;                        // 000
    bool hasData;                       // 140
};
static_assert(sizeof(Text) == 0x48 && offsetof(OptionalTexts, hasData) == 0x140, "OptionalTexts layout");
extern "C" void std_Destroy_range_0x48(void* allocator, Text* first, Text* last);  // 1412cbd60: destroys a range

static __forceinline void Clear(Texts* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i)
            ((bnet::Vector<char>*)&self->inlineItems[i])->FreeBlock();
    } else {
        std_Destroy_range_0x48(self, self->first, self->last);
        self->last = self->first;
    }
    self->size = 0;
}

extern "C" void sub_1412ca3e0(OptionalTexts* self) {
    bnet::AssertBeforeReset(self->hasData);
    Clear(&self->value);
    if (self->value.first) {
        std_Destroy_range_0x48(&self->value, self->value.first, self->value.last);
        self->value.FreeBlock();
    }
    self->hasData = false;
}
