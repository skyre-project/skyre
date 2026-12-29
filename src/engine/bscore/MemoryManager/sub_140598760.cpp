// name: ReportDownloadProgress  // src: GUESS (confidence: medium) (formats the downloading text with file name and percentage and dispatches it; -1 leaves the percentage out)
// sub_140598760: formats a 512-byte status string (sign-dependent), builds a PtrVec from it, forwards to sub_1415bb460, then releases via sub_1415a743c.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140598760_ctxArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140598760_ctxArg;

struct PtrVec;

extern "C" void* GetLocalizedDownloadingString();  // 14059b120
extern "C" int snprintf_9b5e0(char* Buffer, size_t BufferCount, char* Format, ...);  // 14059b5e0: snprintf
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950: vector_void_ptr_Emplace_reallocate
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460: BSPlatform::DispatchListenerEvent
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b58020[];
extern "C" void* DAT_143210f50;
extern "C" char DAT_1418f2714[];
extern "C" char DAT_1418f2720[];

extern "C" void sub_140598760(unsigned code /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    char Buffer[512];  // src: GUESS (medium) status text buffer
    // ONE 0x18 PtrVec at retail rsp0-0x228: vecData (+0x0) and vecEndCap (+0x8); sub_14011a950 reads/writes to +0x18
    struct {
        void* p;
        unsigned long long v6[2];
    } vec;
    void*& vecData = vec.p;  // src: GUESS (medium) begin pointer
    unsigned long long(&vecEndCap)[2] = vec.v6;  // src: GUESS (medium) capacity/end words
    char* text;  // src: GUESS (medium) formatted string pointer
    try {
        void* formatArg;  // src: GUESS (low) format argument
        Opaque_140598760_ctxArg* ctxArg;  // src: GUESS (low) value from sub_14059b120
        if ((float)value < 0.0f) {
            formatArg = g_InitializeGlobalState_data ? g_InitializeGlobalState_data : (void*)str_Empty_19;
            ctxArg = (Opaque_140598760_ctxArg*)GetLocalizedDownloadingString();
            snprintf_9b5e0(Buffer, 0x200u, str_SS_copy11, (void*)ctxArg, formatArg);
        } else {
            formatArg = g_InitializeGlobalState_data ? g_InitializeGlobalState_data : (void*)str_Empty_19;
            ctxArg = (Opaque_140598760_ctxArg*)GetLocalizedDownloadingString();
            snprintf_9b5e0(Buffer, 0x200u, str_SSD, (void*)ctxArg, formatArg, value);
        }
        vecData = 0;
        _mm_storeu_si128((__m128i*)vecEndCap, _mm_setzero_si128());
        text = Buffer;
        vector_void_ptr_Emplace_reallocate(&vec, 0, &text);
        BSPlatform_DispatchListenerEvent(code, &vec.p, 0);
        void* blockPtr = vecData;  // src: GUESS (medium) block to release
        if (vecData) {
            if (((vecEndCap[1] - (unsigned long long)vecData) & ~7ull) >= 0x1000) {
                blockPtr = *(void**)((char*)vecData - 8);
                if ((unsigned long long)((char*)vecData - (char*)blockPtr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(blockPtr);
        }
    } catch (...) {
        throw;
    }
}
