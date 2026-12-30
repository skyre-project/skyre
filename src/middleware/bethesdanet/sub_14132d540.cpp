// name: BSPlatform::Catalog_GetPlayerItem_14132d540  // src: GUESS (confidence: medium) (wraps callback and invokes BSPlatform::Catalog_GetPlayerItem_14133ccf0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_14132d540: wraps callback and invokes sub_14133ccf0
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void** std_Func_impl_no_alloc_New_34580(void** source);  // 141334580
extern "C" int64_t BSPlatform_Catalog_GetPlayerItem_3ccf0(const char* a1, uint64_t callback);  // 14133ccf0

extern "C" char DAT_141b58020;

namespace {

struct StdFunc {
    char pad[0x38];
    void* impl;

    __forceinline ~StdFunc() {
        void* p = impl;
        if (p) {
            bool notSelf = (p != (void*)this);
            (*(void (**)(void*, bool))(*(void***)p + 4))(p, notSelf);
            impl = nullptr;
        }
    }
};

struct StrArg {
    char pad[0x18];
    const char* str;

    __forceinline ~StrArg() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct InnerCapture {
    void* a1;
    StdFunc fn;

    __forceinline InnerCapture(void* p, StdFunc* src) : a1(p) {
        fn.impl = nullptr;
        void* v5 = src->impl;
        if (v5) {
            fn.impl = (*(void* (**)(void*, void*))(*(void***)v5))(v5, &fn);
        }
    }
};

struct OuterFunc {
    char buf[0x38];
    void** impl;
};

}  // namespace

extern "C" int64_t sub_14132d540(void* a1, StrArg* object /* src: GUESS (low) */, StdFunc* callback /* src: GUESS (low) */) {
    int64_t result;
    {
        OuterFunc outerFunc;
        {
            InnerCapture innerCapture(a1, callback);
            outerFunc.impl = nullptr;
            outerFunc.impl = std_Func_impl_no_alloc_New_34580(&innerCapture.a1);
        }
        const char* text = &str_Empty_19;
        if (object->str)
            text = object->str;
        result = BSPlatform_Catalog_GetPlayerItem_3ccf0(text, (uint64_t)&outerFunc);
    }
    object->~StrArg();
    callback->~StdFunc();
    return result;
}
