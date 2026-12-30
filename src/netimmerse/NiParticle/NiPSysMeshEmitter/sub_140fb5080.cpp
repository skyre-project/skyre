// name: NiTObjectArray::SetAt  // src: GUESS (confidence: low) (grows on out-of-range index, swaps a refcounted object into a slot, and adjusts a non-null count)
// sub_140fb5080: ref-counted slot swap in a per-thread table, with TLS-guarded one-time init and count bookkeeping.
#include "types/NiRefObject.h"
#include "types/NiTObjectArray.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiTObjectArray;

namespace {
// Struct_140fb5080_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb5080_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb5080_newObj) == 0xC, "Struct_140fb5080_newObj layout");
}

namespace {
// Struct_140fb5080_newObjPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb5080_newObjPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb5080_newObjPtr) == 0x8, "Struct_140fb5080_newObjPtr layout");
}

// Opaque_140fb5080_oldSlotObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb5080_oldSlotObj;

extern "C" long long NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0(NiTObjectArray* self, unsigned int idx);  // 140fb51c0
extern "C" void ReleaseStaticRefCountedGlobal_b2130(void);  // 1417b2130
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_14331f410;
extern "C" void* DAT_14331f408;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int sub_140fb5080(NiTObjectArray* table /* src: GUESS (low) */, unsigned int idx /* src: GUESS (medium) */, Struct_140fb5080_newObjPtr* newObjPtr /* src: GUESS (medium) */) {
    unsigned int slotIdx = idx;  // src: GUESS (medium)
    // +0x10 is capacity; grow when the index is past it (+0x16 is the growth step)
    if (idx >= table->_capacity)
        NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0(table, idx + table->_growthSize);
    if (NiTObjectArray_SetAt_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&NiTObjectArray_SetAt_guard);
        if (NiTObjectArray_SetAt_guard == -1) {
            NiTObjectArray_SetAt_static_ptr = 0;
            crt_atexit(ReleaseStaticRefCountedGlobal_b2130);
            crt_Init_thread_footer(&NiTObjectArray_SetAt_guard);
        }
    }
    char** slotTable;  // src: GUESS (medium)
    if (slotIdx < table->_freeIdx) {
        slotTable = (char**)table->_data;
        Opaque_140fb5080_oldSlotObj* oldSlotObj = (Opaque_140fb5080_oldSlotObj*)((void**)slotTable)[slotIdx];  // src: GUESS (medium)
        // +0x14 counts non-null slots; keep it in step with the swap
        if ((char*)newObjPtr->refObject == NiTObjectArray_SetAt_static_ptr) {
            if (oldSlotObj != NiTObjectArray_SetAt_static_ptr)
                --table->_size;
        } else if (oldSlotObj == NiTObjectArray_SetAt_static_ptr) {
            ++table->_size;
        }
    } else {
        table->_freeIdx = slotIdx + 1;
        if ((char*)newObjPtr->refObject != NiTObjectArray_SetAt_static_ptr)
            ++table->_size;
        slotTable = (char**)table->_data;
    }
    Struct_140fb5080_newObj* newObj = (Struct_140fb5080_newObj*)newObjPtr->refObject;  // src: GUESS (medium)
    Struct_140fb5080_newObjPtr* slotPtr = (Struct_140fb5080_newObjPtr*)&slotTable[slotIdx];  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)slotPtr->refObject;  // src: GUESS (medium)
    if (((char*)oldObj) != (char*)newObjPtr->refObject) {
        // add a reference to the new object, then release the old one (vtbl+8 is the destructor path)
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        slotPtr->refObject = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return slotIdx;  // src: GUESS (low)
}
