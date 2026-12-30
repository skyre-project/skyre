// name: GASArrayObject::GAS_ArrayShift  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 3 matched callees agree; declared static void GASArrayObject::GAS_ArrayShift(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Array-typed value clear/shift helper: validates type tag at +0x10, copies/shifts element array and zeroes last slot.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d67eb0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67eb0_v3 {
    unsigned char _pad_0[0x50];
    unsigned char elements[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elementCount[0x1C];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasCustomLength[0x4];           // 74  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d67eb0_v3) == 0x78, "Struct_140d67eb0_v3 layout");
}

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void GArrayData_Resize_6d620(char* self, long long idx);  // 140d6d620
extern "C" char DAT_141a2caa4[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d67eb0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_Array, 0, 0);
        return 0;
    }
    Struct_140d67eb0_v3* thisPtr = (Struct_140d67eb0_v3*)fnCall->ThisPtr;
    char* sizePtr = thisPtr ? (char*)&thisPtr->elementCount : (char*)0x78;
    if (*(int*)sizePtr == 0) {
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        result->T = 0;
        return 0;
    }
    char* lengthFlagPtr = thisPtr ? (char*)&thisPtr->hasCustomLength : (char*)0x94;
    void** elementSlot = (void**)(thisPtr ? (char*)&thisPtr->elements : (char*)0x70);
    *lengthFlagPtr = 0;
    GASValue* resultSlot = fnCall->Result;
    long long firstElement = *(long long*)*elementSlot;
    if (firstElement) {
        GASValue_assign((unsigned char*)resultSlot, (unsigned char*)firstElement);
    } else {
        GASValue_DropRefs((unsigned char*)resultSlot);
        resultSlot->T = 0;
    }
    if (*(unsigned long long*)sizePtr) {
        long long* elements = (long long*)*elementSlot;
        long long removedElement = *(long long*)*elementSlot;
        if (removedElement) {
            GASValue_dtor((char*)removedElement);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)removedElement);
            elements = (long long*)*elementSlot;
        }
        unsigned long long arraySize = *(unsigned long long*)sizePtr;
        unsigned int index = 1;
        if (arraySize > 1) {
            unsigned long long curIndex = 1;
            do {
                unsigned long long previousIndex = index++ - 1;
                (((long long*)*elementSlot))[previousIndex] = (((long long*)*elementSlot))[curIndex];
                arraySize = *(unsigned long long*)sizePtr;
                curIndex = index;
            } while ((unsigned long long)index < *(unsigned long long*)sizePtr);
            elements = (long long*)*elementSlot;
        }
        elements[arraySize - 1] = 0;
        GArrayData_Resize_6d620((char*)elementSlot, *(unsigned long long*)sizePtr - 1);
        return 0;
    }
    return 0;
}
