// name: BSScaleformTranslator::TranslateString  // src: GUESS (confidence: medium) (converts key to wide, looks up via GFx translator, copies UTF-8 result into BSString out, falls back)
// sub_140629c20: Translate string via GFx translator into BSString
#include "types/MemoryManager.h"
#include "types/BGSSaveLoadManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSStringPool__Entry;
struct MemoryManager;

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" __declspec(dllimport) int mbstowcs_s(size_t* PtNumOfCharConverted, wchar_t* DstBuf, size_t SizeInWords, const char* SrcBuf, size_t MaxCount);
extern "C" long long BSFixedStringW_dtor(BSStringPool__Entry* a1);  // 140eb1a70
extern "C" unsigned long long BSFixedStringW_data(void* a);  // 140eb1be0
extern "C" void BSScaleformTranslator_GetCachedString(void* out, const void* str);  // 140eb1d20
extern "C" void sub_1411706c0(void* a, void* aw2, void* aw3);
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" wchar_t DAT_143223e70[];
extern "C" char DAT_14322be70[];
extern "C" char* DAT_14369b060;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct WStrHolder {
    char* p;
    __forceinline WStrHolder() : p(nullptr) {}
    __forceinline ~WStrHolder() {
        BSFixedStringW_dtor((BSStringPool__Entry*)&p);
    }
};
}

extern "C" bool sub_140629c20(BGSSaveLoadManager* self /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, BSStr* out /* src: GUESS (medium) */) {
    (void)((__int64)self);
    size_t convertedCount;  // src: GUESS (low)
    mbstowcs_s(&convertedCount, g_BSScaleformTranslator_TranslateString_data, 0x4000, text, -1);

    WStrHolder lookupResult;  // src: GUESS (low)
    WStrHolder wideKey;  // src: GUESS (low)
    BSScaleformTranslator_GetCachedString(&wideKey.p, g_BSScaleformTranslator_TranslateString_data);

    typedef bool(__fastcall * LookupFn)(char*, __int64, __int64);
    bool ok = ((LookupFn)sub_1411706c0)(BSScaleformManager_pInstance, (__int64)&wideKey.p, (__int64)&lookupResult.p);
    if (ok) {
        const WCHAR* wideStr = (const WCHAR*)BSFixedStringW_data(&lookupResult.p);  // src: GUESS (medium)
        WideCharToMultiByte(0xFDE9u, 0, wideStr, -1, g_BSScaleformTranslator_TranslateString_data_2, 0x4000, nullptr, nullptr);

        size_t srcLen = -1;  // src: GUESS (medium)
        do {
            ++srcLen;
        } while (g_BSScaleformTranslator_TranslateString_data_2[srcLen] != 0);

        uint32_t reqLen = (uint32_t)srcLen + 1;  // src: GUESS (medium)
        char* oldData = out->data;  // src: GUESS (medium)
        uint16_t capacity = out->cap;  // src: GUESS (medium)
        char* curData = oldData;  // src: GUESS (medium)
        char* finalData = oldData;  // src: GUESS (medium)
        uint16_t lenU16 = 0xFFFF;  // src: GUESS (medium)

        if (reqLen > capacity) {
            // Grow the output buffer when the converted string does not fit.
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            char* newMem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqLen, 0, false);  // src: GUESS (medium)
            out->data = newMem;
            uint32_t newCap32 = newMem ? reqLen : 0;  // src: GUESS (low)
            capacity = (newCap32 <= 0xFFFFu) ? (uint16_t)newCap32 : 0xFFFFu;
            out->cap = capacity;
            if (capacity < reqLen) {
                reqLen = capacity;
            }
            curData = out->data;
            finalData = curData;
        }

        uint32_t copyLen = reqLen - 1;  // src: GUESS (medium)
        if (reqLen > (uint32_t)srcLen) {
            copyLen = srcLen;
        }

        if (curData) {
            if (capacity < 1) {
                out->len = 0;
            } else {
                const char* srcBuf = g_BSScaleformTranslator_TranslateString_data_2;  // src: GUESS (medium)
                if (curData > srcBuf && curData <= srcBuf + copyLen) {
                    crt_memmove_s_0c1d0(curData, capacity, srcBuf, copyLen);
                } else if (curData != srcBuf) {
                    crt_memcpy_s_0c240(curData, capacity, srcBuf, copyLen);
                }
                out->data[copyLen] = 0;
                if (copyLen <= 0xFFFFu) {
                    lenU16 = copyLen;
                }
                out->len = lenU16;
                finalData = out->data;
            }
            // Free the previous buffer if the copy moved to a new one.
            if (oldData != finalData && oldData) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
            }
        }
    } else {
        BSString_Set_0d710(out, text, 0);
    }
    return ok;
}
