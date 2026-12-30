// name: I_DetailsPage::PopulateBundlesWithItem  // src: GUESS (confidence: medium) (collects item name strings from scrap array, notifies listeners, logs "BundlesWithItem" via sub_1415)
// sub_1415c5950: populates bundle list for an item, notifies listeners, and logs "BundlesWithItem"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1415c5950_itemName;
}

// Opaque_1415c5950_otherObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c5950_otherObj;

namespace {
// Struct_1415c5950_itemName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c5950_itemName {
    Struct_1415c5950_itemName* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c5950_itemName) == 0x20, "Struct_1415c5950_itemName layout");
}

namespace {
// Struct_1415c5950_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5950_item {
    unsigned int typeId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];
    void* cbObj;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    void* otherObj;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c5950_item) == 0x60, "Struct_1415c5950_item layout");
}

namespace {
// Struct_1415c5950_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5950_self {
    unsigned char _pad_0[0x60];
    void* pageManager;                        // 60  src: GUESS (medium)
    void* itemName;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c5950_self) == 0x70, "Struct_1415c5950_self layout");
struct Struct_1415c5950_listener;
// Struct_1415c5950_listener_vtbl: the vtable of Struct_1415c5950_listener as this function uses it (slot 2 = notify); src: SHAPE (class not known)
struct Struct_1415c5950_listener_vtbl {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void (*unk10)(Struct_1415c5950_listener* self, int* typeId, void* list, unsigned long long* arg);  // 10
};
// Struct_1415c5950_listener: a record only this function uses (the callback object at item+0x40); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1415c5950_listener {
    Struct_1415c5950_listener_vtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1415c5950_listener) == 0x8, "Struct_1415c5950_listener layout");
}

typedef uint64_t u64;

namespace {

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Vec {
    BSStr* first;
    BSStr* last;
    BSStr* end;
};

struct PtrVec {
    void** first;
    void** last;
    void** end;
};

// BSScrapArray (retail rbp+0x17 head, +0x27 capacity, +0x2f size): {allocator, data, capacity, pad, size +0x18}
struct ScrapArray {
    void* vtbl;
    BSStr* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "BSScrapArray size at +0x18");

}  // namespace

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" char* std_vector_BSString_Emplace_reallocate(Vec* v, char* where, const BSStr* val);  // 140117910
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);  // 14011a950
extern "C" __int64 BSPlatform_DispatchEventToHandlers(char* first, int event, __int64 data, int size);  // 140129e60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" void MarketplaceContent_PopulateScrapArray(void* self, ScrapArray* scrapArray);  // 1415bc7b0
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UIPageManager_OpenSearchResults(void* a1, unsigned a2, void* firstValue, void* secondValue);  // 1415f12d0

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020;
extern "C" __m128i DAT_141b5c0d0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void** DAT_14369ae78;
extern "C" uint32_t DAT_14369ae88;

namespace {

__forceinline void deallocate_raw(void* p, size_t bytes) noexcept {
    void* orig = p;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        p = *((void**)p - 1);
        if ((uintptr_t)((char*)orig - (char*)p - 8) > 0x1f) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    operator_delete_sized(p, bytes);
}

struct ScopedPtrVec {
    PtrVec v;
    __forceinline ScopedPtrVec() noexcept {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~ScopedPtrVec() noexcept {
        if (v.first) {
            deallocate_raw(v.first, ((char*)v.end - (char*)v.first) & ~size_t(7));
        }
    }
};

struct ScopedVec {
    Vec v;
    __forceinline ScopedVec() noexcept {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~ScopedVec() noexcept {
        if (v.first) {
            ReleaseRecordBlockRange((void**)v.first, (void**)v.last);
            deallocate_raw(v.first, ((char*)v.end - (char*)v.first) & ~size_t(0xf));
            v.first = nullptr;
            v.last = nullptr;
            v.end = nullptr;
        }
    }
};

struct ScrapAlloc {
    uint32_t size;
    uint32_t pad;
    __forceinline ScrapAlloc() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapAlloc() noexcept {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct ScopedScrapArray {
    void* vtbl;
    BSStr* data;
    uint32_t cap;
    uint32_t pad;
    ScrapAlloc alloc;

    __forceinline ScopedScrapArray()
        : vtbl(nullptr), data(nullptr), cap(0), alloc() {}

    __forceinline ~ScopedScrapArray() noexcept {
        BSStr* p = data;
        if (p) {
            uint32_t count = alloc.size;
            if (count) {
                size_t n = count;
                do {
                    char* s = p->data;
                    if (s) {
                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        }
                        MemoryManager_Instance_cbuffer.Deallocate(s, false);
                        p->data = nullptr;
                    }
                    ++p;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            alloc.size = 0;
        }
    }
};

static_assert(offsetof(ScopedScrapArray, alloc) == 0x18, "BSScrapArray size at +0x18");

struct ScopedStdString {
    u64 buf[2];
    __m128i meta;

    __forceinline ScopedStdString(const char* src) {
        meta = _mm_load_si128(&kInt4_0_0_f_0);
        *(char*)&buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (src[len] != 0);
        std_string_assign_0d1b0((long long*)buf, src, len);
    }

    __forceinline ~ScopedStdString() noexcept {
        uint64_t res = ((uint64_t*)&meta)[1];
        if (res >= 0x10) {
            deallocate_raw((void*)buf[0], res + 1);
        }
        meta = _mm_load_si128(&kInt4_0_0_f_0);
        *(char*)&buf[0] = 0;
    }
};

}  // namespace

extern "C" void sub_1415c5950(Struct_1415c5950_self* self /* src: GUESS (medium) */) {
    ScopedPtrVec ptrVec;  // src: GUESS (medium)
    ScopedVec strVec;  // src: GUESS (medium)
    ScopedScrapArray scrap;  // src: GUESS (medium)

    MarketplaceContent_PopulateScrapArray(self->itemName, (ScrapArray*)&scrap);

    uint32_t count = scrap.alloc.size;  // src: GUESS (medium)
    if (count) {
        BSStr* cur = scrap.data;  // src: GUESS (medium)
        BSStr* end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            BSStr* dst = strVec.v.last;  // src: GUESS (medium)
            do {
                if (strVec.v.end == dst) {
                    std_vector_BSString_Emplace_reallocate(&strVec.v, (char*)dst, cur);
                    dst = strVec.v.last;
                } else {
                    dst->data = nullptr;
                    *(uint32_t*)&dst->len = 0;
                    const char* s = &str_Empty_19;  // src: GUESS (low)
                    if (cur->data) {
                        s = cur->data;
                    }
                    BSString_Set_0d710(dst, s, 0);
                    dst = strVec.v.last + 1;
                    strVec.v.last = dst;
                }
                ++cur;
            } while (cur != end);
        }
    }

    u64 vecAddr = (u64)&strVec.v;  // src: GUESS (medium)
    void** pLast = ptrVec.v.last;  // src: GUESS (medium)
    if (ptrVec.v.end == pLast) {
        vector_void_ptr_Emplace_reallocate(&ptrVec.v, pLast, &vecAddr);
    } else {
        *pLast = &strVec.v;
        ptrVec.v.last += 1;
    }

    for (uint32_t i = 0; i < g_TESFileContainer_KillAll_BSTArrayBase; ++i) {  // src: GUESS (medium)
        Struct_1415c5950_item* item = (Struct_1415c5950_item*)g_pEntry_3[i];  // src: GUESS (medium)
        if (item->typeId == 0xB) {
            Struct_1415c5950_listener* cbObj = (Struct_1415c5950_listener*)item->cbObj;  // src: GUESS (medium)
            if (cbObj) {
                *(uint32_t*)&vecAddr = 0;
                int typeId = 0xB;  // src: GUESS (medium)
                ((void (*)(void*, int*, PtrVec*, u64*))cbObj->unk00->unk10)(cbObj, &typeId, &ptrVec.v, &vecAddr);
            }
            Opaque_1415c5950_otherObj* otherObj = (Opaque_1415c5950_otherObj*)item->otherObj;  // src: GUESS (medium)
            if (otherObj) {
                BSPlatform_DispatchEventToHandlers((char*)otherObj, 0xB, (__int64)&ptrVec.v, 0);
            }
        }
    }

    const char* label = (const char*)StringInternMap_GetOrInsert("BundlesWithItem");  // src: GUESS (medium)
    {
        ScopedStdString msg(label);  // src: GUESS (medium)
        std_string_append_14530(msg.buf, " \"", 2);

        const Struct_1415c5950_itemName* itemName = (Struct_1415c5950_itemName*)self->itemName;  // src: GUESS (medium)
        if ((const uint64_t)itemName->capacity >= 0x10) {
            itemName = itemName->next;
        }
        u64 itemLen = -1;  // src: GUESS (medium)
        do {
            ++itemLen;
        } while (((const char*)itemName)[itemLen] != 0);

        std_string_append_14530(msg.buf, (const char*)itemName, itemLen);
        std_string_append_14530(msg.buf, "\"", 1);

        void* cstr = msg.buf;  // src: GUESS (medium)
        if (((uint64_t*)&msg.meta)[1] >= 0x10) {
            cstr = (void*)msg.buf[0];
        }
        *(uint8_t*)&vecAddr = 0;
        UIPageManager_OpenSearchResults(self->pageManager, 0, cstr, (void*)vecAddr);
    }
}
