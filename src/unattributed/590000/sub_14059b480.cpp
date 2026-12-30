// name: BSPlatform::NotifyCreationsAllDownloaded  // src: GUESS (confidence: medium) (reads the "$CreationsAllDownloaded" setting, converts to UTF-8, dispatches listener event 0x10 with )
// Looks up "$CreationsAllDownloaded" in the global settings store, converts it to UTF-8 and builds a temporary vector from it.
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
struct BSStringPool__Entry;

namespace {
// Struct_14059b480_vec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059b480_vec {
    unsigned char _pad_0[0x10];
    long long capacityEnd;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059b480_vec) == 0x18, "Struct_14059b480_vec layout");
}
struct BSScaleformManager;

extern "C" void BSScaleformTranslator_GetCachedString(void* p, const wchar_t* s, unsigned int z);  // 140eb1d20
extern "C" long long BSFixedStringW_dtor(BSStringPool__Entry* a1);  // 140eb1a70
extern "C" unsigned long long BSFixedStringW_data(void* a);  // 140eb1be0
extern "C" void sub_1411706c0(void*, void*, void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" BSScaleformManager* DAT_14369b060;

extern "C" __int64 sub_14059b480(unsigned long long key /* src: GUESS (medium) */,
                                 unsigned long long value /* src: GUESS (medium) */,
                                 char* outStr /* src: GUESS (medium) */) {
    key = 0;
    value = 0;
    try {
        unsigned char vec[24];  // src: GUESS (medium) temp vector storage, 24 bytes
        char utf8Buf[0x400];  // src: GUESS (medium) UTF-8 conversion buffer

        BSScaleformTranslator_GetCachedString(&key, L"$CreationsAllDownloaded", 0);
        if (((unsigned char (*)(void*, void*, void*))sub_1411706c0)(BSScaleformManager_pInstance, &key, &value)) {
            const WCHAR* wideStr = (const WCHAR*)BSFixedStringW_data(&value);  // src: GUESS (medium)
            WideCharToMultiByte(0xFDE9u, 0, wideStr, 0xFFFFFFFF, utf8Buf, 0x400, nullptr, nullptr);
        } else {
            utf8Buf[0] = 0;
        }
        memset(vec, 0, sizeof(vec));
        outStr = utf8Buf;
        vector_void_ptr_Emplace_reallocate(vec, nullptr, &outStr);
        BSPlatform_DispatchListenerEvent(0x10, vec, 0);

        long long allocBegin = *(long long*)vec;  // src: GUESS (medium) vector begin pointer
        long long freeTarget = allocBegin;  // src: GUESS (medium) pointer to release
        if (freeTarget) {
            // Large allocations store the real base pointer in the header slot before the data.
            if ((unsigned long long)(8 * ((((Struct_14059b480_vec*)vec)->capacityEnd - allocBegin) >> 3)) >= 0x1000) {
                freeTarget = *(long long*)(allocBegin - 8);
                if ((unsigned long long)(allocBegin - freeTarget - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(long long))operator_delete_sized)(freeTarget);
            memset(vec, 0, sizeof(vec));
        }
        BSFixedStringW_dtor((BSStringPool__Entry*)&key);
        return BSFixedStringW_dtor((BSStringPool__Entry*)&value);
    } catch (...) {
        throw;
    }
}
