// name: BSPlatform::BNet::FillContentInfo  // src: GUESS (confidence: medium) (sub_1412c4f00 fills with it what a CreateContentRequest sends)
// Fills what the server gets to know about a new mod from the game's record of it.
#include "bs_content_categories.h"

namespace {
struct ContentInfo {
    bnet::InlineString<0x100> product;     // 000
    bnet::FixedString<0x40> title;         // 110
    bnet::FixedString<0x100> description;  // 170
    char unk290[0x120];                    // 290
    ServerPlatforms hardwarePlatforms;     // 3B0
    char unk418[0x190];                    // 418
    Optional<int> defaultLocale;           // 5A8
    char unk5B0[0x70];                     // 5B0
    Optional<Categories> categories;       // 620
};
static_assert(offsetof(ContentInfo, hardwarePlatforms) == 0x3B0 && offsetof(ContentInfo, defaultLocale) == 0x5A8, "ContentInfo layout");
static_assert(offsetof(ContentInfo, categories) == 0x620, "ContentInfo layout");
}

extern "C" void FixedString_Append_70c10(bnet::FixedString<0x40>* self, const char* text);  // 141270c10: these three add a text
extern "C" void FixedString_Assign_OrWarn_70450(bnet::FixedString<0x100>* self, const char* text);  // 141270450
extern "C" void FixedString_Assign_OrWarn_70690(bnet::InlineString<0x100>* self, const char* text);  // 141270690
extern "C" const char* sub_1412b4b20();  // the product's name
extern "C" void bnet_FixedVector_MoveInlineToHeap(ServerPlatforms* self, size_t capacity);  // 1412724c0: moves the items to the heap
extern "C" bnet::Vector<Category>* std_vector_0x60_vector_Copy(bnet::Vector<Category>* self, const bnet::Vector<Category>* other);  // 14126c060: copy constructor
extern "C" Categories* bnet_FixedVector_assign_6f200(Categories* self, const Categories* other);  // 14126f200: operator=

extern "C" void sub_14125fb20(GameContent* content, ContentInfo* info) {
    const char* const title = TextOf(content->title.text);
    ClearText(&info->title);
    FixedString_Append_70c10(&info->title, title);
    const char* const description = TextOf(content->description.text);
    ClearText(&info->description);
    FixedString_Assign_OrWarn_70450(&info->description, description);
    const char* const product = sub_1412b4b20();
    info->product.Clear();
    FixedString_Assign_OrWarn_70690(&info->product, product);

    AddPlatforms(&info->hardwarePlatforms, &content->platforms, bnet_FixedVector_MoveInlineToHeap);

    LocalList<Categories> categories;
    AddCategories(
        &categories, &content->categories,
        [](Categories* list, Category* item) {
            if (list->endOfBlock != list->last) {
                CopyConstruct(list->last, item);
                item->Clear();
                ++list->last;
            } else {
                std_vector_Emplace_reallocate_657a0(list, list->last, item);
            }
        },
        [](Categories* list, Category* item) { PushOnHeap(list, item); });
    Store(&info->categories, (const Categories*)&categories, std_vector_0x60_vector_Copy, bnet_FixedVector_assign_6f200);

    info->defaultLocale.value = content->locale;
    if (!info->defaultLocale.hasValue)
        info->defaultLocale.hasValue = true;
}
