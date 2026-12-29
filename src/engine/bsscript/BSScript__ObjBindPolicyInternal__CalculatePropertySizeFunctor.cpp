// BSScript__ObjBindPolicyInternal__CalculatePropertySizeFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ObjBindPolicyInternal__CalculatePropertySizeFunctor.h
#include "types/BSScript__ObjBindPolicyInternal__CalculatePropertySizeFunctor.h"
#include <stdint.h>
#include "skd_ints.h"
struct ScriptVariableRange;
struct ScrapArray {
    void* allocator;
    char* data;
    uint64_t pad;
    uint32_t size;
    uint32_t pad2;
};
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" unsigned int GetVariantSerializedSize(void* serializer, void* variable);
extern "C" void BSScript_SimpleValue_dtor(void* self);
extern "C" char BSScript_BoundScript_SimpleValue_AsArray(void* self, ScriptVariableRange* dstArray);
// 141497700
namespace {
struct ScrapVec {
    ScrapArray arr;
    __forceinline ScrapVec() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        *(uint32_t*)&arr.pad = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScrapVec() {
        uint32_t n = arr.size;
        char* p = arr.data;
        if (p) {
            if (n) {
                uint64_t cnt = n;
                do {
                    BSScript_SimpleValue_dtor(p);
                    p += 0x18;
                } while (--cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}

// sub_14148b670  name: BSScript::ObjBindPolicyInternal::CalculatePropertySizeFunctor::CalculatePropertySize  // src: FO4_PDB (?CalculatePropertySize@CalculatePropertySizeFunctor@ObjBindPolicyInternal@BSScript@@AEBAIAEBVBSFixedString@@AEBVSimpleValue@BoundScript@3@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 18.1, 2.1 above the next one)
// Accumulates the serialized size of a named script variable into *outSize.
char BSScript__ObjBindPolicyInternal__CalculatePropertySizeFunctor::CalculatePropertySize(void* const* name /* src: GUESS (medium) */, unsigned short* varType /* src: GUESS (medium) */) {
    SKD_FN(14148b670);
    unsigned int* outSize /* src: GUESS (medium) */ = (unsigned int*)this;
    void* str;  // src: GUESS (medium)
    const char* s = (const char*)*BSFixedString_ctor_b1040(&str, name);
    u64 nameLen = -1;  // src: GUESS (medium)
    do {
        ++nameLen;
    } while (s[nameLen] != 0);
    BSFixedString_Release(&str);

    // Name length prefix (4 bytes) plus the name characters.
    uint32_t runningSize = *outSize + 4 + (uint32_t)nameLen;  // src: GUESS (medium)
    *outSize = runningSize;

    // Types 0xB..0xF carry an extra 4-byte header and element payload.
    if ((uint32_t)*varType - 0xBu <= 4u) {
        *outSize = runningSize + 4;
        ScrapVec elems;  // src: GUESS (medium)
        BSScript_BoundScript_SimpleValue_AsArray(varType, (ScriptVariableRange*)&elems.arr);
        uint32_t elemCount = elems.arr.size;  // src: GUESS (medium)
        if (*varType == 0xC) {
            for (uint32_t idx = 0; idx < elemCount; ++idx, elemCount = elems.arr.size) {  // src: GUESS (medium)
                *outSize += GetVariantSerializedSize(outSize, elems.arr.data + (uint64_t)idx * 0x18);
            }
        } else if (elemCount) {
            *outSize += elemCount * GetVariantSerializedSize(outSize, elems.arr.data);
        }
    } else {
        *outSize += GetVariantSerializedSize(outSize, varType);
    }
    return 1;
}
