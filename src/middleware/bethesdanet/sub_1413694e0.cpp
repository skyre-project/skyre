// name: bnet::BuildContentSearchAddress  // src: GUESS (confidence: medium) (the path "/ugcmods/v2/content" with the filter's values as query)
// Builds the address of a search for mods: the path, and one query value for each thing that the filter asks for. Lists become a text with commas.
#include "bnet_inline_string.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

using Address = bnet::FixedString<0xFB0>;
using Category = bnet::InlineString<80>;
struct Filter {
    char unk000[0x360];                                         // 000
    bnet::SmallVector<const char*, 4> contentIds;               // 360
    bnet::SmallVector<unsigned long long, 4> legacyContentIds;  // 3a0
    bnet::FixedString<64> authorDisplayName;                    // 3e0
    bool hasAuthorDisplayName;                                  // 440
    char pad441[7];                                             // 441
    bnet::FixedString<40> authorBuid;                           // 448
    bool hasAuthorBuid;                                         // 490
    char pad491[7];                                             // 491
    bnet::SmallVector<Category, 4> categories;                  // 498
    bnet::SmallVector<long long, 4> statuses;                   // 638
    bool reviewRevision;                                        // 678
    bool hasReviewRevision;                                     // 679
};
static_assert(offsetof(Filter, contentIds) == 0x360 && offsetof(Filter, legacyContentIds) == 0x3A0, "Filter layout");
static_assert(offsetof(Filter, hasAuthorDisplayName) == 0x440 && offsetof(Filter, hasAuthorBuid) == 0x490, "Filter layout");
static_assert(offsetof(Filter, categories) == 0x498 && offsetof(Filter, statuses) == 0x638, "Filter layout");
static_assert(offsetof(Filter, hasReviewRevision) == 0x679, "Filter layout");
struct ListWriter {
    bnet::FixedString<500> text;        // 000
    size_t depth;                       // 218  the lists that are open
    bool isFirstItem;                   // 220
    bool hasBrackets;                   // 221
};
static_assert(offsetof(ListWriter, depth) == 0x218 && offsetof(ListWriter, hasBrackets) == 0x221, "ListWriter layout");

extern "C" char DAT_141b0fde6;  // an empty object, which the callee does not use
extern "C" void* bnet_Url_Url_SubscribeSearch(Address* self, const char* path, const Filter* filter);  // 1413d2030: begins the address, with the filter's common part
extern "C" void bnet_QueryArray_Open(ListWriter* self);  // 141406210: begins a list
extern "C" void bnet_Url_AppendListItem(ListWriter* self, const char* item, char unk2);  // 141406350: adds a text
extern "C" void ListWriter_AddItem_063b0(ListWriter* self, const char* item, bool isQuoted);  // 1414063b0: the same, in quotes if asked for
extern "C" void ListWriter_EndList(ListWriter* self);  // 1414061c0: ends the list
extern "C" void bnet_Url_AppendQuery(Address* self, const char* name, const ListWriter* list);  // 1413e6020: AppendQuery
extern "C" void bnet_Url_AppendParameter(Address* self, const char* name, const char* value);  // 1413e5fe0: AppendQuery
extern "C" bnet::InlineString<32>* FixedString_ctor_55310(bnet::InlineString<32>* self, const char* format, ...);  // 141355310: constructor from a format
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void std_vector_dtor_67470(ListWriter* self);  // 141367470: frees the list's text
extern "C" const char* EPublishedFileStatus_ToString(long long status);  // 1413d2ad0: the name of a status

template <size_t kRoom>
static __forceinline void SetEmpty(bnet::FixedString<kRoom>* self) {
    self->first = nullptr;
    self->last = nullptr;
    self->end = nullptr;
    self->length = 0;
    self->text[0] = 0;
}
static __forceinline void FreeHeapText(void* text) {
    if (text)
        bnet::Free(text);
}

// Writes the items of a list with `addItem`, and adds them to the address if there are any.
template <class T, size_t kInline, class AddItem>
static __forceinline void WriteList(ListWriter* writer, Address* address, const char* name, const bnet::SmallVector<T, kInline>* items, AddItem addItem) {
    SetEmpty(&writer->text);
    writer->depth = 0;
    writer->isFirstItem = true;
    writer->hasBrackets = false;
    bnet_QueryArray_Open(writer);
    const T* item = items->IsInline() ? items->inlineItems : items->first;
    for (const T* last = item + items->size; item != last; ++item)
        addItem(writer, item);
    ListWriter_EndList(writer);
    bnet_Url_AppendQuery(address, name, writer);
}

static __forceinline void AppendIds(Address* address, const Filter* filter) {
    if (filter->contentIds.size) {
        ListWriter list;
        WriteList(&list, address, "content_ids", &filter->contentIds,
                  [](ListWriter* writer, const char* const* id) { bnet_Url_AppendListItem(writer, *id, kInt8_0_copy11); });
        FreeHeapText(list.text.first);
    }
    if (filter->legacyContentIds.size) {
        ListWriter list;
        WriteList(&list, address, "legacy_content_ids", &filter->legacyContentIds, [](ListWriter* writer, const unsigned long long* id) {
            bnet::InlineString<32> digits;
            ListWriter_AddItem_063b0(writer, FixedString_ctor_55310(&digits, "%llu", *id)->text, false);
        });
        FreeHeapText(list.text.first);
    }
}

// Adds a copy of a text.
template <size_t kRoom>
static __forceinline void AppendText(Address* address, const char* name, const bnet::FixedString<kRoom>* value,
                                     void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::FixedString<kRoom> text;
    SetEmpty(&text);
    append(&text, value->Get(), value->length);
    bnet_Url_AppendParameter(address, name, text.Get());
    FreeHeapText(text.first);
}

extern "C" Address* sub_1413694e0(Address* self, const Filter* filter) {
    bnet_Url_Url_SubscribeSearch(self, "/ugcmods/v2/content", filter);
    AppendIds(self, filter);
    if (filter->hasAuthorDisplayName)
        AppendText(self, "author_displayname", &filter->authorDisplayName, FixedString_Append_70a00);
    if (filter->hasAuthorBuid)
        AppendText(self, "author_buid", &filter->authorBuid, FixedString_39_Append);
    if (filter->categories.size) {
        ListWriter list;
        WriteList(&list, self, "categories", &filter->categories,
                  [](ListWriter* writer, const Category* category) { bnet_Url_AppendListItem(writer, category->text, kInt8_0_copy11); });
        std_vector_dtor_67470(&list);
    }
    if (filter->statuses.size) {
        ListWriter list;
        WriteList(&list, self, "status", &filter->statuses,
                  [](ListWriter* writer, const long long* status) { bnet_Url_AppendListItem(writer, EPublishedFileStatus_ToString(*status), kInt8_0_copy11); });
        std_vector_dtor_67470(&list);
    }
    if (filter->hasReviewRevision)
        bnet_Url_AppendParameter(self, "review_revision", filter->reviewRevision ? "true" : "false");
    return self;
}
