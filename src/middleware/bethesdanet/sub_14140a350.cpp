// name: bnet::CustomDataConverter::ReadString  // src: GUESS (confidence: high) (converts JSON string field into a3 or logs a CustomDataConverter error)
// sub_14140a350: converts JSON string field into a3 or logs a CustomDataConverter error
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140a350_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a350_a5 {
    unsigned char _pad_0[0x10];
    unsigned char description[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14140a350_a5) == 0x18, "Struct_14140a350_a5 layout");
}

extern "C" unsigned int ReadJsonBase64(void* json, void* name, long long* bytes);  // 1413e6570
extern "C" void SetConversionError(char* self, void* key);  // 1414097e0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" long long std_vector_unsigned_char_reserve(long long* storage, long long capacity);  // 1412f0d80
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();
extern "C" int crt_memcpy_s_0ba30(void* to, size_t room, const void* from, size_t size);  // 14140ba30

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct LocalBuffer {
    char* begin;
    char* end;
    int64_t cap;
    uint64_t size;
    char sso[0x410];

    LocalBuffer() : begin(nullptr), end(nullptr), cap(0), size(0) {}
    ~LocalBuffer() {
        char* p = end;
        if (begin != end) {
            p = begin;
        }
        end = p;
        size = 0;
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14140a350(void* json /* src: GUESS (medium) */, void* memberName /* src: GUESS (medium) */, int64_t* bytes /* src: GUESS (medium) */, uint64_t* error /* src: GUESS (medium) */, Struct_14140a350_a5* request /* src: GUESS (medium) */) {
    LocalBuffer buf;
    unsigned int err = ReadJsonBase64(json, memberName, (long long*)&buf.begin);
    if (err != 0x21) {
        if (err != 0) {
            SetConversionError((char*)request, memberName);
            *error = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in CustomDataConverter: %s", (char*)&request->description);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in CustomDataConverter: %s", (char*)&request->description);
                }
            }
        } else {
            int64_t vecBegin = bytes[2];
            int64_t vecEnd = bytes[3];
            uint64_t cap = (vecBegin == vecEnd) ? 0x80ULL : (uint64_t)(bytes[4] - vecBegin);
            uint64_t sz = buf.size;
            if (sz > cap && sz > (uint64_t)(bytes[4] - vecBegin)) {
                if (sz > 0x7FFFFFFFFFFFFFFFULL) {
                    std_vector_Xlen_f0e40();
                }
                std_vector_unsigned_char_reserve(bytes + 2, sz);
                vecBegin = bytes[2];
                vecEnd = bytes[3];
                sz = buf.size;
            }
            const char* src = buf.begin;
            if (buf.begin == buf.end) {
                src = buf.sso;
            }
            void* dst = (void*)vecBegin;
            if (vecBegin == vecEnd) {
                dst = bytes + 6;
            }
            crt_memcpy_s_0ba30(dst, bytes[5], src, sz);
            *error = 0;
        }
    }
}
