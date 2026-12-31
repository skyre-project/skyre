// name: bnet::NetworkOptions::operator=  // src: GUESS (confidence: medium) (moves the network part of the library's options; 1412fa190 assigns the whole)
// Move assignment. The texts and the list of the other object are empty afterwards.
#include "bnet_library_options.h"

using bnet::NetworkOptions;
using OptionalNumber = bnet::OptionalValue<unsigned long long>;

extern "C" void FixedString_Append_faf40(bnet::InlineString<256>* self, const char* text, size_t length) throw(...);  // 1412faf40: FixedString::Append, one per size
extern "C" void FixedString_Append_fb380(bnet::InlineString<2048>* self, const char* text, size_t length) throw(...);  // 1412fb380
extern "C" void FixedString_Append_fb270(bnet::InlineString<128>* self, const char* text, size_t length) throw(...);  // 1412fb270

static __forceinline void Assign(OptionalNumber* self, const OptionalNumber* other) {
    if (self->hasValue) {
        if (other->hasValue)
            self->value = other->value;
        else
            self->hasValue = false;
    } else if (other->hasValue) {
        self->value = other->value;
        self->hasValue = true;
    }
}

static __forceinline void MoveAssign(bnet::ThreadMasks* self, bnet::ThreadMasks* other) {
    self->count = 0;
    for (size_t i = 0; i < other->count; ++i)
        self->masks[i] = other->masks[i];
    self->count = other->count;
    other->count = 0;
}

extern "C" NetworkOptions* sub_1412fa3c0(NetworkOptions* self, NetworkOptions* other) noexcept {
    Assign(&self->unk0000, &other->unk0000);
    Assign(&self->unk0010, &other->unk0010);
    self->waitTime = other->waitTime;
    self->unk0024 = other->unk0024;
    self->threadPriority = other->threadPriority;
    MoveAssign(&self->threadMasks, &other->threadMasks);
    self->queueThread.priority = other->queueThread.priority;
    self->queueThread.mask = other->queueThread.mask;
    self->userThread.priority = other->userThread.priority;
    self->userThread.mask = other->userThread.mask;
    bnet::MoveText(&self->unk0158, &other->unk0158, FixedString_Append_faf40);
    bnet::MoveText(&self->unk0268, &other->unk0268, FixedString_Append_fb380);
    bnet::MoveText(&self->unk0a78, &other->unk0a78, FixedString_Append_fb380);
    bnet::MoveText(&self->certificateName, &other->certificateName, FixedString_Append_fb270);
    self->unk1318 = other->unk1318;
    bnet::MoveText(&self->unk1320, &other->unk1320, FixedString_Append_59dd0);
    self->unk1430 = other->unk1430;
    self->unk1438 = other->unk1438;
    self->unk1440 = other->unk1440;
    self->unk1448 = other->unk1448;
    self->unk1450 = other->unk1450;
    self->unk1458 = other->unk1458;
    return self;
}
