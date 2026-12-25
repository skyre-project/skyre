// name: bnet::Utilities::GenerateUUID  // src: FO4_PDB (bnet::Utilities::GenerateUUID, obj ?, callerprop sim 0.63)
// Makes a new UUID and returns it as a text.
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"

using Text = bnet::FixedString<40>;
extern "C" Text* bnet_impl_UUID_ctor(Text* self);  // 1413db6e0: bnet::_impl::UUID's constructor makes a new one
extern "C" const char* sub_1413db870(const Text* self);  // its text
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_39_Append(Text* self, const char* text, size_t length);  // 141270740: Append

extern "C" Text* sub_14133edd0(Text* self) {
    Text uuid;
    const char* text = sub_1413db870(bnet_impl_UUID_ctor(&uuid));
    bnet::ConstructFromText(self, text, bnet_StringLength, FixedString_39_Append);
    bnet::FreeText(&uuid);
    return self;
}
