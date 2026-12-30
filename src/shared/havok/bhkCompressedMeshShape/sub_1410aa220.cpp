// name: bhkCompressedMeshShape::GetShapeInfo  // src: GUESS (confidence: low) (copies refcounted data pointer into out+8 and reads referencedObject fields +0x40 and +0x120 into ou)
#include "types/bhkCompressedMeshShapeData.h"
#include "types/NiRefObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkCompressedMeshShape.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1410aa220_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410aa220_refObj_2 {
    unsigned char _pad_0[0x120];
    unsigned char scale[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410aa220_refObj_2) == 0x128, "Struct_1410aa220_refObj_2 layout");
}

namespace {
// Struct_1410aa220_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410aa220_refObj {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_1410aa220_refObj) == 0x44, "Struct_1410aa220_refObj layout");
}

namespace {
// Struct_1410aa220_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410aa220_newPtr {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1410aa220_newPtr) == 0xC, "Struct_1410aa220_newPtr layout");
}

namespace {
// Struct_1410aa220_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410aa220_out {
    unsigned char _pad_0[0x8];
    void* meshData;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char _pad_18[0x8];
    unsigned char scale[0x1];  // 20 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1410aa220_out) == 0x28, "Struct_1410aa220_out layout");
}

extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject*, void*);  // 141082fb0

// Copies a refcounted pointer from self->data into out+8 and fills out from self->referencedObject (+0x10).
extern "C" unsigned int sub_1410aa220(bhkCompressedMeshShape* self, Struct_1410aa220_out* out /* src: GUESS (medium) */) {
    bhkShape_GetCinfo(self, out);
    NiRefObject* oldPtr = (NiRefObject*)out->meshData;  // src: GUESS (medium) previous refcounted pointer at out+8
    volatile bhkCompressedMeshShapeData* newPtr = self->data;  // src: GUESS (medium) new pointer from self->data
    Struct_1410aa220_refObj* refObj = (Struct_1410aa220_refObj*)self->referencedObject;  // src: GUESS (medium) referencedObject, read at +0x40 and +0x120
    if ((volatile long*)oldPtr != &(*(volatile long*)newPtr)) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&*(volatile int*)&newPtr->_refCount);
        *(volatile long**)&out->meshData = &(*(volatile long*)newPtr);
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    unsigned int value = refObj->unk40;  // src: GUESS (low) scalar field at +0x40
    out->unk10 = value;
    __m128i vec = _mm_loadu_si128((__m128i*)((Struct_1410aa220_refObj_2*)refObj)->scale);  // src: GUESS (low) 16-byte block at +0x120
    _mm_storeu_si128((__m128i*)&out->scale, vec);
    return value;  // src: GUESS (low)
}
