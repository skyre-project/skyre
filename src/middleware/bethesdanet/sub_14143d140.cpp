// name: bnet::Catalog::Category::Category_Move  // src: GUESS (confidence: medium) (Move-constructs an object at a1 from a2: three small-buffer containers (+0, +0xA0, +0x1C0), two sub-objects (+0x200, +0x260), two optional qwords (+0x2C0))
// The move constructor of a category on the way to another one. The other's texts are empty afterwards.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_member_move.h"
#include "bnet_catalog.h"

using bnet::Catalog::CategoryPathItem;

extern "C" void FixedString_Append_fb060(bnet::FixedString<128>* self, const char* text, size_t length) throw(...);  // 1412fb060: Append
extern "C" void FixedString_Append_18560(bnet::FixedString<256>* self, const char* text, size_t length) throw(...);  // 141318560
extern "C" void FixedString_Append_ae090(bnet::FixedString<32>* self, const char* text, size_t length) throw(...);  // 1412ae090
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other) throw(...);  // 14137c470: move constructor

extern "C" CategoryPathItem* sub_14143d140(CategoryPathItem* self, CategoryPathItem* other) {
    bnet::MoveConstruct(&self->description, &other->description, FixedString_Append_fb060);
    bnet::MoveConstruct(&self->imageUrl, &other->imageUrl, FixedString_Append_18560);
    bnet::MoveConstruct(&self->imageLabel, &other->imageLabel, FixedString_Append_ae090);
    FixedString_FixedString_Move_7c470(&self->name, &other->name);
    FixedString_FixedString_Move_7c470(&self->alias, &other->alias);
    bnet::MoveConstruct(&self->parentId, &other->parentId);
    bnet::MoveConstruct(&self->rootId, &other->rootId);
    self->id = other->id;
    self->isRoot = other->isRoot;
    self->depth = other->depth;
    return self;
}
