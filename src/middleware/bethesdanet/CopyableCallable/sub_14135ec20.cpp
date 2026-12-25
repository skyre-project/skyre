// name: bnet::Mods::MyContentUrl  // src: GUESS (confidence: low) (the address is "/ugcmods/v2/content/me"; sub_14135e3f0 makes it for its request)
// sub_14135ec20: makes the address for the list of the user's own mods: the common parameters (sub_1413d2030), then the wanted
// statuses as one list, "draft" when the query says yes or no, and one "custom_data.<name>" parameter per custom field.
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"
#include "global_names.h"  // global names

namespace {
// Opaque_14135ec20_address: the address being built; src: SHAPE
struct Opaque_14135ec20_address;

// Struct_14135ec20_field: a custom field the mods must have; src: SHAPE
struct Struct_14135ec20_field {
    bnet::InlineString<200> name;       // 000  // src: GUESS (medium)
    bnet::InlineString<200> value;      // 0D8  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14135ec20_field, value) == 0xD8 && sizeof(Struct_14135ec20_field) == 0x1B0, "Struct_14135ec20_field layout");

// Struct_14135ec20_query: src: SHAPE
struct Struct_14135ec20_query {
    unsigned char unk000[0x360];                              // 000  (read by sub_1413d2030)
    bnet::SmallVector<long long, 4> statuses;                 // 360  // src: GUESS (medium)  (sub_1413d2ad0 names them)
    bool draft;                                               // 3A0  // src: GUESS (medium)
    bool hasDraft;                                            // 3A1  // src: GUESS (medium)
    bnet::SmallVector<Struct_14135ec20_field, 1> customData;  // 3A8  // src: GUESS (medium)  (how many fit inline is not known here)
};
static_assert(offsetof(Struct_14135ec20_query, statuses) == 0x360 && offsetof(Struct_14135ec20_query, draft) == 0x3A0 &&
                  offsetof(Struct_14135ec20_query, customData) == 0x3A8,
              "Struct_14135ec20_query layout");

// Struct_14135ec20_list: bnet::QueryArray, a list written into one parameter (as in sub_14137df80); src: SHAPE
struct Struct_14135ec20_list {
    bnet::FixedString<500> text;        // 000
    size_t openLists;                   // 218
    bool isFirst;                       // 220
    bool usesBrackets;                  // 221
    char pad222[6];                     // 222
};
static_assert(offsetof(Struct_14135ec20_list, openLists) == 0x218 && sizeof(Struct_14135ec20_list) == 0x228, "Struct_14135ec20_list layout");

using Name = bnet::InlineString<1024>;
}  // namespace

extern "C" unsigned char DAT_141b0fde6;  // an empty object that is passed along
extern "C" Opaque_14135ec20_address* bnet_Url_Url_SubscribeSearch(Opaque_14135ec20_address* self, const char* path, const Struct_14135ec20_query* query);  // 1413d2030: constructor, with the common parameters
extern "C" void bnet_Url_AppendParameter(Opaque_14135ec20_address* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" void bnet_Url_AppendQuery(Opaque_14135ec20_address* self, const char* name, const Struct_14135ec20_list* list);  // 1413e6020
extern "C" const char* EPublishedFileStatus_ToString(long long status);  // 1413d2ad0: the name of a status
extern "C" void bnet_QueryArray_Open(Struct_14135ec20_list* self);  // 141406210: opens the list
extern "C" void bnet_Url_AppendListItem(Struct_14135ec20_list* self, const char* text, unsigned char unk);  // 141406350: adds an item
extern "C" void ListWriter_EndList(Struct_14135ec20_list* self);  // 1414061c0: closes the list
extern "C" Name* FixedString_Format_5e260(Name* self, const char* format, ...);  // 14135e260: Format

namespace {
template <class T, size_t kInline>
__forceinline const T* ItemsOf(const bnet::SmallVector<T, kInline>& vector) {
    return vector.IsInline() ? vector.inlineItems : vector.first;
}

__forceinline void AddStatuses(Opaque_14135ec20_address* address, const bnet::SmallVector<long long, 4>& statuses) {
    Struct_14135ec20_list list;  // src: GUESS (high)
    bnet::SetEmpty(&list.text);
    list.openLists = 0;
    list.isFirst = true;
    list.usesBrackets = false;
    bnet_QueryArray_Open(&list);
    const long long* const end = ItemsOf(statuses) + statuses.size;  // src: GUESS (high)
    for (const long long* status = ItemsOf(statuses); status < end; ++status)
        bnet_Url_AppendListItem(&list, EPublishedFileStatus_ToString(*status), kInt8_0_copy11);
    ListWriter_EndList(&list);
    bnet_Url_AppendQuery(address, "status", &list);
    bnet::FreeText(&list.text);
}
}  // namespace

extern "C" Opaque_14135ec20_address* sub_14135ec20(Opaque_14135ec20_address* self /* src: GUESS (high) */, const Struct_14135ec20_query* query /* src: GUESS (high) */) {
    bnet_Url_Url_SubscribeSearch(self, "/ugcmods/v2/content/me", query);
    if (query->statuses.size != 0)
        AddStatuses(self, query->statuses);
    if (query->hasDraft)
        bnet_Url_AppendParameter(self, "draft", query->draft ? "true" : "false");
    const Struct_14135ec20_field* const end = ItemsOf(query->customData) + query->customData.size;  // src: GUESS (high)
    for (const Struct_14135ec20_field* field = ItemsOf(query->customData); field != end; ++field) {
        Name name;  // src: GUESS (high)
        bnet_Url_AppendParameter(self, FixedString_Format_5e260(&name, "custom_data.%s", field->name.text)->text, field->value.text);
    }
    return self;
}
