// ExtraEditorRef3DData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEditorRef3DData.h
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BSLines.h"
#include "types/NiRefObject.h"
#include "types/ExtraEditorRef3DData.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14018f100_ownerRefA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018f100_ownerRefA {
    long unk00;  // 00
    unsigned char _pad_4[0x2C];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_14018f100_ownerRefA) == 0x38, "Struct_14018f100_ownerRefA layout");
}

extern "C" char DAT_1417ed4d0[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140185420  name: ExtraEditorRef3DData::~ExtraEditorRef3DData  // src: EXE (RTTI ExtraEditorRef3DData; destructor stores vtbl_1417ed4d0)
// ExtraEditorRef3DData::~ExtraEditorRef3DData body (sub_140185420): release refs at +0x10/+0x18, reset vptr to BSExtraData.
void** ExtraEditorRef3DData::Destruct() {
    SKD_FN(140185420);
    *((void**)this) = ExtraEditorRef3DData_vftable;
    NiAVObject* refA = (NiAVObject*)((void**)this)[2];  // src: GUESS (medium) (slot at +0x10)
    if (refA) {
        NiNode* innerA = refA->parent;  // src: GUESS (low) (field at +0x30 of held object)
        if (innerA)
            innerA->DetachChild2(refA);
        NiAVObject* refA2 = (NiAVObject*)((void**)this)[2];  // src: GUESS (medium) (re-read after virtual call)
        if (refA2) {
            ((void**)this)[2] = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refA2->_refCount, -1) == 1)
                ((NiRefObject*)refA2)->DeleteThis();
        }
    }
    BSLines* refB = (BSLines*)((void**)this)[3];  // src: GUESS (medium) (slot at +0x18)
    if (refB) {
        NiNode* innerB = refB->parent;  // src: GUESS (low) (field at +0x30 of held object)
        if (innerB)
            innerB->DetachChild2(refB);
        BSLines* refB2 = (BSLines*)((void**)this)[3];  // src: GUESS (medium) (re-read after virtual call)
        if (refB2) {
            ((void**)this)[3] = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refB2->_refCount, -1) == 1)
                ((NiRefObject*)refB2)->DeleteThis();
        }
    }
    BSLines* refB3 = (BSLines*)((void**)this)[3];  // src: GUESS (medium) (final release of +0x18 slot)
    if (refB3 && _InterlockedExchangeAdd((volatile long*)&refB3->_refCount, -1) == 1)
        ((NiRefObject*)refB3)->DeleteThis();
    NiAVObject* refA3 = (NiAVObject*)((void**)this)[2];  // src: GUESS (medium) (final release of +0x10 slot)
    if (refA3 && _InterlockedExchangeAdd((volatile long*)&refA3->_refCount, -1) == 1)
        ((NiRefObject*)refA3)->DeleteThis();
    *((void**)this) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018f100  name: ExtraEditorRef3DData::~ExtraEditorRef3DData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraEditorRef3DData())
// ExtraEditorRef3DData deleting destructor: release members at +0x10/+0x18, reset vtable to BSExtraData, optional delete (size 0x20).
ExtraEditorRef3DData* ExtraEditorRef3DData::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14018f100);
    *((void**)this) = ExtraEditorRef3DData_vftable;
    volatile NiAVObject* ownerRefA = this->data3D;  // src: GUESS (medium)
    if (ownerRefA) {
        char* ownerObjA = *(char**)&*(char* volatile*)&ownerRefA->parent;  // src: GUESS (medium)
        if (ownerObjA)
            ((void (*)(void*, void*))(*(const NiNode_vtbl**)ownerObjA)->DetachChild2)(ownerObjA, (void*)ownerRefA);
        NiAVObject* refA = this->data3D;  // src: GUESS (medium)
        if (refA) {
            this->data3D = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, 0xFFFFFFFF) == 1)
                ((NiRefObject*)refA)->DeleteThis();
        }
    }
    volatile BSLines* ownerRefB = this->dataBound;  // src: GUESS (medium)
    if (ownerRefB) {
        char* ownerObjB = *(char**)&*(char* volatile*)&ownerRefB->parent;  // src: GUESS (medium)
        if (ownerObjB)
            ((NiNode*)ownerObjB)->DetachChild2((NiAVObject*)ownerRefB);
        BSLines* refB = this->dataBound;  // src: GUESS (medium)
        if (refB) {
            this->dataBound = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, 0xFFFFFFFF) == 1)
                ((NiRefObject*)refB)->DeleteThis();
        }
    }
    BSLines* trailingRefB = this->dataBound;  // src: GUESS (medium)
    if (trailingRefB && _InterlockedExchangeAdd((volatile long*)&trailingRefB->_refCount, 0xFFFFFFFF) == 1)
        ((NiRefObject*)trailingRefB)->DeleteThis();
    NiAVObject* trailingRefA = this->data3D;  // src: GUESS (medium)
    if (trailingRefA && _InterlockedExchangeAdd((volatile long*)&trailingRefA->_refCount, 0xFFFFFFFF) == 1)
        ((NiRefObject*)trailingRefA)->DeleteThis();
    *((void**)this) = BSExtraData_vftable;
    // freeSelf selects the deleting variant: release the 0x20-byte block
    if (freeSelf & 1)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
