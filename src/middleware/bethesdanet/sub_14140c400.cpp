// name: bnet::Json::ReadStringArray_14140c400  // src: GUESS (confidence: high) (Extract string array from JSON node into target container with error reporting)
// Extract string array from JSON node into target container with error reporting
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140c400_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140c400_dst {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14140c400_dst) == 0x28, "Struct_14140c400_dst layout");
}

extern "C" void FixedString_Append_ae090(unsigned long long* self, const char* text, unsigned long long length);  // 1412ae090
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonStrings_0ebc0(void* document, char* path, long long* out);  // 14140ebc0
extern "C" char* std_vector_0x40_Reallocate(char** items, unsigned long long capacity);  // 141411e80
extern "C" void std_vector_Xlen_121c0();  // 1414121c0
extern "C" unsigned long long* bnet_FixedVector_0x40_1_emplace_back(char** allocator);  // 141412350

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct StrView {
    const char* ptr;
    uint64_t len;
};

struct TempVec {
    StrView* begin;
    StrView* end;
    StrView* cap;
    uint64_t size;
    StrView inline_buf[1];

    __forceinline TempVec() : begin(0), end(0), cap(0), size(0) {}
    __forceinline ~TempVec() noexcept {
        StrView* b = begin;
        StrView* e = end;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(b);
        }
    }
};
}

extern "C" bool sub_14140c400(char** context /* src: GUESS (high) */, char* path /* src: GUESS (medium) */, char** allocator /* src: GUESS (medium) */, bool optional /* src: GUESS (high) */, bool nullable /* src: GUESS (high) */) {
    TempVec tmp;
    bool result;

    unsigned int err = ReadJsonStrings_0ebc0(context[1], path, (long long*)&tmp);
    if (err == 0) {
        char* cur = allocator[0];
        uint64_t min_cap = (cur == allocator[1]) ? 1 : (uint64_t)((allocator[2] - cur) >> 6);
        uint64_t count = tmp.size;
        if (count > min_cap && count > (uint64_t)((allocator[2] - cur) >> 6)) {
            if (count > 0x3FFFFFFFFFFFFFFULL) {
                std_vector_Xlen_121c0();
            }
            std_vector_0x40_Reallocate(allocator, count);
            count = tmp.size;
        }

        StrView* it = tmp.inline_buf;
        StrView* end_it;
        if (tmp.begin != tmp.end) {
            it = tmp.begin;
            end_it = it + count;
        } else {
            end_it = tmp.inline_buf + count;
        }

        for (; it != end_it; ++it) {
            uint64_t slen = it->len;
            const char* sptr = it->ptr;
            Struct_14140c400_dst* dst = (Struct_14140c400_dst*)bnet_FixedVector_0x40_1_emplace_back(allocator);
            ((unsigned long long*)dst)[3] = 0;
            *(char*)&dst->unk20 = 0;
            ((unsigned long long*)dst)[1] = ((unsigned long long*)dst)[0];
            FixedString_Append_ae090((unsigned long long*)dst, sptr, slen);
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!nullable) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
                *(uint64_t*)context[2] = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                    }
                }
            }
        } else if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
            *(uint64_t*)context[2] = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                }
            }
        }
        result = false;
    }

    return result;
}
