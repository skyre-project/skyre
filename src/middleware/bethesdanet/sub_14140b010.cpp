// name: bnet::CustomDataConverter::ReadValue  // src: GUESS (confidence: high) (CustomDataConverter value reader: dispatch on the target value kind (a3+8): composite kinds go to their own readers)
// sub_14140b010: CustomDataConverter value reader: dispatch on the target value kind (a3+8): composite kinds go to
// their own readers; scalar kinds (bool/int/uint/int64/uint64/double/string) are parsed from the JSON node a2 and
// stored at a3+0x10; on a parse error the shared error report (code 0x1000000010002 in *a4 + a log line) is emitted.
#include "global_names.h"  // global names

namespace {
// Struct_14140b010_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b010_a3 {
    unsigned char _pad_0[0x8];
    int dataType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int parsedValue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14140b010_a3) == 0x14, "Struct_14140b010_a3 layout");
}
typedef unsigned long long u64;

extern "C" void CustomDataConverter_ReadFirstMatchingKey(void* a1, void* a2, void* a3, u64* a4, void* a5);  // 14140a750
extern "C" void bnet_CustomDataConverter_ReadObject(void* root, void* memberName, void* converter, u64* error, void* request);  // 14140a910
extern "C" void bnet_CustomDataConverter_ReadArray(void* root, void* memberName, void* converter, u64* error, void* request);  // 14140a530
extern "C" void bnet_CustomDataConverter_ReadString(void* json, void* memberName, void* bytes, u64* error, void* request);  // 14140a350
extern "C" int bnet_JsonNode_ReadBool(void* json, void* str, unsigned char* out);  // 1413e6660
extern "C" int bnet_JsonNode_ReadInt(void* a1, void* path, int* out);  // 1413e67c0
extern "C" int bnet_JsonNode_ReadInt64_e68c0(void* json, void* name, u64* out);  // 1413e68c0
extern "C" int bnet_JsonNode_ReadUInt64(void* json, void* str, u64* out);  // 1413e7330
extern "C" int bnet_JsonNode_ReadFloat(void* json, void* str, double* out);  // 1413e66e0
extern "C" int bnet_JsonNode_ReadStringView(void* a1, void* a2, u64* out);  // 1413e71d0
extern "C" void SetConversionError(void* self, void* key);  // 1414097e0
extern "C" bool bnet_Logger_IsMuted(unsigned ctx, int lvl);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned ctx);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int lvl, unsigned ctx);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int lvl, const char* fmt, const char* msg);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int lvl, const char* fmt, const char* msg);  // 1412d7cb0
extern "C" unsigned DAT_1420d5040;

namespace {
__forceinline void Fail(char* a5, void* a2, u64* a4) {
    SetConversionError(a5, a2);
    *a4 = 0x1000000010002ull;
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal(1, "JSON response error in CustomDataConverter: %s", a5 + 0x10);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(1, "JSON response error in CustomDataConverter: %s", a5 + 0x10);
    }
}
}

extern "C" void sub_14140b010(void* object /* src: GUESS (low) */, void* str /* src: GUESS (medium) */, Struct_14140b010_a3* converter /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */, char* request /* src: GUESS (medium) */) {
    switch (converter->dataType) {
    case 0:
        CustomDataConverter_ReadFirstMatchingKey(object, str, converter, out, request);
        return;
    case 1: {
        int m = converter->parsedValue;
        if (m) {
            if (m == 1)
                bnet_CustomDataConverter_ReadObject(object, str, converter, out, request);
        } else {
            bnet_CustomDataConverter_ReadArray(object, str, converter, out, request);
        }
        return;
    }
    case 2: {
        unsigned char v = 0;
        int r = bnet_JsonNode_ReadBool(object, str, &v);
        if (r == 0x21) return;
        if (r) Fail(request, str, out);
        *(unsigned char*)&converter->parsedValue = v;
        *out = 0;
        return;
    }
    case 3: {
        int v = 0;
        int r = bnet_JsonNode_ReadInt(object, str, &v);
        if (r == 0x21) return;
        if (r) {
            Fail(request, str, out);
            return;
        }
        converter->parsedValue = v;
        *out = 0;
        return;
    }
    case 4: {
        u64 v = 0;
        int r = bnet_JsonNode_ReadInt64_e68c0(object, str, &v);
        if (r == 0x21) return;
        if (r) Fail(request, str, out);
        converter->parsedValue = v;
        *out = 0;
        return;
    }
    case 5:
    case 6: {
        u64 v = 0;
        int r = (converter->dataType == 5) ? bnet_JsonNode_ReadInt64_e68c0(object, str, &v) : bnet_JsonNode_ReadUInt64(object, str, &v);
        if (r == 0x21) return;
        if (r) Fail(request, str, out);
        *(u64*)&converter->parsedValue = v;
        *out = 0;
        return;
    }
    case 7: {
        double v = 0;
        int r = bnet_JsonNode_ReadFloat(object, str, &v);
        if (r == 0x21) return;
        if (r) Fail(request, str, out);
        *(double*)&converter->parsedValue = v;
        *out = 0;
        return;
    }
    case 8: {
        u64 v[2] = {0, 0};
        int r = bnet_JsonNode_ReadStringView(object, str, v);
        if (r == 0x21) return;
        if (r) {
            Fail(request, str, out);
        } else {
            (*(void (**)(void*, u64, u64))(*(char**)converter + 0x38))(converter, v[0], v[1]);
            *out = 0;
        }
        return;
    }
    case 9:
        bnet_CustomDataConverter_ReadString(object, str, converter, out, request);
        return;
    default:
        return;
    }
}
