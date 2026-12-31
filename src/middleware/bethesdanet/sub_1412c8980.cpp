// name: bnet::CreateContentParameters::~CreateContentParameters  // src: GUESS (confidence: low) (destroys the many optional parts of a description of new content)
// Destroys the parameters of a request that creates some content: texts, lists and optional values.
#include "bnet_support.h"

template <class T>
struct Optional {
    T value;
    bool hasValue;
};
using OptionalShortText = Optional<bnet::FixedString<64>>;
using OptionalText = Optional<bnet::FixedString<256>>;
using OptionalNumber = Optional<int>;
struct Parameters {
    char unk000[0x110];                 // 000
    bnet::FixedString<64> unk110;       // 110
    bnet::FixedString<256> unk170;      // 170
    bnet::FixedString<256> unk290;      // 290
    char unk3b0[0x68];                  // 3b0
    OptionalShortText unk418;           // 418
    OptionalText unk480;                // 480
    OptionalNumber unk5a8;              // 5a8
    char unk5b0[0x70];                  // 5b0
    char unk620[0x1A8];                 // 620
    char unk7c8[0x2A0];                 // 7c8
    bool hasUnk7c8;                     // a68
    char pada69[7];                     // a69
    char unka70[0x140];                 // a70
    bool hasUnka70;                     // bb0
};
static_assert(offsetof(Parameters, unk418.hasValue) == 0x478 && offsetof(Parameters, unk480.hasValue) == 0x5A0, "Parameters layout");
static_assert(offsetof(Parameters, unk5a8.hasValue) == 0x5AC && offsetof(Parameters, hasUnk7c8) == 0xA68, "Parameters layout");
static_assert(offsetof(Parameters, hasUnka70) == 0xBB0, "Parameters layout");
extern "C" void bnet_Optional_Reset_ca3e0(void* texts);  // 1412ca3e0: Optional::Reset
extern "C" void bnet_Optional_bnet_FixedVector_Reset(void* buffers);  // 1412ca550
extern "C" void Optional_Reset(void* smallVector);  // 1412c86b0
extern "C" void bnet_OptionalBuffer_Reset(void* buffer);  // 1412c8720
extern "C" void* bnet_Buffer_Close_6dff0(void* self);  // 14126dff0: destructor

template <size_t kRoom>
static __forceinline void Destroy(bnet::FixedString<kRoom>* text) noexcept {
    ((bnet::Vector<char>*)text)->FreeBlock();
}

template <size_t kRoom>
static __forceinline void Reset(Optional<bnet::FixedString<kRoom>>* text) {
    if (!text->hasValue)
        return;
    Destroy(&text->value);
    text->hasValue = false;
}

extern "C" void sub_1412c8980(Parameters* self) noexcept {
    if (self->hasUnka70)
        bnet_Optional_Reset_ca3e0(self->unka70);
    if (self->hasUnk7c8)
        bnet_Optional_bnet_FixedVector_Reset(self->unk7c8);
    Optional_Reset(self->unk620);
    bnet_OptionalBuffer_Reset(self->unk5b0);
    if (self->unk5a8.hasValue)
        self->unk5a8.hasValue = false;
    Reset(&self->unk480);
    Reset(&self->unk418);
    bnet_Buffer_Close_6dff0(self->unk3b0);
    Destroy(&self->unk290);
    Destroy(&self->unk170);
    Destroy(&self->unk110);
}
