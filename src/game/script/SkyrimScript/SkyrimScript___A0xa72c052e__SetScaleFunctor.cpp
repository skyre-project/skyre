// SkyrimScript___A0xa72c052e__SetScaleFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__SetScaleFunctor.h
#include "types/BSStorage.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimScript___A0xa72c052e__SetScaleFunctor.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a49b30_reader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a49b30_reader {
    unsigned char _pad_0[0xC];
    unsigned char swapBytes[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a49b30_reader) == 0x10, "Struct_140a49b30_reader layout");
}

// Opaque_140a51b00_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a51b00_src;
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" int BinaryWriter_WriteFloat(void* a, float f);  // 140a29800
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" char DAT_1419a8f88[];
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a49ad0  name: SkyrimScript::`anonymous namespace'::SetScaleFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a49ad0: validates a1 (object at +0x10 / float +0x14) against a2 via three helper checks
// body: MUDCRAB (unmapped/support/Obja49ad0.cpp)
bool SkyrimScript___A0xa72c052e__SetScaleFunctor::IsTargetValidInRange(void* other /* src: GUESS (medium) */) {
    SKD_FN(140a49ad0);
    if (!((SkyrimScript__DelayFunctor*)this)->Save(other))
        return false;
    if (!SkyrimScript_SaveObjectReferenceHandle(other, &this->objectToChangeHandle[0]))  // src: GUESS (low)
        return false;
    if (BinaryWriter_WriteFloat(other, this->scale) == 0)  // src: GUESS (low)
        return true;
    return false;
}

// sub_140a49b30  name: SkyrimScript::`anonymous namespace'::SetScaleFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
// sub_140a49b30: conditional float read via vfunc+0x20 into a1+0x14 (bswap if a2->flag), then refcounted ptr swap at a1+0x18 from DAT_1421a36e0+0x210.
unsigned int SkyrimScript___A0xa72c052e__SetScaleFunctor::LoadFloatValue(void** reader /* src: GUESS (medium) */) {
    SKD_FN(140a49b30);
    unsigned char succeeded;  // src: GUESS (medium)
    BSScript__IVirtualMachine* oldPtr;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newPtr;  // src: GUESS (medium)
    unsigned int rawBits;  // src: GUESS (high)
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)reader) && SkyrimScript_LoadObjectReferenceHandle(reader, &this->objectToChangeHandle[0]) && !((BSStorage*)reader)->Read(4, (void*)&rawBits)) {
        this->scale = *(float*)&rawBits;
        // reader flag at +0xC requests a byte-swapped (big-endian) value
        if (*((char*)((Struct_140a49b30_reader*)reader)->swapBytes))
            *(unsigned int*)&this->scale = _byteswap_ulong((*(unsigned int*)&this->scale));
        succeeded = 1;
    } else {
        succeeded = 0;
    }
    oldPtr = (BSScript__IVirtualMachine*)this->vm;
    newPtr = GameVM_pInstance->impl;
    if (newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        this->vm = newPtr;
        // release the previous referenced object when its count drops to zero
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)oldPtr)->__vecDelDtor)(oldPtr, 1);
    }
    return (unsigned int)(unsigned char)(succeeded);
}

// sub_140a51b00  name: SkyrimScript::`anonymous namespace'::SetScaleFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_140a51b00: get scale-handle ref; set scale or report None-form error; zero-init and copy result into out-struct.
unsigned long long* SkyrimScript___A0xa72c052e__SetScaleFunctor::sub_140a51b00(unsigned long long* result /* src: GUESS (medium) */) {
    SKD_FN(140a51b00);
    TESObjectREFR* scaleRef = 0;  // src: GUESS (medium) [retyped scaleRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->objectToChangeHandle[0], (char**)&scaleRef);
    RefRelease refGuard = {(char*)scaleRef};  // releases the ref on scope exit (src: GUESS (low))
    if (scaleRef) {
        scaleRef->SetScale(this->scale);
    } else {
        // no ref: report the None-form error through the stored target
        BSScript__IVirtualMachine* reportTarget = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (low)
        reportTarget->PostErrorToLogger_2(str_CannotSetScaleOnANoneForm, this->stackID, 2);
    }
    Opaque_140a51b00_src* src = (Opaque_140a51b00_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    result[0] = 0;
    *(unsigned*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)src);
    return result;
}

// sub_140a51bf0  name: SkyrimScript::`anonymous namespace'::SetScaleFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
SkyrimScript___A0xa72c052e__SetScaleFunctor* SkyrimScript___A0xa72c052e__SetScaleFunctor::Destruct_140a51bf0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a51bf0);
    BSScript__IVirtualMachine* refCounted = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    // refcount at +0x8; the object is destroyed when this decrement returns the old value 1
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refCounted)->__vecDelDtor)(refCounted, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
