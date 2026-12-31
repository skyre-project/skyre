// name: bnet::FixedVector<Item,1>::emplace_back  // src: GUESS (confidence: medium) (warning text "FixedVector size exceeded original capacity"; adds one default item and returns it)
// sub_14143ea50: adds a default-constructed 0x2F0-byte item to a FixedVector. While the heap vector is empty, the item goes into
// the one inline slot. Once that slot is used, it warns, copies the inline items into the heap vector, destroys them there and adds the new item.
#include <cstddef>
#include <cstdint>
#include "bnet_catalog.h"
#include "global_names.h"  // global names

using bnet::Catalog::CategoryPathItem;

namespace {

// the FixedVector: a std::vector plus a count of inline items and the inline storage; src: SHAPE
struct Struct_14143ea50_vector {
    CategoryPathItem* begin;          // 00  // src: GUESS (confidence: high) (std::vector _Myfirst)
    CategoryPathItem* end;            // 08  // src: GUESS (confidence: high) (std::vector _Mylast)
    CategoryPathItem* capacityEnd;    // 10  // src: GUESS (confidence: high) (std::vector _Myend)
    std::size_t inlineCount;               // 18  // src: GUESS (confidence: high) (number of items in the inline storage; later the size)
    CategoryPathItem inlineItems[1];  // 20  // src: GUESS (confidence: high) (the fixed inline storage)
};
static_assert(offsetof(Struct_14143ea50_vector, end) == 0x8, "end");
static_assert(offsetof(Struct_14143ea50_vector, capacityEnd) == 0x10, "capacityEnd");
static_assert(offsetof(Struct_14143ea50_vector, inlineCount) == 0x18, "inlineCount");
static_assert(offsetof(Struct_14143ea50_vector, inlineItems) == 0x20, "inlineItems");
static_assert(sizeof(Struct_14143ea50_vector) == 0x310, "Struct_14143ea50_vector layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, ...);  // 1412586e0
extern "C" void std_vector_Item_Emplace_reallocate_3ccb0(Struct_14143ea50_vector* self, CategoryPathItem* where);  // 14143ccb0
extern "C" void std_vector_Item_Emplace_reallocate_3cea0(Struct_14143ea50_vector* self, CategoryPathItem* where, const CategoryPathItem* source);  // 14143cea0
extern "C" void* bnet_Catalog_Category_Category_Move(CategoryPathItem* self, const CategoryPathItem* other);  // 14143d140
extern "C" void* bnet_Catalog_Category_ctor(CategoryPathItem* self);  // 14143d3b0
extern "C" void destructor_3db00(CategoryPathItem* item);  // 14143db00
extern "C" void std_vector_Reallocate_3e920(Struct_14143ea50_vector* self, std::size_t capacity);  // 14143e920
extern "C" __declspec(noreturn) void std_vector_Xlen_3e9e0();

extern "C" const char str_141acf9a0[];  // "FixedVector size exceeded original capacity, memory will be allocated"
extern "C" const char str_141acf9f0[];  // "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert."

namespace {
// Construct a default item at the end of the heap vector, growing it if full.
static __forceinline void EmplaceHeapItem(Struct_14143ea50_vector* self) {
    if (self->capacityEnd == self->end) {
        std_vector_Item_Emplace_reallocate_3ccb0(self, self->end);
    } else {
        bnet_Catalog_Category_ctor(self->end);
        ++self->end;
    }
}

// Copy-construct one item at the end of the heap vector, growing it if full.
static __forceinline void PushHeapCopy(Struct_14143ea50_vector* self, const CategoryPathItem* source) {
    if (self->capacityEnd == self->end) {
        std_vector_Item_Emplace_reallocate_3cea0(self, self->end, source);
    } else {
        bnet_Catalog_Category_Category_Move(self->end, source);
        ++self->end;
    }
}
}

extern "C" void* sub_14143ea50(Struct_14143ea50_vector* self /* src: GUESS (high) */) {
    if (self->begin != self->end) {
        EmplaceHeapItem(self);
        self->inlineCount = self->end - self->begin;
        return self->end - 1;
    }

    const std::size_t newCount = self->inlineCount + 1;
    if (newCount <= 1) {
        void* result = bnet_Catalog_Category_ctor(&self->inlineItems[newCount - 1]);
        ++self->inlineCount;
        return result;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
    }

    if (newCount > (std::size_t)(self->capacityEnd - self->begin)) {
        if (newCount > 0x572620AE4C415CULL)
            std_vector_Xlen_3e9e0();
        std_vector_Reallocate_3e920(self, newCount);
    }

    for (std::size_t i = 0; i < self->inlineCount; ++i)
        PushHeapCopy(self, &self->inlineItems[i]);
    for (std::size_t i = 0; i < self->inlineCount; ++i)
        destructor_3db00(&self->inlineItems[i]);

    EmplaceHeapItem(self);
    self->inlineCount = self->end - self->begin;
    return self->end - 1;
}
