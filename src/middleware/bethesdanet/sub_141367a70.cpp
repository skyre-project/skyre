// name: bnet::UgcBundleQuery::BuildAddress  // src: GUESS (confidence: medium) (callers use the result as the request address; builds "/ugcmods/v2/bundle" with the query's optional parameters)
// sub_141367a70: builds the address of a mod bundle request: the "/ugcmods/v2/bundle" path, then each optional filter of the
// query that is set (content ids, author name, author id, categories, status, review revision) as a query parameter.
#include <cstdint>
#include <cstddef>
#include "bnet_mods.h"
#include "global_names.h"  // global names

using bnet::Mods::SearchBundlesParams;

// Opaque_141367a70_address: the address object being built, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_141367a70_address;

namespace {

// Struct_141367a70_list: the query array written into (bnet::QueryArray); src: SHAPE (unk<offset>)
struct Struct_141367a70_list {
    char* text;                         // 00  // src: GUESS (confidence: medium) (freed at the end)
    unsigned long long unk8;            // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x1F7];
    unsigned long long unk218;          // 218
    unsigned short unk220;              // 220
    unsigned char _pad_222[0x6];
};
static_assert(offsetof(Struct_141367a70_list, unk218) == 0x218, "unk218");
static_assert(sizeof(Struct_141367a70_list) == 0x228, "Struct_141367a70_list layout");
}

extern "C" void* bnet_Construct_bnet_Url_AppendSearchParams_d1ff0(void* self, const char* path, const void* query);  // 1413d1ff0
extern "C" void bnet_QueryArray_Open(void* list);  // 141406210
extern "C" void ListWriter_AddItem_063b0(void* list, const char* item, bool isQuoted);  // 1414063b0
extern "C" void bnet_Url_AppendListItem(void* list, const void* item, unsigned char tag);  // 141406350: the tag (an empty object) is not read
extern "C" char DAT_141b0fde6[];  // that empty tag object; retail passes its byte
extern "C" void ListWriter_EndList(void* list);  // 1414061c0
extern "C" void bnet_Url_AppendQuery(void* self, const char* name, void* list);  // 1413e6020
extern "C" void bnet_Url_AppendParameter(void* self, const char* name, const char* value);  // 1413e5fe0
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740
extern "C" const char* EPublishedFileStatus_ToString(long long status);  // 1413d2ad0
extern "C" void std_vector_dtor_67470(void* list);  // 141367470

extern "C" const char DAT_141af7e30[];  // "/ugcmods/v2/bundle"
extern "C" const char DAT_141aed650[];  // "content_ids"
extern "C" const char DAT_141af8240[];  // "author_displayname"
extern "C" const char str_141aed630[];  // "author_buid"
extern "C" const char DAT_141ae0c78[];  // "categories"
extern "C" const char DAT_141af60f0[];  // "status"
extern "C" const char DAT_141af81d8[];  // "review_revision"
extern "C" const char DAT_141836cb8[];  // "true"
extern "C" const char DAT_141836cb0[];  // "false"

namespace {

__forceinline void FreeMemory(void* p) {
    if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(p);
}

__forceinline void OpenList(Struct_141367a70_list& list) {
    list.text = nullptr;
    list.unk10 = 0;
    list.unk18 = 0;
    list.unk20 = 0;
    list.unk8 = 0;
    list.unk218 = 0;
    list.unk220 = 1;
    bnet_QueryArray_Open(&list);
}

template <class T, size_t kInline>
__forceinline T* Begin(bnet::SmallVector<T, kInline>& list) {
    return list.IsInline() ? list.inlineItems : list.first;
}

}  // namespace

extern "C" Opaque_141367a70_address* sub_141367a70(Opaque_141367a70_address* self /* src: GUESS (high) */,
                                                   SearchBundlesParams* query /* src: GUESS (high) */) {
    bnet_Construct_bnet_Url_AppendSearchParams_d1ff0(self, str_ugcmodsV2Bundle, query);

    if (query->contentIds.size) {
        Struct_141367a70_list list;
        OpenList(list);
        const char** begin = Begin(query->contentIds);
        const char** end = begin + query->contentIds.size;
        for (const char** it = begin; it < end; ++it)
            ListWriter_AddItem_063b0(&list, *it, false);
        ListWriter_EndList(&list);
        bnet_Url_AppendQuery(self, str_contentIds, &list);
        FreeMemory(list.text);
    }

    if (query->authorDisplayName.hasValue) {
        const bnet::FixedString<64> name(query->authorDisplayName.value, FixedString_Append_70a00);
        bnet_Url_AppendParameter(self, str_authorDisplayname, name.Get());
    }

    if (query->authorBuid.hasValue) {
        const bnet::FixedString<40> buid(query->authorBuid.value, FixedString_39_Append);
        bnet_Url_AppendParameter(self, str_AuthorBuid, buid.Get());
    }

    if (query->categories.size) {
        Struct_141367a70_list list;
        OpenList(list);
        bnet::InlineString<80>* begin = Begin(query->categories);
        bnet::InlineString<80>* end = begin + query->categories.size;
        for (bnet::InlineString<80>* it = begin; it != end; ++it)
            bnet_Url_AppendListItem(&list, it->text, kInt8_0_copy11[0]);
        ListWriter_EndList(&list);
        bnet_Url_AppendQuery(self, str_categories, &list);
        FreeMemory(list.text);
    }

    if (query->statuses.size) {
        Struct_141367a70_list list;
        OpenList(list);
        long long* begin = Begin(query->statuses);
        long long* end = begin + query->statuses.size;
        for (long long* it = begin; it < end; ++it)
            bnet_Url_AppendListItem(&list, EPublishedFileStatus_ToString(*it), kInt8_0_copy11[0]);
        ListWriter_EndList(&list);
        bnet_Url_AppendQuery(self, str_status, &list);
        std_vector_dtor_67470(&list);
    }

    if (query->reviewRevision.hasValue)
        bnet_Url_AppendParameter(self, str_reviewRevision, query->reviewRevision.value ? str_true : str_false);

    return self;
}
