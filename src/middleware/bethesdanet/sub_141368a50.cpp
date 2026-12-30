// name: bnet::Mods::BuildSearchCollectionUrl  // src: GUESS (confidence: high) (builds "/ugcmods/v2/collection" request with collection_ids, author_displayname, author_buid, and categories)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_141368a50: builds "/ugcmods/v2/collection" request with collection_ids, author_displayname, author_buid, and categories
#include <stdint.h>
#include <string.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141368a50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368a50_a2 {
    unsigned char _pad_0[0x358];
    void* collectionIds;                       // 358  src: GUESS (medium)
    void* collectionIdsEnd;                       // 360  src: GUESS (low)
    unsigned char _pad_368[0x8];
    unsigned long long collectionIdCount;          // 370  src: GUESS (medium)
    unsigned char inlineCollectionIds[0x20];         // 378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long displayName;                   // 398  src: GUESS (medium)
    unsigned char _pad_3A0[0x8];
    long long displayNameCapacityEnd;                   // 3A8  src: GUESS (low)
    unsigned long long displayNameLength;          // 3B0  src: GUESS (medium)
    unsigned char inlineDisplayName[0x40];         // 3B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasDisplayName;               // 3F8  src: GUESS (medium)
    unsigned char _pad_3F9[0x7];
    char* authorBuid;  // 400  src: GUESS (medium)
    unsigned char _pad_408[0x8];
    char* authorBuidCapacityEnd;                       // 410  src: GUESS (low)
    unsigned long long authorBuidLength;          // 418  src: GUESS (medium)
    unsigned char inlineAuthorBuid[0x28];         // 420  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasAuthorBuid;               // 448  src: GUESS (medium)
    unsigned char _pad_449[0x7];
    unsigned char categories[0x18];         // 450  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long categoryCount;          // 468  src: GUESS (medium)
};
static_assert(sizeof(Struct_141368a50_a2) == 0x470, "Struct_141368a50_a2 layout");
}

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" uint8_t DAT_141b0fde6;

namespace {

struct Buf {
    char* p0;
    uint64_t p1;
    char* p2;
    uint64_t p3;
    char sso[64];

    __forceinline Buf() : p0(nullptr), p2(nullptr), p3(0) {
        sso[0] = 0;
        p1 = 0;
    }
    __forceinline ~Buf() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
    __forceinline const char* c_str() const {
        return (p2 != p0) ? p0 : sso;
    }
};

struct StreamBuf {
    void* p0;
    uint64_t p1;
    __m128i p2;
    char p3;
    char pad[0x1f7];
    uint64_t tail0;
    uint16_t tail1;

    __forceinline StreamBuf() {
        p0 = nullptr;
        p2 = _mm_setzero_si128();
        p3 = 0;
        p1 = 0;
        tail0 = 0;
        tail1 = 1;
    }
    __forceinline ~StreamBuf() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

}  // namespace

extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00
extern "C" void* bnet_Construct_bnet_Url_AppendSearchParams_d2010(void* a1, const char* searchParams, void* query);  // 1413d2010
extern "C" void bnet_Url_AppendParameter(void* a, const char* unused, const char* c);  // 1413e5fe0
extern "C" void bnet_Url_AppendQuery(void* a1, const char* text, long long* list);  // 1413e6020
extern "C" long long ListWriter_EndList(char* self);  // 1414061c0
extern "C" void bnet_QueryArray_Open(void* self);  // 141406210
extern "C" void sub_1414062c0(void* a1, char* text);
extern "C" void bnet_Url_AppendListItem(void* a1, void* a2, uint8_t a3);  // 141406350

extern "C" void* sub_141368a50(void* object /* src: GUESS (low) */, Struct_141368a50_a2* query /* src: GUESS (medium) */) {
    bnet_Construct_bnet_Url_AppendSearchParams_d2010(object, "/ugcmods/v2/collection", query);

    if (query->collectionIdCount != 0) {
        StreamBuf sb;
        bnet_QueryArray_Open(&sb);
        char** unk358 = (char**)query->collectionIds;
        char** unk378 = unk358;
        uintptr_t tagsEnd;
        if (unk358 == (char**)query->collectionIdsEnd) {
            unk378 = (char**)&query->inlineCollectionIds;
            tagsEnd = (uintptr_t)(&((unsigned long long*)query)[query->collectionIdCount + 0x6F]);
        } else {
            tagsEnd = (uintptr_t)(unk358 + query->collectionIdCount);
        }
        uint64_t index = 0;
        uint64_t tagCount = (tagsEnd - (uintptr_t)unk378 + 7) >> 3;
        if ((uintptr_t)unk378 > tagsEnd) {
            tagCount = 0;
        }
        if (tagCount != 0) {
            do {
                sub_1414062c0(&sb, *unk378++);
                ++index;
            } while (index != tagCount);
        }
        ListWriter_EndList((char*)&sb);
        bnet_Url_AppendQuery(object, "collection_ids", (long long*)&sb);
    }

    if (query->hasDisplayName != 0) {
        Buf b;
        long long unk398 = query->displayName;
        if (query->displayNameCapacityEnd == unk398) {
            unk398 = (long long)&query->inlineDisplayName;
        }
        FixedString_Append_70a00((long long*)&b, unk398, query->displayNameLength);
        bnet_Url_AppendParameter(object, "author_displayname", b.c_str());
    }

    if (query->hasAuthorBuid != 0) {
        Buf b;
        const char* unk400 = query->authorBuid;
        if ((const char*)query->authorBuidCapacityEnd == unk400) {
            unk400 = (char*)&query->inlineAuthorBuid;
        }
        FixedString_39_Append(&b, unk400, query->authorBuidLength);
        bnet_Url_AppendParameter(object, "author_buid", b.c_str());
    }

    if (query->categoryCount != 0) {
        StreamBuf sb;
        bnet_QueryArray_Open(&sb);
        uint64_t* unk450 = (uint64_t*)&query->categories;
        uintptr_t filterText = *unk450;
        uint64_t* cursor = (uint64_t*)filterText;
        uintptr_t filterEnd;
        if (filterText == unk450[1]) {
            cursor = unk450 + 4;
            filterText = 0x60 * unk450[3];
            filterEnd = (uintptr_t)(unk450 + 4);
        } else {
            filterEnd = 0x60 * unk450[3];
        }
        for (uint64_t* end = (uint64_t*)(filterText + filterEnd); cursor != end; cursor += 12) {
            bnet_Url_AppendListItem(&sb, cursor + 2, kInt8_0_copy11);
        }
        ListWriter_EndList((char*)&sb);
        bnet_Url_AppendQuery(object, "categories", (long long*)&sb);
    }

    return object;
}
