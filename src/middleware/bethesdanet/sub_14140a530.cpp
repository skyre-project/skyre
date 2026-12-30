// name: bnet::CustomDataConverter::ReadArray  // src: GUESS (confidence: high) (converts a JSON array field into target array a3 or logs a size mismatch error)
// sub_14140a530: converts a JSON array field into target array a3 or logs a size mismatch error
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140a530_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a530_a5 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14140a530_a5) == 0x18, "Struct_14140a530_a5 layout");
}

typedef unsigned long long u64;

extern "C" int bnet_Json_CollectElements_256(char* root, char* path, long long* members);  // 141408db0
extern "C" uint64_t bnet_StringLength(const char* str);  // 14128eb90
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_CustomDataConverter_ReadValue(void* a1, void* str, char* converter, u64* out, char* request);  // 14140b010

extern "C" unsigned int DAT_1420d5040;
extern "C" char DAT_141b58020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct ArrayBuffer {
    void** begin;
    void** end;
    int64_t cap;
    uint64_t size;
    void* sso[256];

    ArrayBuffer() : begin(nullptr), end(nullptr), cap(0), size(0) {}
    ~ArrayBuffer() {
        void** p = end;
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

extern "C" void sub_14140a530(char* root /* src: GUESS (medium) */, char* memberName /* src: GUESS (medium) */, void* converter /* src: GUESS (medium) */, u64* error /* src: GUESS (medium) */, Struct_14140a530_a5* request /* src: GUESS (medium) */) {
    ArrayBuffer buf;
    if (bnet_Json_CollectElements_256(root, memberName, (long long*)&buf.begin) == 0) {
        uint64_t count = buf.size;
        uint64_t expected = (*(uint64_t (**)(void*))(*(char**)converter + 0x40))(converter);
        if (count < expected) {
            request->length = 0;
            request->text = 0;
            uint64_t len1 = bnet_StringLength("Array at key \"");
            FixedString_Append_8baf0((char*)request, "Array at key \"", len1);
            FixedString_Append_28a50((char*)request, memberName);
            uint64_t len2 = bnet_StringLength("\" is smaller than the expected array");
            FixedString_Append_8baf0((char*)request, "\" is smaller than the expected array", len2);
            *error = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in CustomDataConverter: %s", (char*)&request->text);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in CustomDataConverter: %s", (char*)&request->text);
                }
            }
        } else {
            for (uint64_t i = 0; i < (*(uint64_t (**)(void*))(*(char**)converter + 0x40))(converter); ++i) {
                void** elemPtr;
                if (i < buf.size) {
                    if (buf.begin != buf.end) {
                        elemPtr = buf.begin + i;
                    } else {
                        elemPtr = &buf.sso[i];
                    }
                } else {
                    elemPtr = buf.sso;
                }
                char* dstElem = (*(char* (**)(void*, uint64_t))(*(char**)converter + 0x38))(converter, i);
                bnet_CustomDataConverter_ReadValue(*elemPtr, &str_Empty_19, dstElem, error, (char*)request);
                if (*error != 0) {
                    break;
                }
            }
        }
    }
}
