// name: bnet::FixedVector::push_back  // src: GUESS (confidence: medium) (the caller's name is push_back; the overflow warning text names the class FixedVector)
// sub_141420c00: appends one 0x20-byte entry. The first seven entries sit in an inline buffer; past that the entries move to a heap buffer that grows as needed.
// Returns the new entry count. On the inline path retail returns the entry's fourth qword instead, and this keeps that.

#include <cstddef>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted(void);  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, ...);  // 1412586e0
// src: GUESS (confidence: medium) (grow-and-insert helper: takes the vector, the position and the value)
extern "C" void bnet_Vector_Item_Emplace_reallocate(void* vec, void* pos, const void* value);  // 14141cc70
extern "C" void* std_vector_0x20_Emplace_reallocate_20ac0(void** vec, long long newCount);  // 141420ac0
extern "C" __declspec(noreturn) void std_vector_Xlen_20ba0(void);

extern "C" unsigned int DAT_1420d5024;  // the FixedVector size-warning level flag
extern "C" const char str_141acf9a0[];  // "FixedVector size exceeded original capacity, memory will be allocated"
extern "C" const char str_141acf9f0[];  // "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert."

namespace {

// Struct_141420c00_entry: one 0x20-byte entry, copied as four qwords; src: SHAPE (class not known)
struct Struct_141420c00_entry {
    unsigned long long q0;              // 00
    unsigned long long q1;              // 08
    unsigned long long q2;              // 10
    unsigned long long q3;              // 18
};
static_assert(sizeof(Struct_141420c00_entry) == 0x20, "Struct_141420c00_entry layout");

// Struct_141420c00_views: the vector of entries; src: SHAPE (class not known)
struct Struct_141420c00_views {
    Struct_141420c00_entry* begin;            // 00  // src: GUESS (confidence: medium) (heap buffer start; equal to end while the inline buffer is in use)
    Struct_141420c00_entry* end;              // 08  // src: GUESS (confidence: medium) (one past the last entry)
    Struct_141420c00_entry* capEnd;           // 10  // src: GUESS (confidence: medium) (one past the end of the storage)
    unsigned long long count;                 // 18  // src: GUESS (confidence: medium) (the number of entries)
    Struct_141420c00_entry inlineEntries[7];  // 20  // src: GUESS (confidence: medium) (small buffer, used while begin == end)
};
static_assert(sizeof(Struct_141420c00_views) == 0x100, "Struct_141420c00_views layout");
static_assert(offsetof(Struct_141420c00_views, inlineEntries) == 0x20, "Struct_141420c00_views inline offset");

// Copies an entry field by field, in the order retail uses.
__forceinline void CopyEntry(Struct_141420c00_entry* dst, const Struct_141420c00_entry* src) {
    dst->q0 = src->q0;
    dst->q1 = src->q1;
    dst->q2 = src->q2;
    dst->q3 = src->q3;
}

// Logs the warning that the inline buffer is full, unless the flag suppresses it.
__forceinline void ReportInlineOverflow() {
    if (bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3))
        return;
    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_BSPlatform_BNet_FillContentInfo_index) <= 3)
        bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
    if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
        bnet_ReportLog_bdk_memory(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
}

// Appends at the end: in place when there is room, else through the grow-and-insert helper.
__forceinline void AppendHeap(Struct_141420c00_views* self, const Struct_141420c00_entry* value) {
    if (self->capEnd == self->end) {
        bnet_Vector_Item_Emplace_reallocate(self, self->end, value);
    } else {
        CopyEntry(self->end, value);
        ++self->end;
    }
}

// The entry does not fit the inline buffer: warn, grow the heap storage if needed, move the inline entries over, then append.
__forceinline void AppendSpilled(Struct_141420c00_views* self, const Struct_141420c00_entry* view, unsigned long long newCount) {
    ReportInlineOverflow();
    if (newCount > (unsigned long long)(self->capEnd - self->begin)) {
        if (newCount > 0x7FFFFFFFFFFFFFFull)
            std_vector_Xlen_20ba0();
        std_vector_0x20_Emplace_reallocate_20ac0((void**)self, newCount);
    }
    for (unsigned long long i = 0; i < self->count; ++i)
        AppendHeap(self, &self->inlineEntries[i]);
    AppendHeap(self, view);
    self->count = self->end - self->begin;
}

}  // namespace

extern "C" long long sub_141420c00(Struct_141420c00_views* self /* src: GUESS (high) */, const Struct_141420c00_entry* view /* src: GUESS (high) */) {
    if (self->begin != self->end) {
        AppendHeap(self, view);
        self->count = self->end - self->begin;
        return self->count;
    }

    const unsigned long long newCount = self->count + 1;
    if (newCount <= 7) {
        CopyEntry(&self->inlineEntries[self->count], view);
        ++self->count;
        return view->q3;
    }

    AppendSpilled(self, view, newCount);
    return self->count;
}
