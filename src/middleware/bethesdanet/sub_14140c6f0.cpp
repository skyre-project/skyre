// name: bnet::Json::ReadStringArray_14140c6f0  // src: GUESS (confidence: high) (parse a JSON array of strings into a BNet FixedVector of FixedStrings)
// sub_14140c6f0: parse a JSON array of strings into a BNet FixedVector of FixedStrings
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_Append_70cc0(unsigned long long* self, const void* text, unsigned long long length);  // 141270cc0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" char* std_vector_0x60_Emplace_reallocate_f4820(char** extra, char* a2);  // 1413f4820
extern "C" void std_vector_reserve_05e20(void* a1, unsigned long long newCount);  // 141405e20
extern "C" unsigned int ReadJsonStrings_0ebc0(void* document, char* path, long long* out);  // 14140ebc0
extern "C" void std_vector_0x60_reserve_11a00(char* self, unsigned long long n);  // 141411a00

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned int DAT_1420d5040;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StrSlice {
    const void* ptr;
    unsigned long long len;
};

struct TempSliceVec {
    StrSlice* begin;
    StrSlice* end;
    StrSlice* cap;
    unsigned long long size;
    StrSlice fixed[1];

    __forceinline TempSliceVec() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}
    __forceinline ~TempSliceVec() {
        StrSlice* b = begin;
        StrSlice* e = end;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

struct OutElem {
    unsigned long long f0;
    unsigned long long f8;
    unsigned long long f10;
    unsigned long long f18;
    unsigned char f20;
    unsigned char pad[0x3f];
};

struct OutVec {
    OutElem* begin;
    OutElem* end;
    OutElem* cap;
    unsigned long long size;
};

}  // namespace

extern "C" bool sub_14140c6f0(char** context /* src: GUESS (high) */, char* path /* src: GUESS (medium) */, OutVec* items /* src: GUESS (high) */, bool optional /* src: GUESS (high) */, bool nullable /* src: GUESS (high) */) {
    TempSliceVec tmp;
    unsigned int err = ReadJsonStrings_0ebc0(context[1], path, reinterpret_cast<long long*>(&tmp));
    if (err == 0) {
        unsigned long long curCap;
        if (items->begin == items->end) {
            curCap = 1;
        } else {
            curCap = items->cap - items->begin;
        }
        if (tmp.size > curCap) {
            std_vector_reserve_05e20(items, tmp.size);
        }
        StrSlice* it = tmp.fixed;
        StrSlice* stop;
        if (tmp.begin != tmp.end) {
            it = tmp.begin;
            stop = tmp.begin + tmp.size;
        } else {
            stop = tmp.fixed + tmp.size;
        }
        for (; it != stop; ++it) {
            unsigned long long len = it->len;
            const void* ptr = it->ptr;
            OutElem* slot;
            OutElem* curEnd = items->end;
            if (items->begin != curEnd) {
                if (items->cap != curEnd) {
                    curEnd->f0 = 0;
                    curEnd->f8 = 0;
                    curEnd->f10 = 0;
                    curEnd->f18 = 0;
                    curEnd->f20 = 0;
                    curEnd->f8 = curEnd->f0;
                    items->end = curEnd + 1;
                } else {
                    std_vector_0x60_Emplace_reallocate_f4820(reinterpret_cast<char**>(items), reinterpret_cast<char*>(curEnd));
                }
                items->size = items->end - items->begin;
                slot = items->end - 1;
            } else {
                unsigned long long newSize = items->size + 1;
                if (newSize > 1) {
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                        if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkMemory)))) <= 3) {
                            bnet_Logger_Log_bnet_BdkMemoryLogT(
                                reinterpret_cast<void*>(3),
                                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                "FixedVector size exceeded original capacity, memory will be allocated");
                        }
                        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                            bnet_ReportLog_bdk_memory(
                                reinterpret_cast<void*>(3),
                                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                "FixedVector size exceeded original capacity, memory will be allocated");
                        }
                    }
                    std_vector_0x60_reserve_11a00(reinterpret_cast<char*>(items), newSize);
                    curEnd = items->end;
                    if (items->cap != curEnd) {
                        curEnd->f0 = 0;
                        curEnd->f8 = 0;
                        curEnd->f10 = 0;
                        curEnd->f18 = 0;
                        curEnd->f20 = 0;
                        curEnd->f8 = curEnd->f0;
                        items->end = curEnd + 1;
                    } else {
                        std_vector_0x60_Emplace_reallocate_f4820(reinterpret_cast<char**>(items), reinterpret_cast<char*>(curEnd));
                    }
                    items->size = items->end - items->begin;
                    slot = items->end - 1;
                } else {
                    slot = reinterpret_cast<OutElem*>(reinterpret_cast<char*>(items) - 0x40) + newSize;
                    slot->f0 = 0;
                    slot->f8 = 0;
                    slot->f10 = 0;
                    slot->f18 = 0;
                    slot->f20 = 0;
                    slot->f8 = slot->f0;
                    items->size++;
                }
            }
            slot->f18 = 0;
            slot->f20 = 0;
            slot->f8 = slot->f0;
            FixedString_Append_70cc0(&slot->f0, ptr, len);
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *reinterpret_cast<unsigned long long*>(context[2]) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else if (!optional) {
        FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
        *reinterpret_cast<unsigned long long*>(context[2]) = 0x1000000010001ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return false;
}
