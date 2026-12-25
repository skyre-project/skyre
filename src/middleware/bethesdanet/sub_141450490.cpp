// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys the value and frees the string of each 0x298-byte item)
// Destroys the items [first, last).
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

extern "C" void std_vector_dtor_73040(char* value);  // 141473040: destroys the value of any kind

extern "C" void sub_141450490(Item* first, Item* last, void* /*allocator*/) {
    bnet::DestroyItems(first, last, [](Item* item) {
        if (item->hasUnk288)
            item->hasUnk288 = false;
        std_vector_dtor_73040(item->value);
        ((bnet::Vector<char>*)&item->text)->FreeBlock();
    });
}
