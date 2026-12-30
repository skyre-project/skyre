// name: BSPlatform::UpdateContentEntry  // src: GUESS (confidence: medium) (scans a global entry table matching name and id, copies a record value into the match, then dispatch)
// sub_14058d610: update matching entries in DAT_143210e98 and notify via sub_1415bb460
#include <string.h>
#include <stdlib.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

namespace {
// Struct_14058d610_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058d610_record {
    unsigned char _pad_0[0xC8];
    unsigned long long unkC8;  // C8
};
static_assert(sizeof(Struct_14058d610_record) == 0xD0, "Struct_14058d610_record layout");
}

namespace {
// Struct_14058d610_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058d610_query {
    unsigned int contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058d610_query) == 0x10, "Struct_14058d610_query layout");
}

namespace {
// Struct_14058d610_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058d610_item {
    unsigned char _pad_0[0x8];
    unsigned int contentId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* path;  // 20  src: GUESS (low)
    unsigned char _pad_28[0xD0];
    unsigned int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_14058d610_item) == 0x100, "Struct_14058d610_item layout");
}

namespace {
struct BSStr {
    const char* data;
    unsigned int size;
    unsigned int pad;
};

struct PtrVec {
    unsigned long long* begin;
    unsigned long long* end;
    unsigned long long* cap;

    __forceinline PtrVec() noexcept : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~PtrVec() noexcept;
};

struct Entry {
    char data[0x170];

    __forceinline Entry(BSStr* s);
    __forceinline ~Entry() noexcept;
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" char** DAT_143210e98;
extern "C" unsigned int DAT_143210ea8;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void sub_14058ddc0(void* a1, void* a2);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" bool MarketplaceContent_RefreshFromLookup(void* a1);  // 1415bd060
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);

namespace {
__forceinline Entry::Entry(BSStr* s) {
    MarketplaceContent_ctor_bde20(data, (long long*)s, nullptr, nullptr);
}
__forceinline Entry::~Entry() noexcept {
    MarketplaceContent_dtor_bdb80((MarketplaceContent*)data);
}
__forceinline PtrVec::~PtrVec() noexcept {
    char* p = (char*)begin;
    if (p) {
        size_t bytes = ((char*)cap - p);
        if (bytes >= 0x1000) {
            char* raw = *(char**)(p - 8);
            if ((size_t)(p - raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized((__int64)p);
    }
}
}  // namespace

// Matches entries by name and id, then stores the record's value and notifies listeners.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14058d610(Struct_14058d610_query* query /* src: GUESS (low) */, Struct_14058d610_record* record /* src: GUESS (low) */) {
    unsigned int count = g_BSTreeClear_BSTArrayBase;  // src: GUESS (medium)
    if (!count)
        return;

    char** it = g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator;  // src: GUESS (medium)
    char** end = it + count;  // src: GUESS (medium)
    for (; it != end; ++it) {
        Struct_14058d610_item* item = (Struct_14058d610_item*)*it;  // src: GUESS (medium)
        if (!item)
            continue;

        const char* rawSecond = (const char*)item->name;  // src: GUESS (low)
        const char* secondText = rawSecond ? rawSecond : str_Empty_19;  // src: GUESS (low)
        const char* rawFirst = (const char*)query->name;  // src: GUESS (low)
        const char* firstText = rawFirst ? rawFirst : str_Empty_19;  // src: GUESS (low)

        bool nameMatch = secondText ? (_stricmp(firstText, secondText) == 0) : (rawFirst == nullptr);  // src: GUESS (medium)
        bool match = nameMatch && (query->contentId == item->contentId);  // src: GUESS (medium)
        if (!match)
            continue;

        item->unkF8 = record->unkC8;

        const char* path = (const char*)item->path;  // src: GUESS (low)
        const char* src = path ? path : str_Empty_19;  // src: GUESS (low)

        BSStr s;  // src: GUESS (medium)
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, src, 0);

        Entry entry(&s);  // src: GUESS (medium)
        if (MarketplaceContent_RefreshFromLookup(entry.data)) {
            sub_14058ddc0(item, entry.data);
            PtrVec vec;  // src: GUESS (medium)
            u64 ptr = (unsigned long long)entry.data;  // src: GUESS (medium)
            vector_void_ptr_Emplace_reallocate(&vec, nullptr, &ptr);
            BSPlatform_DispatchListenerEvent(3, &vec, 0);
        }
    }
}
