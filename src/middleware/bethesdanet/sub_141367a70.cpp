// name: bnet::UgcBundleQuery::BuildAddress  // src: GUESS (confidence: medium) (callers use the result as the request address; builds "/ugcmods/v2/bundle" with the query's optional parameters)
// sub_141367a70: builds the address of a mod bundle request: the "/ugcmods/v2/bundle" path, then each optional filter of the
// query that is set (content ids, author name, author id, categories, status, review revision) as a query parameter.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

// Opaque_141367a70_address: the address object being built, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_141367a70_address;

namespace {
// Struct_141367a70_array: a small vector with inline storage; data == marker means the items live inline; src: SHAPE (unk<offset>)
template <typename T, int N>
struct Struct_141367a70_array {
    T* data;                            // 00
    T* marker;                          // 08  // src: GUESS (confidence: medium) (equal to data when the inline storage is used)
    unsigned long long unk10;           // 10
    unsigned long long count;           // 18  // src: GUESS (confidence: high) (number of items walked)
    T inlineItems[N];                   // 20
};

// Struct_141367a70_string: a string with inline storage; src: SHAPE (unk<offset>)
template <int N>
struct Struct_141367a70_string {
    char* data;                         // 00
    unsigned long long unk8;            // 08
    char* unk10;                        // 10  // src: GUESS (confidence: low) (equal to data when the inline buffer is used)
    unsigned long long length;          // 18  // src: GUESS (confidence: high) (passed as the length to append)
    char inlineText[N];                 // 20
};

// Struct_141367a70_category: one category entry of the query; src: SHAPE (unk<offset>)
struct Struct_141367a70_category {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x50];  // 10  // name, passed on as is
};
static_assert(sizeof(Struct_141367a70_category) == 0x60, "Struct_141367a70_category layout");

// Struct_141367a70_query: the bundle query; src: SHAPE (unk<offset>)
struct Struct_141367a70_query {
    unsigned char _pad_0[0x358];
    Struct_141367a70_array<const char*, 4> contentIds;  // 358  // src: GUESS (confidence: high) ("content_ids")
    Struct_141367a70_string<64> authorDisplayName;      // 398  // src: GUESS (confidence: high) ("author_displayname")
    bool hasAuthorDisplayName;                          // 3F8
    unsigned char _pad_3f9[0x7];
    Struct_141367a70_string<40> authorBuid;  // 400  // src: GUESS (confidence: high) ("author_buid")
    bool hasAuthorBuid;                      // 448
    unsigned char _pad_449[0x7];
    Struct_141367a70_array<Struct_141367a70_category, 4> categories;  // 450  // src: GUESS (confidence: high) ("categories")
    Struct_141367a70_array<long long, 4> statuses;                    // 5F0  // src: GUESS (confidence: high) ("status")
    bool reviewRevision;                                              // 630  // src: GUESS (confidence: high) ("review_revision")
    bool hasReviewRevision;                                           // 631
    unsigned char _pad_632[0x6];
};
static_assert(offsetof(Struct_141367a70_query, contentIds) == 0x358, "contentIds");
static_assert(offsetof(Struct_141367a70_query, authorDisplayName) == 0x398, "authorDisplayName");
static_assert(offsetof(Struct_141367a70_query, hasAuthorDisplayName) == 0x3F8, "hasAuthorDisplayName");
static_assert(offsetof(Struct_141367a70_query, authorBuid) == 0x400, "authorBuid");
static_assert(offsetof(Struct_141367a70_query, hasAuthorBuid) == 0x448, "hasAuthorBuid");
static_assert(offsetof(Struct_141367a70_query, categories) == 0x450, "categories");
static_assert(offsetof(Struct_141367a70_query, statuses) == 0x5F0, "statuses");
static_assert(offsetof(Struct_141367a70_query, reviewRevision) == 0x630, "reviewRevision");
static_assert(offsetof(Struct_141367a70_query, hasReviewRevision) == 0x631, "hasReviewRevision");
static_assert(sizeof(Struct_141367a70_query) == 0x638, "Struct_141367a70_query layout");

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
extern "C" void FixedString_Append_70a00(void* self, const char* text, size_t length);  // 141270a00
extern "C" void FixedString_39_Append(void* self, const char* text, size_t length);  // 141270740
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
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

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

template <int N>
__forceinline void ClearString(Struct_141367a70_string<N>& s) {
    s.data = nullptr;
    s.unk10 = nullptr;
    s.length = 0;
    s.inlineText[0] = 0;
    s.unk8 = 0;
}

template <int N>
__forceinline const char* SourceText(Struct_141367a70_string<N>& s) {
    return s.unk10 == s.data ? s.inlineText : s.data;
}

template <int N>
__forceinline const char* CStr(Struct_141367a70_string<N>& s) {
    return s.unk10 != s.data ? s.data : s.inlineText;
}

template <typename T, int N>
__forceinline T* Begin(Struct_141367a70_array<T, N>& a) {
    return a.data == a.marker ? a.inlineItems : a.data;
}

}  // namespace

extern "C" Opaque_141367a70_address* sub_141367a70(Opaque_141367a70_address* self /* src: GUESS (high) */,
                                                   Struct_141367a70_query* query /* src: GUESS (high) */) {
    bnet_Construct_bnet_Url_AppendSearchParams_d1ff0(self, str_ugcmodsV2Bundle, query);

    if (query->contentIds.count) {
        Struct_141367a70_list list;
        OpenList(list);
        const char** begin = Begin(query->contentIds);
        const char** end = begin + query->contentIds.count;
        for (const char** it = begin; it < end; ++it)
            ListWriter_AddItem_063b0(&list, *it, false);
        ListWriter_EndList(&list);
        bnet_Url_AppendQuery(self, str_contentIds, &list);
        FreeMemory(list.text);
    }

    if (query->hasAuthorDisplayName) {
        Struct_141367a70_string<64> name;
        ClearString(name);
        FixedString_Append_70a00(&name, SourceText(query->authorDisplayName), query->authorDisplayName.length);
        bnet_Url_AppendParameter(self, str_authorDisplayname, CStr(name));
        FreeMemory(name.data);
    }

    if (query->hasAuthorBuid) {
        Struct_141367a70_string<40> buid;
        ClearString(buid);
        FixedString_39_Append(&buid, SourceText(query->authorBuid), query->authorBuid.length);
        bnet_Url_AppendParameter(self, str_AuthorBuid, CStr(buid));
        FreeMemory(buid.data);
    }

    if (query->categories.count) {
        Struct_141367a70_list list;
        OpenList(list);
        Struct_141367a70_category* begin = Begin(query->categories);
        Struct_141367a70_category* end = begin + query->categories.count;
        for (Struct_141367a70_category* it = begin; it != end; ++it)
            bnet_Url_AppendListItem(&list, it->unk10, kInt8_0_copy11[0]);
        ListWriter_EndList(&list);
        bnet_Url_AppendQuery(self, str_categories, &list);
        FreeMemory(list.text);
    }

    if (query->statuses.count) {
        Struct_141367a70_list list;
        OpenList(list);
        long long* begin = Begin(query->statuses);
        long long* end = begin + query->statuses.count;
        for (long long* it = begin; it < end; ++it)
            bnet_Url_AppendListItem(&list, EPublishedFileStatus_ToString(*it), kInt8_0_copy11[0]);
        ListWriter_EndList(&list);
        bnet_Url_AppendQuery(self, str_status, &list);
        std_vector_dtor_67470(&list);
    }

    if (query->hasReviewRevision)
        bnet_Url_AppendParameter(self, str_reviewRevision, query->reviewRevision ? str_true : str_false);

    return self;
}
