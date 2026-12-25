// name: CustomDataConverter_ReadFirstMatchingKey  // src: GUESS (confidence: medium) (looks up a JSON node by key, tries each alternate key in an array until one matches, then deserializ)
// sub_14140a750: JSON CustomDataConverter node lookup and array element deserialization
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14140a750_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14140a750_a1;

// Opaque_14140a750_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14140a750_a2;

// Opaque_14140a750_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14140a750_a5;

typedef uint64_t u64;

extern "C" bool bnet_Logger_GoesToReport(int a1, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void FindJsonMemberDefault(const char* a, const char* b, const char* c);  // 1413e6bd0
extern "C" void bnet_CustomDataConverter_ReadValue(void* a1, const void* a2, void* a3, void* a4, void* a5);  // 14140b010

extern "C" int DAT_1420d5040;

namespace {
struct Elem {
    char* ptr;
    u64 pad1;
    char* end;
    u64 pad3;
    char inline_str[0x20];
    char* field_40;
    u64 field_48;
};

struct Array {
    u64 pad0[2];
    Elem* data;
    Elem* inline_marker;
    u64 pad4;
    u64 size;
    Elem inline_buf[1];
};

__forceinline Elem* GetElem(Array* arr, u64 idx) {
    if (idx < arr->size) {
        Elem* d = arr->data;
        if (d != arr->inline_marker)
            return &d[idx];
        return &arr->inline_buf[idx];
    }
    return &arr->inline_buf[0];
}
}  // namespace

extern "C" void sub_14140a750(Opaque_14140a750_a1* a1, Opaque_14140a750_a2* a2, Array* a3, u64* a4, Opaque_14140a750_a5* a5) {
    typedef int (*fn_1413e6bd0)(char*, char*, char*);
    fn_1413e6bd0 get_node = (fn_1413e6bd0)&FindJsonMemberDefault;

    char* node = nullptr;
    if (get_node((char*)a1, (char*)a2, (char*)&node) == 0 && node != nullptr) {
        u64 i = 0;
        if (a3->size > 0) {
            while (true) {
                Elem* e1 = GetElem(a3, i);
                char* key = e1->ptr;
                if (e1->end == key)
                    key = e1->inline_str;

                char* subnode = nullptr;
                if (get_node(node, key, (char*)&subnode) == 0 && subnode != nullptr) {
                    Elem* e2 = GetElem(a3, i);
                    bnet_CustomDataConverter_ReadValue(subnode, "", e2->field_40, a4, a5);
                    if (*a4 != 0)
                        break;
                }
                ++i;
                if (i >= a3->size) {
                    *a4 = 0;
                    break;
                }
                node = *(char* volatile*)&node;
            }
        } else {
            *a4 = 0;
        }
    } else {
        *a4 = 0x1000000010001ULL;
        FixedText512_Format((char*)a5, "Key \"%s\" not found in node", (char*)a2);
        if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_ResultFromCoreError_int) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in CustomDataConverter: \"%s\" not found", (char*)a2);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in CustomDataConverter: \"%s\" not found", (char*)a2);
            }
        }
    }
}
