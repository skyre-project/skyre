// name: GASPrototype<GASSharedObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASSharedObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// sub_140dcd950: GFx object property handler dispatching built-in +0x290/+0x288 to sub_140d12b80 or sub_140d12990
#include "types/GASString.h"
#include <stdint.h>

// Opaque_140dcd950_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcd950_a2;

// Opaque_140dcd950_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcd950_a4;

typedef uint64_t u64;

extern "C" void GASString_ResolveLowercase_Impl(void* self);  // 140d0aa20
extern "C" bool GASObject_GetMemberRaw(void* objectInterface, void* strings, void* name, void* value);  // 140d12990
extern "C" bool GASPrototypeBase_GetMemberRawConstructor(void* prototypePart, void* self, void* strings, void* name, void* result, bool isBuiltinConstructor);  // 140d12b80

namespace {
struct ASStringNode {
    u64 pData;
    u64 pLower;
};

__forceinline bool CompareBuiltIn(long long* env, ASStringNode* const* str, size_t builtinOff) {
    char* ctx = (char*)*env;
    if (*((unsigned char*)env + 8) > 6) {
        return *(ASStringNode**)(ctx + builtinOff) == *str;
    }
    if ((*str)->pLower == 0) {
        GASString_ResolveLowercase_Impl(*str);
    }
    return (*(ASStringNode**)(ctx + builtinOff))->pLower == (*str)->pLower;
}
}  // namespace

extern "C" unsigned char sub_140dcd950(long long subobject /* src: GUESS (medium) */, Opaque_140dcd950_a2* stringContext, GASString* name, Opaque_140dcd950_a4* value) {  // src: GUESS (confidence: low) (read off the code: a3 -> GASString)
    ASStringNode* const* str = (ASStringNode* const*)name;
    bool isFirst = CompareBuiltIn((long long*)stringContext, str, 0x290);
    if (!isFirst && !CompareBuiltIn((long long*)stringContext, str, 0x288)) {
        return GASObject_GetMemberRaw((void*)subobject, stringContext, name, value);
    }
    return GASPrototypeBase_GetMemberRawConstructor((void*)(subobject + 0x58), (void*)(subobject - 0x20), stringContext, name, value, isFirst);
}
