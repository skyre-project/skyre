// name: BSScript::Stack::CopyAssign  // src: GUESS (confidence: medium) (copies two refcounted pointer pairs, releases old values)
// Copy-assign two refcounted pointer pairs (a1 <- a2), returns a1.
#include "types/BSScript__Internal__RawFuncCallQuery.h"
#include <intrin.h>
struct BSScript__Stack;

namespace {
// Struct_1414c7f60_srcSecondary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7f60_srcSecondary {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7f60_srcSecondary) == 0xC, "Struct_1414c7f60_srcSecondary layout");
}

// Opaque_1414c7f60_dstPrimary: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7f60_dstPrimary;

namespace {
// Struct_1414c7f60_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7f60_dst {
    void* primary;                        // 00  src: GUESS (medium)
    void* secondary;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7f60_dst) == 0x10, "Struct_1414c7f60_dst layout");
}

extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char* sub_1414c7f60(Struct_1414c7f60_dst* dst /* src: GUESS (high) */, Struct_1414c7f60_dst* src /* src: GUESS (high) */) {
    Opaque_1414c7f60_dstPrimary* srcPrimary = (Opaque_1414c7f60_dstPrimary*)src->primary;  // src: GUESS (medium)
    Opaque_1414c7f60_dstPrimary* dstPrimary = (Opaque_1414c7f60_dstPrimary*)dst->primary;  // src: GUESS (medium)
    if (srcPrimary != dstPrimary) {
        if (srcPrimary)
            _InterlockedIncrement((volatile long*)srcPrimary);
        dst->primary = srcPrimary;
        if (dstPrimary && _InterlockedExchangeAdd((volatile long*)dstPrimary, -1) == 1) {
            BSScript_Stack_Dtor((BSScript__Stack*)dstPrimary);
            operator_delete_sized(dstPrimary, 0xa0);
        }
    }
    Struct_1414c7f60_srcSecondary* srcSecondary = (Struct_1414c7f60_srcSecondary*)src->secondary;  // src: GUESS (medium)
    BSScript__Internal__RawFuncCallQuery* dstSecondary = (BSScript__Internal__RawFuncCallQuery*)dst->secondary;  // src: GUESS (medium) [retyped dstSecondary -> BSScript__Internal__RawFuncCallQuery: GUESS (confidence: medium), read off the code]
    if ((char*)srcSecondary != (char*)dstSecondary) {
        if (srcSecondary)
            _InterlockedIncrement((volatile long*)&srcSecondary->refCount);
        dst->secondary = srcSecondary;
        if (dstSecondary && _InterlockedExchangeAdd((volatile long*)&dstSecondary->_refCount, -1) == 1)
            ((void (*)(char*, int))(*(BSScript__Internal__RawFuncCallQuery_vtbl**)dstSecondary)->__vecDelDtor)((char*)dstSecondary, 1);
    }
    return (char*)dst;  // src: GUESS (low)
}
