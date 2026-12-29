// name: MemoryManager::ReportStatusEvent  // src: GUESS (confidence: medium) (formats a timestamped status line with a name, then dispatches it via DispatchListenerEvent)
// sub_140597ee0: format a status line into a 512-byte buffer, pass it to sub_1415bb460, then release the temp vector.
#include <stdint.h>
#include "global_names.h"  // global names

struct PtrVec;
extern "C" void* GetLocalizedDownloadingString();  // 14059b120
extern "C" int snprintf_9b5e0(char* Buffer, unsigned long long BufferCount, char* Format, ...);  // 14059b5e0
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void* DAT_143210f18;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418f2714[];
extern "C" char DAT_1418f2720[];

namespace {
struct Vec {
    void* b;
    void* c;
    void* e;
    ~Vec() {
        char* p = (char*)b;  // src: GUESS (medium)
        if (p) {
            char* q = p;  // src: GUESS (medium)
            if ((((uintptr_t)e - (uintptr_t)p) & ~(uintptr_t)7) >= 0x1000) {
                q = *(char**)(p - 8);
                if ((uintptr_t)(p - q - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(q);
        }
    }
};
}

// code is passed to sub_1415bb460 (BSPlatform::DispatchListenerEvent) as its event code
extern "C" void sub_140597ee0(unsigned code /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    Vec statusVec;  // src: GUESS (medium)
    char Buffer[512];  // src: GUESS (medium)
    void* overrideFmt = g_RefreshSharedStringBuffer_data;  // src: GUESS (low)
    if ((float)value < 0.0f) {
        char* name = overrideFmt ? (char*)overrideFmt : str_Empty_19;  // src: GUESS (low)
        void* time = GetLocalizedDownloadingString();  // src: GUESS (low)
        snprintf_9b5e0(Buffer, 0x200u, str_SS_copy11, time, name);
    } else {
        char* name = overrideFmt ? (char*)overrideFmt : str_Empty_19;  // src: GUESS (low)
        void* time = GetLocalizedDownloadingString();  // src: GUESS (low)
        snprintf_9b5e0(Buffer, 0x200u, str_SSD, time, name, value);
    }
    statusVec.b = 0;
    statusVec.c = 0;
    statusVec.e = 0;
    char* bufPtr = Buffer;  // src: GUESS (medium)
    vector_void_ptr_Emplace_reallocate(&statusVec, nullptr, &bufPtr);
    BSPlatform_DispatchListenerEvent(code, &statusVec, 0);
}
