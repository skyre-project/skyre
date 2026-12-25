// BSScript__PropertyGroupInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__PropertyGroupInfo.h
#include "types/BSScript__PropertyGroupInfo.h"
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
// 140ce0ed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void BSFixedString_Release(void* str);

// sub_140383890  name: BSScript::PropertyGroupInfo::~PropertyGroupInfo  // src: FO4_PDB (??1PropertyGroupInfo@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 3.5)
// sub_140383890: release a counted array of 0x10-byte entries at a1[0] (count at +0x10), then tail-call sub_140ce0f30.
long long BSScript__PropertyGroupInfo::Destruct_140383890() {
    SKD_FN(140383890);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    char* entry = (char*)array->data;  // src: GUESS (medium)
    unsigned int* countPtr = &array->size;  // src: GUESS (medium)
    if (entry) {
        if (*countPtr) {
            unsigned long long remaining = *countPtr;  // src: GUESS (medium)
            do {
                BSFixedString_Release(entry + 8);
                BSFixedString_Release(entry);
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
