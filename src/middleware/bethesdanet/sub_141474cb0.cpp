// name: std::swap<bnet::JsonNode>  // src: GUESS (confidence: high) (move-swaps two 0x48-byte records and cleans up the temporary sub-object at +0x28)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141474cb0: move-swaps two 0x48-byte records and cleans up the temporary sub-object at +0x28.
#include <stdint.h>
#include <intrin.h>

extern "C" long long bnet_JsonNode_ClearChildren(void* transport);  // 141343410

namespace {
struct SubObj {
    uint64_t f28;
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
};

struct Elem {
    int f0;
    int pad4;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    SubObj sub;
};
}

extern "C" long long sub_141474cb0(Elem* self /* src: GUESS (medium) */, Elem* other /* src: GUESS (low) */) {
    Elem tmp;
    uint64_t savedField8 = self->f8;
    uint64_t savedField10 = self->f10;
    uint64_t savedField18 = self->f18;
    uint64_t savedField20 = self->f20;
    uint64_t savedField28 = self->sub.f28;
    int savedType = self->f0;
    uint64_t savedField38 = self->sub.f38;
    uint64_t savedField30 = self->sub.f30;
    self->sub.f30 = 0;
    self->sub.f38 = 0;
    uint64_t savedField40 = self->sub.f40;

    tmp.sub.f40 = savedField40;
    tmp.f0 = savedType;
    tmp.f8 = savedField8;
    tmp.f10 = savedField10;
    tmp.f18 = savedField18;
    tmp.f20 = savedField20;
    tmp.sub.f28 = savedField28;

    self->f0 = other->f0;
    self->f8 = other->f8;
    self->f10 = other->f10;
    self->f18 = other->f18;
    self->f20 = other->f20;
    self->sub.f28 = other->sub.f28;
    self->sub.f30 = other->sub.f30;
    self->sub.f38 = other->sub.f38;
    other->sub.f30 = 0;
    other->sub.f38 = 0;
    self->sub.f40 = other->sub.f40;

    other->f0 = savedType;
    other->f8 = savedField8;
    other->f10 = savedField10;
    other->f18 = savedField18;
    other->f20 = savedField20;
    other->sub.f28 = savedField28;
    other->sub.f30 = savedField30;
    other->sub.f38 = savedField38;
    other->sub.f40 = savedField40;

    tmp.sub.f30 = 0;
    tmp.sub.f38 = 0;
    return bnet_JsonNode_ClearChildren(&tmp.sub);
}
