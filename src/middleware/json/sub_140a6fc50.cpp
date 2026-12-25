// name: ContentCatalog::CheckVersion  // src: GUESS (confidence: medium) (parses "ContentCatalog"."Version" from a JSON value and checks version components against "1"."1")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a6fc50: parses "ContentCatalog"."Version" from a JSON value and checks version components against "1"."1".
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "types/JsonValueNode.h"
#include "global_names.h"  // global names

namespace {
struct BSStr;
struct JVal;
}

extern "C" __declspec(dllimport) int atoi(const char*);

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void SplitStringIntoArray(const char* src, const char* delim, char* arr, bool keepEmpty);  // 140a70300
extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* param_2);  // 140a7bad0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" unsigned long long* Json_Value_at_7d8b0(void* a1, const char* key);  // 140a7d8b0
extern "C" const char* Json_Value_asCString(JVal* v);  // 140a801c0
extern "C" bool Json_Value_empty(void* a1);  // 140a84090
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(...);  // 140ce0f30

extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {

struct JVal {
    unsigned long long d[5];
    __forceinline JVal(unsigned long long* src) {
        Json_Value_ctor_7bad0(d, src);
    }
    __forceinline ~JVal() noexcept {
        Json_Value_dtor((char*)d);
    }
};

struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;

    __forceinline BSStr(const char* src) : data(nullptr), size(0) {
        BSString_Set_0d710(this, src, 0);
    }
    __forceinline ~BSStr() noexcept {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(data, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};

struct ArrAlloc {
    void* data;
    unsigned long long cap;
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrSize() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrSize() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct StrArr : ArrAlloc, ArrSize {
    __forceinline StrArr() : ArrAlloc(), ArrSize() {}
    __forceinline ~StrArr() noexcept {
        BSStr* p = (BSStr*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    FreeBlockAndNull((void**)p);
                    p++;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

}  // namespace

extern "C" bool sub_140a6fc50(void* unusedArg /* src: GUESS (low) */, char* catalogRoot /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (Json_Value_isNull(catalogRoot))
        return false;

    JVal jVal(Json_Value_at_7d8b0(catalogRoot, "ContentCatalog"));
    if (Json_Value_isNull((char*)&jVal) || Json_Value_empty(&jVal))
        return false;

    JVal versionValue(Json_Value_at_7d8b0(&jVal, "Version"));
    if (Json_Value_isNull((char*)&versionValue) || Json_Value_empty(&versionValue))
        return false;

    BSStr str(Json_Value_asCString(&versionValue));
    StrArr arr;

    SplitStringIntoArray(str.c_str(), str_Dot, (char*)&arr, false);

    if (arr.size == 0 || atoi(((BSStr*)arr.data)[0].c_str()) >= atoi("1")) {
        if (arr.size <= 1 || atoi(((BSStr*)arr.data)[1].c_str()) >= atoi("1")) {
            return false;
        }
    }
    return true;
}
