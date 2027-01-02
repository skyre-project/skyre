// NiBlendInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendInterpolator.cpp.
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "stored_function.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiObject.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendInterpolator__InterpArrayItem.h"
#include <intrin.h>
#include "types/NiInterpolator.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f5b9c0_interpArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5b9c0_interpArray_el {
    unsigned char interpolator[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140f5b9c0_interpArray_el) == 0x20, "Struct_140f5b9c0_interpArray_el layout");
}

namespace {
// Struct_140f5b9c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5b9c0_entry {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f5b9c0_entry) == 0x18, "Struct_140f5b9c0_entry layout");
}
extern "C" void NiInterpolator_LoadBinary();  // 140f6cbb0
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long elemSize, unsigned long long count,
                                            void (*ctor)(void*), void (*dtor)(void*));
extern "C" void NiBlendInterpolator_InterpArrayItem_ctor(void*);  // 140f5d440
extern "C" void NiPointer_DecRefAndRelease(void*);  // 140f5d460
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* self);  // 140ee5310
namespace {
struct EhGuard {
    ~EhGuard() {}
};

}
extern "C" char DAT_141a52ad8[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiInterpolator_dtor_6cc00(NiInterpolator*);  // 140f6cc00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140f5b9c0  name: NiBlendInterpolator::LoadBinary  // src: FO4_PDB (NiBlendInterpolator::LoadBinary, grow rv6 G1)
// The flags and the interpolator entries. Unless flag bit 0 is set, the weights, the entries' contents and the single interpolator follow.
void NiBlendInterpolator::LoadBinary(BSStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f5b9c0);
    NiInterpolator_LoadBinary();
    NiStreamLoadBinary(*stream, this->flags);
    this->flags &= ~4u;
    NiStreamLoadBinary(*stream, this->arraySize);
    u64 count = this->arraySize;  // src: GUESS (high)
    u64 bytes;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(count, 0x20, &hi);  // src: GUESS (low)
    bytes = hi ? ~0ull : lo;
    unsigned long long total = bytes + 8;  // src: GUESS (medium)
    if (total < bytes) total = ~0ull;
    unsigned long long* block = (unsigned long long*)MemoryManager::Instance().Allocate(total, 0, false);  // src: GUESS (medium)
    char* entries = 0;  // src: GUESS (medium)
    if (block) {
        *block = count;
        entries = (char*)(block + 1);
        EHVectorConstructorIterator(entries, 0x20, count, NiBlendInterpolator_InterpArrayItem_ctor, NiPointer_DecRefAndRelease);
    }
    this->interpArray = (NiBlendInterpolator__InterpArrayItem*)entries;
    NiStreamLoadBinary(*stream, this->weightThreshold);
    NiObject* result = 0;  // src: GUESS (medium)
    if (!(this->flags & 1)) {
        NiStreamLoadBinary(*stream, this->interpCount);
        NiStreamLoadBinary(*stream, this->singleIdx);
        NiStreamLoadBinary(*stream, this->highPriority);
        NiStreamLoadBinary(*stream, this->nextHighPriority);
        NiStreamLoadBinary(*stream, this->singleTime);
        NiStreamLoadBinary(*stream, this->highSumOfWeights);
        NiStreamLoadBinary(*stream, this->nextHighSumOfWeights);
        NiStreamLoadBinary(*stream, this->highEaseSpinner);
        for (unsigned char i = 0; i < this->arraySize; ++i) {  // src: GUESS (medium)
            volatile long** entry = (volatile long**)((Struct_140f5b9c0_interpArray_el*)this->interpArray)[i].interpolator;  // src: GUESS (medium)
            volatile NiObject* newObj = NiStream_ResolveLinkID(stream);  // src: GUESS (medium)
            NiRefObject* oldObj = (NiRefObject*)*entry;  // src: GUESS (medium)
            if ((volatile long*)oldObj != (volatile long*)newObj) {
                if (newObj) _InterlockedIncrement((volatile long*)&newObj->_refCount);
                *entry = (volatile long*)newObj;
                if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                    oldObj->DeleteThis();
            }
            NiBlendInterpolator__InterpArrayItem* item = (NiBlendInterpolator__InterpArrayItem*)entry;
            NiStreamLoadBinary(*stream, item->weight);
            NiStreamLoadBinary(*stream, item->normalizedWeight);
            NiStreamLoadBinary(*stream, item->priority);
            NiStreamLoadBinary(*stream, item->easeSpinner);
        }
        result = NiStream_ResolveLinkID(stream);
        this->singleInterpolator = (NiKeyBasedInterpolator*)result;
    }
}

// sub_140f5c300  name: NiBlendInterpolator::~NiBlendInterpolator  // src: EXE (RTTI NiBlendInterpolator; destructor stores vtbl_141a52ad8)
// NiBlendInterpolator::~NiBlendInterpolator body: destroy element array at +0x20, then tail-call base dtor.
long long NiBlendInterpolator::Destruct() {
    SKD_FN(140f5c300);
    (*(void**)this) = NiBlendInterpolator_vftable;
    void* elements = this->interpArray;  // src: GUESS (medium) element array pointer at +0x20
    if (elements) {
        // element count is stored in the 8 bytes just before the array
        unsigned long long* countHeader = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 0x20, *countHeader, NiPointer_DecRefAndRelease);
        operator_delete_array_sized(countHeader, 0x20 * (*countHeader) + 8);
    }
    return NiInterpolator_dtor_6cc00(this);
}

// sub_140f5d540  name: NiBlendInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBlendInterpolator; was: NiBlendInterpolator::~NiBlendInterpolator (src: FNV_XBOX_PDB))
// NiBlendInterpolator-derived scalar deleting dtor: vptr, array dtor, base dtor, optional sized delete.
NiBlendInterpolator* NiBlendInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f5d540);
    (*(void**)this) = NiBlendInterpolator_vftable;
    char* interpInfoArray = (char*)this->interpArray;  // src: GUESS (medium)  array of interp info entries (0x20 bytes each)
    if (interpInfoArray) {
        unsigned long long* arrayHeader = (unsigned long long*)(interpInfoArray - 8);  // src: GUESS (medium)  element count stored before the array
        CRT_EHVectorDestructorIterator(interpInfoArray, 0x20, *arrayHeader, NiPointer_DecRefAndRelease);  // CRT_EHVectorDestructorIterator
        operator_delete_array_sized(arrayHeader, 0x20 * *arrayHeader + 8);
    }
    NiInterpolator_dtor_6cc00(this);  // src: GUESS (low)  base dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}
