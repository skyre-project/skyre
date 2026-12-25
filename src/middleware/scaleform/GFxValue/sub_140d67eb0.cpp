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
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x1C];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x4];           // 74  src: SHAPE (embedded object: address only)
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

extern "C" int sub_140d67eb0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError((char*)fnCall, DAT_141a2caa4, 0, 0);
        return 0;
    }
    Struct_140d67eb0_v3* thisPtr = (Struct_140d67eb0_v3*)fnCall->ThisPtr;
    char* sizePtr = thisPtr ? (char*)&thisPtr->unk58 : (char*)0x78;
    if (*(int*)sizePtr == 0) {
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        result->T = 0;
        return 0;
    }
    char* lengthFlagPtr = thisPtr ? (char*)&thisPtr->unk74 : (char*)0x94;
    void** v7 = (void**)(thisPtr ? (char*)&thisPtr->unk50 : (char*)0x70);
    *lengthFlagPtr = 0;
    GASValue* v8 = fnCall->Result;
    long long v9 = *(long long*)*v7;
    if (v9) {
        GASValue_assign((unsigned char*)v8, (unsigned char*)v9);
    } else {
        GASValue_DropRefs((unsigned char*)v8);
        v8->T = 0;
    }
    if (*(unsigned long long*)sizePtr) {
        long long* elements = (long long*)*v7;
        long long v11 = *(long long*)*v7;
        if (v11) {
            GASValue_dtor((char*)v11);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)v11);
            elements = (long long*)*v7;
        }
        unsigned long long arraySize = *(unsigned long long*)sizePtr;
        unsigned int index = 1;
        if (arraySize > 1) {
            unsigned long long curIndex = 1;
            do {
                unsigned long long previousIndex = index++ - 1;
                (((long long*)*v7))[previousIndex] = (((long long*)*v7))[curIndex];
                arraySize = *(unsigned long long*)sizePtr;
                curIndex = index;
            } while ((unsigned long long)index < *(unsigned long long*)sizePtr);
            elements = (long long*)*v7;
        }
        elements[arraySize - 1] = 0;
        GArrayData_Resize_6d620((char*)v7, *(unsigned long long*)sizePtr - 1);
        return 0;
    }
    return 0;
}
