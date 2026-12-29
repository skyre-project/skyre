// name: bnet::FixedVector<T968, 1>::emplace_back  // src: EXE (FixedVector warning strings "FixedVector size exceeded original capacity, memory will be allocated"); class/element names GUESS (confidence: medium)
// FixedVector of 0x968-byte elements: {std::vector begin/end/cap at +0, count at +0x18, one inline slot at +0x20}.
// While the heap vector is empty and the inline slot is free, default-constructs the element in place (memset +
// sub_141410540) and bumps the count. Overflowing the inline capacity logs the FixedVector warning, reserves the heap
// vector, copies the inline elements over (sub_14137ce20 / realloc sub_14140fdf0), destroys the inline ones
// (sub_14137d4a0), then emplaces into the heap vector (sub_141410480). With a heap vector in use it emplaces there
// directly. Returns the new element.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141412570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141412570_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141412570_a1) == 0x28, "Struct_141412570_a1 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" long long bnet_Messages_MessagePart_ctor(void* p);  // 141410540
extern "C" long long FixedVector968_EmplaceReallocate(long long* a1, long long cur);  // 14140f910
extern "C" void* std_vector_0x968_Emplace_reallocate(void* vec, void* where, void* val);  // 14140fdf0
extern "C" void bnet_Messages_MessagePart_MessagePart_MoveMembers(void* dst, void* src);  // 14137ce20
extern "C" void bnet_Messages_MessagePart_dtor(void* p);  // 14137d4a0
extern "C" long long FixedVector_T968_1_emplace_back(long long* a1);  // 141410480
extern "C" __int64 std_vector_Reallocate_11f30(__int64* a1, __int64 a2);  // 141411f30
extern "C" __declspec(noreturn) void std_vector_Xlen_121e0();
extern "C" unsigned int DAT_1420d5024;
extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];

namespace {
const long long kElem = 0x968;
const unsigned long long kInline = 1;
}

extern "C" long long sub_141412570(Struct_141412570_a1* a1) {
    char* end = (char*)((long long*)a1)[1];
    if ((char*)((long long*)a1)[0] != end) {
        if ((char*)((long long*)a1)[2] == end) {
            FixedVector968_EmplaceReallocate((long long*)a1, ((long long*)a1)[1]);
        } else {
            memset(end, 0, kElem);
            bnet_Messages_MessagePart_ctor(end);
            ((long long*)a1)[1] += kElem;
        }
        ((long long*)a1)[3] = (((long long*)a1)[1] - ((long long*)a1)[0]) / kElem;
        return ((long long*)a1)[1] - kElem;
    }

    unsigned long long n = (unsigned long long)((long long*)a1)[3] + 1;
    if (n <= kInline) {
        char* slot = (char*)&a1->unk20 + (n - 1) * kElem;
        memset(slot, 0, kElem);
        long long r = bnet_Messages_MessagePart_ctor(slot);
        ++((long long*)a1)[3];
        return r;
    }

    if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_BSPlatform_BNet_FillContentInfo_index) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, (const char*)str_FixedVectorSizeExceededOriginalCapacity);
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
            bnet_ReportLog_bdk_memory(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, (const char*)str_FixedVectorSizeExceededOriginalCapacity);
    }
    if (n > (unsigned long long)((((long long*)a1)[2] - ((long long*)a1)[0]) / kElem)) {
        if (n > 0x1b37484ad806cdULL)
            std_vector_Xlen_121e0();
        std_vector_Reallocate_11f30((long long*)a1, n);
    }
    unsigned long long count = ((long long*)a1)[3];
    if (count) {
        char* src = (char*)&a1->unk20;
        for (unsigned long long i = 0; i < count; ++i, src += kElem) {
            if (((long long*)a1)[2] == ((long long*)a1)[1]) {
                std_vector_0x968_Emplace_reallocate(a1, (void*)((long long*)a1)[1], src);
            } else {
                bnet_Messages_MessagePart_MessagePart_MoveMembers((void*)((long long*)a1)[1], src);
                ((long long*)a1)[1] += kElem;
            }
            count = ((long long*)a1)[3];
        }
    }
    if (count) {
        char* p = (char*)&a1->unk20;
        for (unsigned long long i = 0; i < (unsigned long long)((long long*)a1)[3]; ++i, p += kElem)
            bnet_Messages_MessagePart_dtor(p);
    }
    FixedVector_T968_1_emplace_back((long long*)a1);
    ((long long*)a1)[3] = (((long long*)a1)[1] - ((long long*)a1)[0]) / kElem;
    return ((long long*)a1)[1] - kElem;
}
