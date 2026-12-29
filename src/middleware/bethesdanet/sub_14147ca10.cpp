// name: bnet::FixedVector<Header,7>::push_back  // src: GUESS (confidence: medium) (log text "FixedVector size exceeded original capacity"; 7 inline 32-byte slots after a begin/end/capEnd/size header)
// sub_14147ca10: appends one 32-byte header line to a fixed vector. It stores up to 7 lines inline; when an eighth
// arrives it warns, moves the inline lines into the heap vector and keeps appending there.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one header line, copied as four qwords; src: SHAPE (unk<offset>)
struct Struct_14147ca10_item {
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
};
static_assert(sizeof(Struct_14147ca10_item) == 0x20, "Struct_14147ca10_item layout");

// the fixed vector: a std::vector-like heap part plus 7 inline slots; src: SHAPE
struct Struct_14147ca10_list {
    Struct_14147ca10_item* begin;          // 00  // src: GUESS (confidence: high) (std::vector first)
    Struct_14147ca10_item* end;            // 08  // src: GUESS (confidence: high) (std::vector last)
    Struct_14147ca10_item* capEnd;         // 10  // src: GUESS (confidence: high) (std::vector end of storage)
    std::uint64_t size;                    // 18  // src: GUESS (confidence: high) (count of inline or heap items)
    Struct_14147ca10_item inlineItems[7];  // 20  // src: GUESS (confidence: high) (inline storage, capacity 7)
};
static_assert(offsetof(Struct_14147ca10_list, size) == 0x18, "size offset");
static_assert(offsetof(Struct_14147ca10_list, inlineItems) == 0x20, "inlineItems offset");
static_assert(sizeof(Struct_14147ca10_list) == 0x100, "Struct_14147ca10_list layout");
}

extern "C" bool bnet_Logger_IsMuted(unsigned int channel, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int channel);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int channel);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, ...);  // 1412586e0
extern "C" Struct_14147ca10_item* std_vector_T32_Emplace_reallocate(Struct_14147ca10_list* self, Struct_14147ca10_item* place, const Struct_14147ca10_item* item);  // 1413deba0
extern "C" void* std_vector_bnet_HttpHeader_Emplace_reallocate(Struct_14147ca10_list* self, std::uint64_t capacity);  // 1413e2410
extern "C" __declspec(noreturn) void std_vector_Xlen_e24f0(void);

extern "C" unsigned int DAT_1420d5024;  // bnet log channel
extern "C" const char str_141acf9f0[];  // "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert."
extern "C" const char str_141acf9a0[];  // "FixedVector size exceeded original capacity, memory will be allocated"

namespace {
__forceinline void CopyItem(Struct_14147ca10_item* to, const Struct_14147ca10_item* from) {
    to->unk00 = from->unk00;
    to->unk08 = from->unk08;
    to->unk10 = from->unk10;
    to->unk18 = from->unk18;
}

// std::vector::push_back on the heap part
__forceinline void HeapPushBack(Struct_14147ca10_list* list, const Struct_14147ca10_item* item) {
    Struct_14147ca10_item* end = list->end;
    if (list->capEnd == end) {
        std_vector_T32_Emplace_reallocate(list, end, item);
    } else {
        CopyItem(end, item);
        ++list->end;
    }
}
}

extern "C" void sub_14147ca10(Struct_14147ca10_list* list /* src: GUESS (high) */, const Struct_14147ca10_item* line /* src: GUESS (high) */) {
    if (list->begin != list->end) {
        HeapPushBack(list, line);
        list->size = list->end - list->begin;
        return;
    }

    std::uint64_t newSize = list->size + 1;
    if (newSize <= 7) {
        CopyItem(&list->inlineItems[list->size], line);
        ++list->size;
        return;
    }

    if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_BSPlatform_BNet_FillContentInfo_index) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
            bnet_ReportLog_bdk_memory(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
    }

    if (newSize > static_cast<std::uint64_t>(list->capEnd - list->begin)) {
        if (newSize > 0x7FFFFFFFFFFFFFFull)
            std_vector_Xlen_e24f0();
        std_vector_bnet_HttpHeader_Emplace_reallocate(list, newSize);
    }

    for (std::uint64_t i = 0; i < list->size; ++i)
        HeapPushBack(list, &list->inlineItems[i]);

    HeapPushBack(list, line);
    list->size = list->end - list->begin;
}
