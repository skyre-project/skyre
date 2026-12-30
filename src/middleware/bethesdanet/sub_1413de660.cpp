// name: bnet::WinHttp::ReadHeaders  // src: GUESS (confidence: high) (Queries WinHTTP raw headers (CRLF-delimited) and converts from UTF-16 to UTF-8 into a FixedVector<char, 4000>)
// sub_1413de660: Queries WinHTTP raw headers (CRLF-delimited) and converts from UTF-16 to UTF-8 into a FixedVector<char, 4000>.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) BOOL __stdcall WinHttpQueryHeaders(
    void* hRequest,
    DWORD dwInfoLevel,
    LPCWSTR pwszName,
    LPVOID lpBuffer,
    LPDWORD lpdwBufferLength,
    LPDWORD lpdwIndex);

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t std_vector_unsigned_char_resize(char** a1, size_t a2, void* a3);  // 1412ee950
extern "C" void bnet_VectorChar_EmplaceReallocate(void* self, void* where, const char* val);  // 1413ddc30
extern "C" void bnet_FixedVector_char_MoveInlineToHeap(void* self, size_t capacity);  // 1413de0b0
extern "C" void sub_1413de150(void* self, size_t newCap);

extern "C" unsigned int DAT_1420d5024;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct FixedVec4000 {
    char* begin;
    char* end;
    char* cap;
    size_t fixed_size;
    char buf[4000];

    __forceinline FixedVec4000()
        : begin(nullptr), end(nullptr), cap(nullptr), fixed_size(1) {
        buf[0] = 0;
    }

    __forceinline ~FixedVec4000() {
        char* b = begin;
        char* e = end;
        if (b != e)
            e = b;
        end = e;
        fixed_size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

}  // namespace

extern "C" DWORD sub_1413de660(void* handle /* src: GUESS (medium) */, FixedVec4000* dest /* src: GUESS (medium) */) {
    FixedVec4000 temp;
    DWORD dwBufferLength = 0;

    WinHttpQueryHeaders(handle, 0x16u, nullptr, nullptr, &dwBufferLength, nullptr);
    DWORD err = GetLastError();
    if (err != 0x7Au)
        return err;

    if (dwBufferLength != 0) {
        size_t reqLen = dwBufferLength;
        char* b = temp.begin;
        char* e = temp.end;
        if (b != e) {
            std_vector_unsigned_char_resize(&temp.begin, reqLen, &temp.begin);
            e = temp.end;
            b = temp.begin;
            temp.fixed_size = e - b;
        } else {
            size_t curSize = temp.fixed_size;
            if (reqLen > curSize) {
                if (reqLen > 0xFA0u) {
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
                    sub_1413de150(&temp.begin, reqLen);
                    std_vector_unsigned_char_resize(&temp.begin, reqLen, &temp.begin);
                    e = temp.end;
                    b = temp.begin;
                    temp.fixed_size = e - b;
                    goto query_headers;
                }
                if (curSize < reqLen) {
                    do {
                        char* p = &temp.buf[curSize];
                        if (p)
                            *p = 0;
                        ++curSize;
                    } while (curSize < reqLen);
                    e = temp.end;
                    b = temp.begin;
                }
            }
            temp.fixed_size = reqLen;
        }

    query_headers:
        char* dst = temp.buf;
        if (b != e)
            dst = b;
        if (dst) {
            if (!WinHttpQueryHeaders(handle, 0x16u, nullptr, dst, &dwBufferLength, nullptr))
                return GetLastError();
        }
    }

    if (dest->begin != dest->end)
        dest->end = dest->begin;
    dest->fixed_size = 0;

    char zeroChar = 0;
    char* a2End = dest->end;
    if (dest->begin == a2End) {
        dest->buf[0] = 0;
        ++dest->fixed_size;
    } else {
        if (dest->cap == a2End) {
            bnet_VectorChar_EmplaceReallocate(dest, a2End, &zeroChar);
        } else {
            *a2End = 0;
            ++dest->end;
        }
        dest->fixed_size = dest->end - dest->begin;
    }

    if (temp.fixed_size != 0) {
        const WCHAR* srcW = reinterpret_cast<const WCHAR*>(temp.buf);
        if (temp.begin != temp.end)
            srcW = reinterpret_cast<const WCHAR*>(temp.begin);
        if (!srcW || !*srcW)
            return 0;

        int mbLen = WideCharToMultiByte(0xFDE9u, 0, srcW, -1, nullptr, 0, nullptr, nullptr);
        size_t reqMb = static_cast<size_t>(static_cast<intptr_t>(mbLen));
        if (mbLen > 0) {
            if (dest->begin != dest->end) {
                FixedString_resize_68070(reinterpret_cast<unsigned long long*>(dest), reqMb);
                dest->fixed_size = dest->end - dest->begin;
            } else {
                size_t curA2Size = dest->fixed_size;
                if (reqMb > curA2Size) {
                    if (reqMb > 0xFA0u) {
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
                        bnet_FixedVector_char_MoveInlineToHeap(dest, reqMb);
                        FixedString_resize_68070(reinterpret_cast<unsigned long long*>(dest), reqMb);
                        dest->fixed_size = dest->end - dest->begin;
                        goto convert_str;
                    }
                    if (curA2Size < reqMb) {
                        char* p = &dest->buf[curA2Size];
                        size_t rem = reqMb - curA2Size;
                        do {
                            if (p)
                                *p = 0;
                            ++p;
                            --rem;
                        } while (rem != 0);
                    }
                }
                dest->fixed_size = reqMb;
            }

        convert_str:
            char* outBuf = dest->begin;
            if (dest->begin == dest->end)
                outBuf = dest->buf;
            if (outBuf) {
                if (!WideCharToMultiByte(0xFDE9u, 0, srcW, -1, outBuf, reqMb, nullptr, nullptr))
                    return GetLastError();
            }
        }
    }

    return 0;
}
