// name: BSScript::Internal::FunctionMessage::~FunctionMessage  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Internal::FunctionMessage::~FunctionMessage: releases the function and the stack of a message; PopNextFunctionMessage calls it on the last message of the list)
#include "polymorphic_object.h"
#include "types/Struct_1414c7950.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__Stack;

namespace {
// Struct_1414c7950_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7950_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414c7950_refObj) == 0x10, "Struct_1414c7950_refObj layout");
}

extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1414c7950(Struct_1414c7950* self /* src: GUESS (medium) */) {
    long long ret = 0;  // src: GUESS (low)
    Struct_1414c7950_refObj* refObj = (Struct_1414c7950_refObj*)*(char**)&self->unk10;  // src: GUESS (low)
    if (refObj) {
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        if ((int)ret == 1)
            ret = (long long)((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    volatile long* obj = *(volatile long**)&self->unk08;  // src: GUESS (low)
    if (obj) {
        // Last reference dropped: run the stack dtor, then free the block.
        if (_InterlockedExchangeAdd(obj, -1) == 1) {
            BSScript_Stack_Dtor((BSScript__Stack*)obj);
            return ((long long (*)(volatile long*, unsigned int))operator_delete_sized)(obj, 0xa0);
        }
    }
    return ret;  // src: GUESS (low)
}
