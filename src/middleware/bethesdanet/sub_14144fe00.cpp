// name: move constructor  // src: GUESS (confidence: medium) (moves the string and the value of a 0x298-byte item; an optional member leaves the other item)
// Moves an item.
#include "bnet_support.h"

constexpr int kNoKind = 0x7FFFFFFF;

struct Item {
    void* unk000;                       // 000
    bnet::FixedString<16> text;         // 008
    char value[0x238];                  // 038  one of several kinds
    int kind;                           // 270
    unsigned int pad274;                // 274
    void* unk278;                       // 278
    bool unk280;                        // 280
    bool unk281;                        // 281
    char pad282[6];                     // 282
    void* unk288;                       // 288  only if hasUnk288
    bool hasUnk288;                     // 290
    char pad291[7];                     // 291
};
static_assert(sizeof(Item) == 0x298, "Item size");

extern "C" void FixedString_FixedString_Move_4aca0(bnet::FixedString<16>* self, bnet::FixedString<16>* other);  // 14144aca0: move constructors
extern "C" void bnet_Catalog_Fulfillment_Fulfillment_Move(char* value, char* other);  // 141472c40

extern "C" Item* sub_14144fe00(Item* self, Item* other) {
    self->unk000 = other->unk000;
    FixedString_FixedString_Move_4aca0(&self->text, &other->text);
    bnet_Catalog_Fulfillment_Fulfillment_Move(self->value, other->value);
    self->unk278 = other->unk278;
    self->unk280 = other->unk280;
    self->unk281 = other->unk281;
    self->hasUnk288 = other->hasUnk288;
    if (other->hasUnk288) {
        self->unk288 = other->unk288;
        other->hasUnk288 = false;
    }
    return self;
}
