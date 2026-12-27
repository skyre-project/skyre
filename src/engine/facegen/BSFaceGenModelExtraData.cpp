// BSFaceGenModelExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModelExtraData.h
#include "types/BSFaceGenModel.h"
#include "types/NiExtraData.h"
#include "types/BSFaceGenModelExtraData.h"
#include <intrin.h>
#include "types/NiRefObject.h"
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// sub_1403cbb70  name: BSFaceGenModelExtraData::~BSFaceGenModelExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiExtraData() override)
BSFaceGenModelExtraData* BSFaceGenModelExtraData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403cbb70);
    volatile BSFaceGenModel* sharedRef;  // src: GUESS (medium)
    CRT_EHVectorDestructorIterator(this->bones, 8, 8, (void (*)(void*))BSFixedString_Release);
    sharedRef = this->m_model;
    if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, 0xFFFFFFFF) == 1)
        ((NiRefObject*)sharedRef)->DeleteThis();
    this->Destruct_140ef9b00();  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;  // src: GUESS (low)
}
