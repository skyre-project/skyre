// name: ListRequest::ProcessResponse  // src: GUESS (confidence: medium) (parses "platform.response" JSON, builds item vector from 0x48-stride records, stores result into a1[)
// sub_1413ccd30: ListRequest JSON response handler
#include "engine_slots.h"
#include "placeholder_slots.h"
#include "bnet_inline_string.h"
#include "types/Struct_14137dbe0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// FixedText: the library's text with a buffer of its own; the heap part goes away with it.
template <size_t kRoom> struct FixedText : bnet::FixedString<kRoom> {
    __forceinline FixedText() {
        this->first = nullptr;
        this->last = nullptr;
        this->end = nullptr;
        this->length = 0;
        this->text[0] = 0;
        this->last = this->first;
    }
    __forceinline ~FixedText() { ((bnet::Vector<char>*)this)->FreeBlock(); }
};

template <size_t kRoom> struct InlineText : bnet::InlineString<kRoom> {
    __forceinline InlineText() {
        _ReadWriteBarrier();  // keeps the writes below although the object is zero already
        this->Clear();
    }
};

struct CreationTime {
    unsigned long long value;  // 00  src: GUESS (medium)
    __forceinline CreationTime() : value(0) {}
};
}

extern "C" void* bnet_Buffer_dtor_cc8b0(void** self) throw(...);  // 1413cc8b0

namespace {
struct PlatformIds : bnet::SmallVector<long long, 10> {
    __forceinline PlatformIds() {
        first = nullptr;
        last = nullptr;
        endOfBlock = nullptr;
        size = 0;
    }
    __forceinline ~PlatformIds() { bnet_Buffer_dtor_cc8b0((void**)this); }
};

// EntitlementItem: something the user owns. Names: the members of the JSON object "ConvertItem" that fill the fields.
struct alignas(16) EntitlementItem {
    long long entitlementId;           // 000  src: EXE (entitlementID)
    unsigned int entitlementValidity;  // 008  src: GUESS (medium) (entitlementNotYetValid, entitlementExpired)
    long long entitlementMappingId;    // 010  src: EXE (entitlementMappingID)
    unsigned int mappingValidity;      // 018  src: GUESS (medium) (mappingNotYetValid, mappingExpired)
    InlineText<0x100> inGameId;        // 020  src: EXE (inGameID)
    FixedText<0x38> name;              // 130  src: EXE (name)
    FixedText<0xC8> description;       // 188  src: EXE (description)
    FixedText<0x50> businessId;        // 270  src: EXE (businessID)
    int status;                        // 2E0  src: EXE (status)
    long long franchiseId;             // 2E8  src: EXE (franchiseID)
    long long productId;               // 2F0  src: EXE (productID)
    long long publisherId;             // 2F8  src: EXE (publisherID)
    long long categoryId;              // 300  src: EXE (categoryID)
    CreationTime creationTime;         // 308  src: EXE (creationDate)
    FixedText<0x28> creationDateText;  // 310  src: EXE (creationDate)
    bool isConsumable;                 // 358  src: EXE (consumable)
    bool isStackable;                  // 359  src: EXE (stackable)
    bool isConsumed;                   // 35A  src: EXE (consumed)
    long long quantity;                // 360  src: EXE (quantity)
    FixedText<0x28> buid;              // 368  src: EXE (buid)
    InlineText<0x100> annotation;      // 3B0  src: EXE (annotation)
    PlatformIds platformIds;           // 4C0  src: EXE (platformIDs)
};
static_assert(sizeof(EntitlementItem) == 0x530, "EntitlementItem layout");
static_assert(offsetof(EntitlementItem, businessId) == 0x270 && offsetof(EntitlementItem, creationDateText) == 0x310, "EntitlementItem layout");
static_assert(offsetof(EntitlementItem, buid) == 0x368 && offsetof(EntitlementItem, platformIds) == 0x4C0, "EntitlementItem layout");

using ItemVector = bnet::Vector<EntitlementItem>;

// JsonArray: a value of the JSON text that holds a list
struct JsonArray {
    unsigned char unk00[0x30];  // 00
    long long count;            // 30  src: GUESS (medium)
    char* elements;             // 38  src: GUESS (medium)
};
static_assert(sizeof(JsonArray) == 0x40, "JsonArray layout");
constexpr int kJsonValueSize = 0x48;

struct OwnedItems {
    ItemVector* items;         // 00
    void* (*destroy)(void*) throw(...);   // 08
    __forceinline OwnedItems(ItemVector* items, void* (*destroy)(void*)) : items(items), destroy(destroy) {}
    __forceinline void Swap(OwnedItems* other) {
        void* (*otherDestroy)(void*) = other->destroy;
        other->destroy = destroy;
        destroy = otherDestroy;
        ItemVector* otherItems = other->items;
        other->items = items;
        items = otherItems;
    }
    __forceinline ~OwnedItems() {
        if (destroy)
            destroy(items);
    }
};

// ListResult: what the caller gets
struct ListResult {
    unsigned char unk00[0x80];  // 000
    OwnedItems items;           // 080  src: GUESS (medium)
    unsigned long long status;  // 090  src: GUESS (medium)
    unsigned char unk98[0x430];  // 098
    bool hasItems;              // 4C8  src: GUESS (medium)
};
static_assert(sizeof(ListResult) == 0x4D0, "ListResult layout");

struct OwnedResult {
    ListResult* object;       // 00  src: GUESS (medium)
    void* (*destroy)(void*);  // 08  src: GUESS (medium)
};

struct ListRequest {
    const ServiceRequest_vtbl* vtbl;  // 00000
    unsigned char unk00008[0x23020];  // 00008
    ListResult* result;               // 23028  src: GUESS (medium)

    __forceinline void SetResult(OwnedResult* out, unsigned long long status) {
        ((void (*)(ListRequest*, OwnedResult*, unsigned long long))vtbl->SetResult)(this, out, status);
    }
    __forceinline void SetError(const char* message) { ((void (*)(ListRequest*, const char*))vtbl->SetError)(this, message); }
};
static_assert(sizeof(ListRequest) == 0x23030, "ListRequest layout");
}

extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p) throw(...);  // 141309e30
extern "C" unsigned long long bnet_ResultFromCoreError(int status, int code, long long errorBody) throw(...);  // 1413401a0
extern "C" void* Delete_cbcf0(void* p) throw(...);  // 1413cbcf0
extern "C" __int64 std_vector_Emplace_reallocate_cbe70(ItemVector* self, EntitlementItem* place, EntitlementItem* value) throw(...);  // 1413cbe70
extern "C" char* bnet_Entitlements_Item_Item_Move(EntitlementItem* self, EntitlementItem* other) throw(...);  // 1413cc1f0
extern "C" void bnet_Request_KeepResponse_cd360(void* self, Struct_14137dbe0* response) throw(...);  // 1413cd360
extern "C" char* bnet_HttpResponse_GetJson(char* self) throw(...);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a) throw(...);  // 1413e0e90
extern "C" int FindJsonMemberDefault(char* json, const char* name, JsonArray** value) throw(...);  // 1413e6bd0
extern "C" void ParseConvertItem(char* json, EntitlementItem* item, unsigned long long* error, bnet::InlineString<512>* message) throw(...);  // 14143ac60

extern "C" int DAT_1420d5040;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" OwnedResult* sub_1413ccd30(ListRequest* self, OwnedResult* out, Struct_14137dbe0* response) throw(...) {
    JsonArray* list = (JsonArray*)out;
    bnet_Request_KeepResponse_cd360(self, response);
    unsigned long long status = bnet_ResultFromCoreError(response->httpStatus, response->errorCode, response->errorBody);

    if (bnet_HttpResponse_HasError((char*)response)) {
        self->SetResult(out, status);
        return out;
    }

    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson((char*)response), "platform.response", &list)) {
        self->SetError("\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in ListRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in ListRequest: \"platform.response\" not found");
        }
        self->SetResult(out, 0x1000000010001ULL);
        return out;
    }

    ItemVector* items = (ItemVector*)g_bnet_ModDetails_dtor_pItem(sizeof(ItemVector));
    bnet::SetEmpty(items);
    OwnedItems owned(items, Delete_cbcf0);

    char* const end = list->elements + kJsonValueSize * list->count;
    for (char* element = list->elements; element != end; element += kJsonValueSize) {
        {
            EntitlementItem item = EntitlementItem();
            if (items->endOfBlock != items->last) {
                bnet_Entitlements_Item_Item_Move(items->last, &item);
                ++items->last;
            } else {
                std_vector_Emplace_reallocate_cbe70(items, items->last, &item);
            }
        }

        unsigned long long error = 0;
        InlineText<512> message;
        ParseConvertItem(element, items->last - 1, &error, &message);
        if (error) {
            self->SetError(message.text);
            self->SetResult(out, error);
            return out;
        }
    }

    self->result->status = status;
    ListResult* result = self->result;
    // The result takes the list; its old list goes away.
    owned.Swap(&result->items);
    if (owned.destroy)
        owned.destroy(owned.items);
    owned.items = nullptr;
    result->hasItems = true;

    ListResult* finished = self->result;
    self->result = nullptr;
    out->object = finished;
    out->destroy = bnet_DeleteObject_09e30;
    return out;
}
