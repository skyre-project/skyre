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

extern "C" void FixedString_Append_ae090(unsigned long long* a1, const char* a2, unsigned long long a3);  // 1412ae090
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonStrings_0ebc0(void* a1, char* a2, long long* a3);  // 14140ebc0
extern "C" char* std_vector_0x40_Reallocate(char** a1, unsigned long long a2);  // 141411e80
extern "C" void std_vector_Xlen_121c0();  // 1414121c0
extern "C" unsigned long long* bnet_FixedVector_0x40_1_emplace_back(char** a1);  // 141412350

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

extern "C" bool sub_14140c400(char** a1, char* a2, char** a3, bool a4, bool a5) {
    TempVec tmp;
    bool result;

    unsigned int err = ReadJsonStrings_0ebc0(a1[1], a2, (long long*)&tmp);
    if (err == 0) {
        char* cur = a3[0];
        uint64_t min_cap = (cur == a3[1]) ? 1 : (uint64_t)((a3[2] - cur) >> 6);
        uint64_t count = tmp.size;
        if (count > min_cap && count > (uint64_t)((a3[2] - cur) >> 6)) {
            if (count > 0x3FFFFFFFFFFFFFFULL) {
                std_vector_Xlen_121c0();
            }
            std_vector_0x40_Reallocate(a3, count);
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
            Struct_14140c400_dst* dst = (Struct_14140c400_dst*)bnet_FixedVector_0x40_1_emplace_back(a3);
            ((unsigned long long*)dst)[3] = 0;
            *(char*)&dst->unk20 = 0;
            ((unsigned long long*)dst)[1] = ((unsigned long long*)dst)[0];
            FixedString_Append_ae090((unsigned long long*)dst, sptr, slen);
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!a5) {
                FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], a2);
                *(uint64_t*)a1[2] = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                    }
                }
            }
        } else if (!a4) {
            FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], a2);
            *(uint64_t*)a1[2] = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], a2);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], a2);
                }
            }
        }
        result = false;
    }

    return result;
}
