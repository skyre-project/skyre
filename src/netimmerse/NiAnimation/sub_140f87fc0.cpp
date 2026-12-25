// name: NiTArray<NiPointer<NiTransformController>,NiTNewInterface<NiPointer<NiTransformController> > >::SetSize  // src: FO4_PDB (?SetSize@?$NiTArray@V?$NiPointer@VNiTransformController@@@@V?$NiTNewInterface@V?$NiPointer@VNiTransformController@@@@@@@@QEAAXI@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.3, 14.9 above the next one)
// Resize refcounted-pointer array at this+8 (count +0x10, cap +0x12, live +0x14) to new size a2, releasing/copying slots.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140f87fc0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f87fc0_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f87fc0_newPtr) == 0xC, "Struct_140f87fc0_newPtr layout");
}

extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void (*dtor)(void*) /* src: GUESS (medium) */);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void* sub_140f87cd0(unsigned int size /* src: GUESS (medium) */);
extern "C" void sub_140f72890(void* ptr /* src: GUESS (medium) */);

namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" long long sub_140f87fc0(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    long long ret = self->capacity;  // src: GUESS (medium) current count
    if (newCount != (unsigned int)ret) {
        ret = self->freeIdx;
        if (newCount < (unsigned int)ret) {
            unsigned short idx = newCount;  // src: GUESS (medium) first slot to release
            if ((unsigned short)newCount < (unsigned short)ret) {
                do {
                    ret = (long long)self->data;
                    char** slot = (char**)(ret + 8LL * idx);  // src: GUESS (medium)
                    char* ptr = *slot;  // src: GUESS (medium)
                    if (ptr) {
                        {
                            Rel guard;  // src: GUESS (medium) scope guard releasing the removed slot's reference
                            guard.p = ptr;
                            *slot = 0;
                        }
                        --self->size;
                    }
                    ++idx;
                } while (idx < self->freeIdx);
            }
            self->freeIdx = newCount;
        }
        long long oldArr = (long long)self->data;  // src: GUESS (medium) old slot array
        self->capacity = newCount;
        if (newCount) {
            ret = (long long)sub_140f87cd0((unsigned short)newCount);  // src: GUESS (low)
            *(long long*)&self->data = ret;
            unsigned short i = 0;  // src: GUESS (medium) loop index
            unsigned short liveCount = self->freeIdx;  // src: GUESS (low)
            if (liveCount) {
                do {
                    long long byteOff = 8LL * i;  // src: GUESS (medium)
                    long long arr = (long long)self->data;  // src: GUESS (medium)
                    NiRefObject* oldPtr = (NiRefObject*)*(char**)(arr + byteOff);  // src: GUESS (medium)
                    Struct_140f87fc0_newPtr* newPtr = (Struct_140f87fc0_newPtr*)*(char**)(byteOff + oldArr);  // src: GUESS (medium)
                    if (((char*)oldPtr) != (char*)newPtr) {
                        if (newPtr)
                            _InterlockedIncrement((volatile long*)&newPtr->unk08);
                        *(char**)(arr + 8LL * i) = (char*)newPtr;
                        if (oldPtr && _InterlockedDecrement((volatile long*)&oldPtr->_refCount) == 0)
                            oldPtr->DeleteThis();
                    }
                    ++i;
                    ret = self->freeIdx;
                } while (i < (unsigned short)ret);
                liveCount = self->freeIdx;
            }
            for (; liveCount < self->capacity; ++liveCount) {
                ret = (long long)self->data;
                char** slot = (char**)(ret + 8LL * liveCount);  // src: GUESS (medium)
                char* ptr = *slot;  // src: GUESS (medium)
                if (ptr) {
                    Rel guard;  // src: GUESS (medium) scope guard releasing the removed slot's reference
                    guard.p = ptr;
                    *slot = 0;
                }
            }
        } else {
            self->data = nullptr;
        }
        if (oldArr) {
            CRT_EHVectorDestructorIterator((void*)oldArr, 8, *(unsigned long long*)(oldArr - 8), sub_140f72890);
            return ((long long (*)(void*, unsigned long long))operator_delete_array_sized)((void*)(oldArr - 8), 8ULL * *(unsigned long long*)(oldArr - 8) + 8);
        }
    }
    return ret;  // src: GUESS (low)
}
