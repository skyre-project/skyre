// name: bnet::CustomDataConverter::ReadObject  // src: GUESS (confidence: high) (deserializes JSON custom data values into a container)
// sub_14140a910: deserializes JSON custom data values into a container
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140a910_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a910_a5 {
    unsigned char _pad_0[0x10];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a910_a5) == 0x18, "Struct_14140a910_a5 layout");
}

namespace {
// Struct_14140a910_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14140a910_ptr {
    unsigned char _pad_0[0x8];
    int valueType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a910_ptr) == 0xC, "Struct_14140a910_ptr layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements_256(void* root, void* path, void* members);  // 141408db0
extern "C" void SetConversionError(char* self, void* key);  // 1414097e0
extern "C" void** ReadCustomData_0ade0(void** result, char* json, int kind, char* error, char* request);  // 14140ade0

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct UniqueVal {
    void* ptr;
    void (*deleter)(void*);

    __forceinline ~UniqueVal() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct SmallVec {
    char** begin;
    char** end;
    uint64_t cap;
    uint64_t size;
    char* inline_buf[256];

    __forceinline SmallVec() : begin(nullptr), end(nullptr), cap(0), size(0) {}

    __forceinline ~SmallVec() {
        char** b = begin;
        char** e = end;
        if (b != e) {
            e = b;
        }
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem) {
            void (*free_fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (free_fn) {
                free_fn(b);
            }
        }
    }
};

}  // namespace

extern "C" void sub_14140a910(void* root /* src: GUESS (medium) */, void* memberName /* src: GUESS (medium) */, void* converter /* src: GUESS (medium) */, uint64_t* error /* src: GUESS (medium) */, Struct_14140a910_a5* request /* src: GUESS (medium) */) {
    SmallVec vec;
    int err = bnet_Json_CollectElements_256(root, memberName, &vec);
    if (err == 0x21) {
        return;
    }
    if (err != 0) {
        SetConversionError((char*)request, memberName);
        *error = 0x1000000010002ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in CustomDataConverter: %s", (char*)&request->text);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in CustomDataConverter: %s", (char*)&request->text);
            }
        }
        return;
    }

    uint64_t i = 0;
    if (vec.size == 0) {
        return;
    }

    uint64_t err_code = 0x1000000010002ULL;
    for (;;) {
        char** elem_ptr;
        if (0 < vec.size) {
            if (vec.begin == vec.end) {
                elem_ptr = &vec.inline_buf[i];
            } else {
                elem_ptr = &vec.begin[i];
            }
        } else {
            elem_ptr = &vec.inline_buf[0];
        }

        int expected_type = (*(int (**)(void*))(*(uintptr_t*)converter + 0x48))(converter);
        UniqueVal val;
        ReadCustomData_0ade0(&val.ptr, *elem_ptr, expected_type, (char*)error, (char*)request);
        if (*error != 0) {
            break;
        }

        int actual_type = ((Struct_14140a910_ptr*)val.ptr)->valueType;
        if ((*(int (**)(void*))(*(uintptr_t*)converter + 0x48))(converter) == actual_type) {
            (*(void (**)(void*, UniqueVal*))(*(uintptr_t*)converter + 0x58))(converter, &val);
        } else {
            *((uint64_t*)converter + 3) = err_code;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response type mismatch error in CustomDataValue");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response type mismatch error in CustomDataValue");
                }
            }
        }

        if (*((uint64_t*)converter + 3) != 0) {
            break;
        }

        if (val.deleter) {
            val.deleter(val.ptr);
        }
        val.ptr = nullptr;
        val.deleter = nullptr;

        if (++i >= vec.size) {
            break;
        }
    }
}
