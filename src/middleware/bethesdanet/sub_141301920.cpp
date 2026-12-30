// name: bnet::OptionalLanguage::SetFromText  // src: GUESS (confidence: medium) (call bnet::ParseLanguage(a2); if result == 0x11 clear flag at +4, else set flag and store result at +0; return a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141301920: call sub_141301ba0(a2); if result == 0x11 clear flag at +4, else set flag and store result at +0; return a1.

namespace {
// Struct_141301920_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141301920_a1 {
    int language;                          // 00  src: GUESS (low)
    unsigned char hasLanguage[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141301920_a1) == 0x8, "Struct_141301920_a1 layout");
}
extern "C" int bnet_ParseLanguage(void* p);  // 141301ba0

extern "C" void* sub_141301920(Struct_141301920_a1* self /* src: GUESS (medium) */, void* object /* src: GUESS (low) */) {
    int language = bnet_ParseLanguage(object);
    if (language == 0x11) {
        *(char*)&self->hasLanguage = 0;
    } else {
        *(char*)&self->hasLanguage = 1;
        self->language = language;
    }
    return self;
}
