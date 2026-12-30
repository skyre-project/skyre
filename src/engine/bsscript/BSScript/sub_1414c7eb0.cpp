// name: BSScript::Internal::FunctionMessage::operator=  // src: FO4_PDB (BSScript::Internal::FunctionMessage::operator=, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.73; callees same 0, other 1)
// Copy-assign: copies int at +0 and two refcounted pointers (+8, +0x10) from src to dst; returns dst.
#include "types/BSScript__Internal__RawFuncCallQuery.h"
#include "types/Struct_1414c7950.h"
#include <intrin.h>
struct BSScript__Stack;

namespace {
// Struct_1414c7eb0_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7eb0_srcObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7eb0_srcObj) == 0xC, "Struct_1414c7eb0_srcObj layout");
}

namespace {
// Struct_1414c7eb0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7eb0_dst {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (medium)
    void* query;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7eb0_dst) == 0x18, "Struct_1414c7eb0_dst layout");
}

extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char* sub_1414c7eb0(Struct_1414c7eb0_dst* dst /* src: GUESS (high) */, Struct_1414c7950* src /* src: GUESS (high) */) {
    dst->unk00 = *(int*)src;
    volatile long* srcRefCount = *(volatile long**)&src->unk08;  // src: GUESS (medium) refcount block at +8
    volatile long* dstRefCount = (volatile long*)dst->stack;  // src: GUESS (medium) refcount block at +8
    if (srcRefCount != dstRefCount) {
        if (srcRefCount)
            _InterlockedIncrement(srcRefCount);
        *(volatile long**)&dst->stack = srcRefCount;
        if (dstRefCount && _InterlockedExchangeAdd(dstRefCount, -1) == 1) {
            BSScript_Stack_Dtor((BSScript__Stack*)dstRefCount);
            operator_delete_sized((char*)dstRefCount, 0xa0);
        }
    }
    Struct_1414c7eb0_srcObj* srcObj = (Struct_1414c7eb0_srcObj*)*(char**)&src->unk10;  // src: GUESS (medium) refcounted object at +0x10
    BSScript__Internal__RawFuncCallQuery* dstObj = (BSScript__Internal__RawFuncCallQuery*)dst->query;  // src: GUESS (medium) refcounted object at +0x10 [retyped dstObj -> BSScript__Internal__RawFuncCallQuery: GUESS (confidence: medium), read off the code]
    if ((char*)srcObj != (char*)dstObj) {
        if (srcObj)
            _InterlockedIncrement((volatile long*)&srcObj->refCount);
        dst->query = srcObj;
        if (dstObj && _InterlockedExchangeAdd((volatile long*)&dstObj->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(BSScript__Internal__RawFuncCallQuery_vtbl**)dstObj)->__vecDelDtor)(dstObj, 1);
    }
    return (char*)dst;  // src: GUESS (low)
}
