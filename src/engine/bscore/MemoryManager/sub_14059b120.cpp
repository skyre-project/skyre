// name: GetLocalizedDownloadingString  // src: GUESS (confidence: medium) (caches a UTF-8 string once, built from localized "$Downloading" key via translator lookup and WideCh)
// sub_14059b120: Get localized "$Downloading" UTF-8 string
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSStringPool__Entry;

typedef unsigned long long u64;

extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" long long BSFixedStringW_dtor(BSStringPool__Entry* a1);  // 140eb1a70
extern "C" unsigned long long BSFixedStringW_data(void* a);  // 140eb1be0
extern "C" void BSScaleformTranslator_GetCachedString(void* out, const void* str);  // 140eb1d20
extern "C" void sub_1411706c0(void* a, void* aw2, void* aw3);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_91760();  // 141791760

extern "C" char* DAT_143210fd0;
extern "C" int DAT_143210fd8;
extern "C" char* DAT_14369b060;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct WStrHolder {
    char* p;
    __forceinline WStrHolder() : p(nullptr) {}
    __forceinline ~WStrHolder() {
        BSFixedStringW_dtor((BSStringPool__Entry*)&p);
    }
};
}

extern "C" char* sub_14059b120() {
    if (GetLocalizedDownloadingString_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GetLocalizedDownloadingString_guard);
        if (GetLocalizedDownloadingString_guard == -1) {
            crt_atexit(BSFixedString_Release_On_91760);
            crt_Init_thread_footer(&GetLocalizedDownloadingString_guard);
        }
    }
    if (!(unsigned int)BSFixedString_length(&g_GetLocalizedDownloadingString_data)) {
        WStrHolder resultHolder;  // src: GUESS (medium) receives lookup output
        WStrHolder keyHolder;  // src: GUESS (medium) holds the cached "$Downloading" key
        BSScaleformTranslator_GetCachedString(&keyHolder.p, L"$Downloading");
        bool lookupOk;  // src: GUESS (high) success flag of the lookup call
        {
            typedef bool(__fastcall * LookupFn)(char*, __int64, __int64);
            lookupOk = ((LookupFn)sub_1411706c0)(BSScaleformManager_pInstance, (__int64)&keyHolder.p, (__int64)&resultHolder.p);
        }
        if (lookupOk) {
            char utf8Buf[1024];  // src: GUESS (medium) UTF-8 conversion target
            const WCHAR* wideStr = (const WCHAR*)BSFixedStringW_data(&resultHolder.p);  // src: GUESS (medium) wide string from lookup
            WideCharToMultiByte(0xFDE9u, 0, wideStr, -1, utf8Buf, 0x400, nullptr, nullptr);
            BSFixedString_write(&g_GetLocalizedDownloadingString_data, utf8Buf);
        }
    }
    return g_GetLocalizedDownloadingString_data;
}
