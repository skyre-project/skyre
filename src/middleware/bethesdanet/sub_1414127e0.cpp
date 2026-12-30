// name: bnet::FixedVector<T970, 1>::emplace_back  // src: EXE (FixedVector warning strings "FixedVector size exceeded original capacity, memory will be allocated"); class/element names GUESS (confidence: medium)
// FixedVector of 0x970-byte elements (a 0x968-byte object + two dwords at +0x968/+0x96c):
// {std::vector begin/end/cap at +0, count at +0x18, one inline slot at +0x20}. While the heap vector is empty and the
// inline slot is free, default-constructs the element in place (memset + sub_141410540) and bumps the count.
// Overflowing the inline capacity logs the FixedVector warning, reserves the heap vector, copies the inline elements
// over (sub_14137ce20 + the two dwords / realloc sub_14140ffe0), destroys the inline ones (sub_14137d4a0), then
// emplaces into the heap vector (sub_1414104e0). With a heap vector in use it emplaces there directly.
// Returns the new element.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414127e0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414127e0_src {
    unsigned char _pad_0[0x968];
    unsigned int unk968;                // 968
    unsigned int unk96C;                // 96C
};
static_assert(sizeof(Struct_1414127e0_src) == 0x970, "Struct_1414127e0_src layout");
}

namespace {
// Struct_1414127e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414127e0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineStorage[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414127e0_a1) == 0x28, "Struct_1414127e0_a1 layout");
}

namespace {
// Struct_1414127e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414127e0_dst {
    unsigned char _pad_0[0x968];
    unsigned int unk968;                // 968
    unsigned int unk96C;                // 96C
};
static_assert(sizeof(Struct_1414127e0_dst) == 0x970, "Struct_1414127e0_dst layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" long long bnet_Messages_MessagePart_ctor(void* p);  // 141410540
extern "C" __int64 bnet_FixedVector_T970_1_EmplaceReallocate(void*, void*);  // 14140fb10
extern "C" void* std_vector_0x970_Emplace_reallocate(void* vec, void* where, void* val);  // 14140ffe0
extern "C" void bnet_Messages_MessagePart_MessagePart_MoveMembers(void* dst, void* src);  // 14137ce20
extern "C" void bnet_Messages_MessagePart_dtor(void* p);  // 14137d4a0
extern "C" __int64 std_vector_0x970_emplace_back(void* a1);  // 1414104e0
extern "C" long long std_vector_Reallocate_11ff0(long long* self, long long capacity);  // 141411ff0
extern "C" __declspec(noreturn) void std_vector_Xlen_12200();
extern "C" unsigned int DAT_1420d5024;
extern "C" char str_141acf9a0[];
extern "C" char str_141acf9f0[];

namespace {
const long long kElem = 0x970;
const unsigned long long kInline = 1;
}

extern "C" long long sub_1414127e0(Struct_1414127e0_a1* elements /* src: GUESS (medium) */) {
    char* end = (char*)((long long*)elements)[1];
    if ((char*)((long long*)elements)[0] != end) {
        if ((char*)((long long*)elements)[2] == end) {
            bnet_FixedVector_T970_1_EmplaceReallocate(elements, (void*)((long long*)elements)[1]);
        } else {
            memset(end, 0, kElem);
            bnet_Messages_MessagePart_ctor(end);
            ((long long*)elements)[1] += kElem;
        }
        ((long long*)elements)[3] = (((long long*)elements)[1] - ((long long*)elements)[0]) / kElem;
        return ((long long*)elements)[1] - kElem;
    }

    unsigned long long n = (unsigned long long)((long long*)elements)[3] + 1;
    if (n <= kInline) {
        char* slot = (char*)&elements->inlineStorage + (n - 1) * kElem;
        memset(slot, 0, kElem);
        bnet_Messages_MessagePart_ctor(slot);
        ++((long long*)elements)[3];
        return (long long)slot;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, (const char*)str_FixedVectorSizeExceededOriginalCapacity);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, (const char*)str_FixedVectorSizeExceededOriginalCapacity);
    }
    if (n > (unsigned long long)((((long long*)elements)[2] - ((long long*)elements)[0]) / kElem)) {
        if (n > 0x1b2036406c80d9ULL)
            std_vector_Xlen_12200();
        std_vector_Reallocate_11ff0((long long*)elements, n);
    }
    unsigned long long count = ((long long*)elements)[3];
    if (count) {
        Struct_1414127e0_src* src = (Struct_1414127e0_src*)&elements->inlineStorage;
        for (unsigned long long i = 0; i < count; ++i, ++src) {
            Struct_1414127e0_dst* dst = (Struct_1414127e0_dst*)((long long*)elements)[1];
            if ((char*)((long long*)elements)[2] == (char*)dst) {
                std_vector_0x970_Emplace_reallocate(elements, dst, src);
            } else {
                bnet_Messages_MessagePart_MessagePart_MoveMembers(dst, src);
                dst->unk968 = src->unk968;
                dst->unk96C = src->unk96C;
                ((long long*)elements)[1] += kElem;
            }
            count = ((long long*)elements)[3];
        }
    }
    if (count) {
        char* p = (char*)&elements->inlineStorage;
        for (unsigned long long i = 0; i < (unsigned long long)((long long*)elements)[3]; ++i, p += kElem)
            bnet_Messages_MessagePart_dtor(p);
    }
    std_vector_0x970_emplace_back(elements);
    ((long long*)elements)[3] = (((long long*)elements)[1] - ((long long*)elements)[0]) / kElem;
    return ((long long*)elements)[1] - kElem;
}
