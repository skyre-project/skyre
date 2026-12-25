// name: BSPlatform::BNet::FillContentUpdate  // src: GUESS (confidence: medium) (sub_1412c54f0 changes a mod with it; the same steps as sub_14125fb20)
// Fills what the server gets to know about a mod that has changed from the game's record of it. Every part of an update is optional.
// stack note: the chars of an empty category text are left over from the loop's last turn and differ from retail's; sub_141274be0 copies
// only as many as the length says.
#include "bs_content_categories.h"

namespace {
struct ContentUpdate {
    const char* contentId;                           // 000
    Optional<bnet::FixedString<0x40>> title;         // 008
    Optional<bnet::FixedString<0x100>> description;  // 070
    char unk198[0x720];                              // 198
    Optional<Categories> categories;                 // 8B8
    Optional<ServerPlatforms> hardwarePlatforms;     // A60
};
static_assert(offsetof(ContentUpdate, description) == 0x70 && offsetof(ContentUpdate, categories) == 0x8B8, "ContentUpdate layout");
static_assert(offsetof(ContentUpdate, hardwarePlatforms) == 0xA60, "ContentUpdate layout");
}

extern "C" const char* BSPlatform_ContentId_GetText(const void* id);  // 14125b070: the server's name for a mod
extern "C" void FixedString_Append_70c10(bnet::FixedString<0x40>* self, const char* text);  // 141270c10: these two add a text
extern "C" void FixedString_Assign_OrWarn_70450(bnet::FixedString<0x100>* self, const char* text);  // 141270450
extern "C" __declspec(noreturn) void std_vector_Xlen_74300();  // vector::_Xlen
extern "C" void std_vector_Reallocate_73a30(bnet::Vector<ServerPlatform>* self, size_t capacity);  // 141273a30: vector::_Reallocate
extern "C" ServerPlatform* std_vector_Emplace_reallocate_65960(bnet::Vector<ServerPlatform>* self, ServerPlatform* place, const ServerPlatform* item);  // 141265960: _Emplace_reallocate
extern "C" bnet::Vector<ServerPlatform>* std_vector_vector_Copy_6cb90(bnet::Vector<ServerPlatform>* self, const bnet::Vector<ServerPlatform>* other);  // 14126cb90: copy constructor
extern "C" ServerPlatforms* bnet_FixedVector_unsigned_int64_CopyInline(ServerPlatforms* self, const ServerPlatforms* other);  // 14126f490: operator=
extern "C" void std_Construct_MoveString(bnet::Vector<Category>* list, Category* self, Category* other);  // 141268db0: move constructor
extern "C" void std_vector_emplace_back_74be0(bnet::Vector<Category>* self, Category* item);  // 141274be0: emplace_back
extern "C" void std_optional_assign_61e30(Optional<Categories>* self, const Categories* list);  // 141261e30: operator=

namespace {
template <size_t kRoom, class Append>
__forceinline void Store(Optional<bnet::FixedString<kRoom>>* self, const char* text, Append append) {
    if (self->hasValue) {
        ClearText(&self->value);
        append(&self->value, text);
    } else {
        bnet::SetEmpty(&self->value);
        ClearText(&self->value);
        append(&self->value, text);
        self->hasValue = true;
    }
}

__forceinline void MoveToHeap(ServerPlatforms* self, size_t size) {
    if (size > (size_t)(self->endOfBlock - self->first)) {
        if (size > bnet::kMaxSize<ServerPlatform>)
            std_vector_Xlen_74300();
        std_vector_Reallocate_73a30(self, size);
    }
    for (size_t i = 0; i < self->size; ++i) bnet::PushOnHeap<ServerPlatform>(self, &self->inlineItems[i], std_vector_Emplace_reallocate_65960);
}
}

extern "C" void sub_141260240(GameContent* content, ContentUpdate* update) {
    update->contentId = BSPlatform_ContentId_GetText(content->id);
    Store(&update->title, TextOf(content->title.text), FixedString_Append_70c10);
    Store(&update->description, TextOf(content->description.text), FixedString_Assign_OrWarn_70450);

    LocalList<ServerPlatforms> platforms;
    AddPlatforms(&platforms, &content->platforms, MoveToHeap);
    Store(&update->hardwarePlatforms, (const ServerPlatforms*)&platforms, std_vector_vector_Copy_6cb90, bnet_FixedVector_unsigned_int64_CopyInline);

    LocalList<Categories> categories;
    AddCategories(
        &categories, &content->categories,
        [](Categories* list, Category* item) {
            if (list->endOfBlock != list->last) {
                std_Construct_MoveString(list, list->last, item);
                ++list->last;
            } else {
                std_vector_Emplace_reallocate_657a0(list, list->last, item);
            }
        },
        std_vector_emplace_back_74be0);
    std_optional_assign_61e30(&update->categories, &categories);
}
