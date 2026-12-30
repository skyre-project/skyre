// SkyrimScript___A0xa72c052e__SetPositionFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__SetPositionFunctor.h
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript___A0xa72c052e__SetPositionFunctor.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimVM.h"
#include <windows.h>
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
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a430e0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a430e0_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a430e0_newPtr) == 0xC, "Struct_140a430e0_newPtr layout");
}

namespace {
// Struct_140a430e0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a430e0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a430e0_oldPtr) == 0x10, "Struct_140a430e0_oldPtr layout");
}

// Opaque_140a42f60_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a42f60_value;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 14017ebe0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src /* src: GUESS (medium) */);  // 141491b00
extern "C" unsigned int DAT_14219e55c;
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            // Drop the reference taken by the handle lookup; destroy when the count reaches zero.
            long n = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;  // src: GUESS (low)
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" int BinaryWriter_WriteFloat(void* ctx, float f);  // 140a29800
extern "C" unsigned char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* sub_140a50a60(SkyrimScript___A0xa72c052e__SetPositionFunctor*, char flags /* src: GUESS (low) */);

// sub_140a42f60  name: SkyrimScript::`anonymous namespace'::SetPositionFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_140a42f60: papyrus delayed op on the object at a1+0x10 (queues via sub_140a5d370 with the position at +0x48).
unsigned long long* SkyrimScript___A0xa72c052e__SetPositionFunctor::MoveTo_Delayed(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a42f60);
    void* ticket = out;  // src: GUESS (low) -- copy of the output slot, low dword reused as handle
    RefRelease ref;  // src: GUESS (medium) -- holds the referenced object for the call's duration
    ref.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetHandle[0], &ref.p);
    TESObjectREFR* target = (TESObjectREFR*)(ref.p);  // src: GUESS (medium) -- object the handle resolves to
    if (target) {
        *(unsigned*)&ticket = BSUntypedPointerHandle_16_10_hNull;
        TESObjectCELL* parentCell = target->parentCell;
        TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (low)
        target->MoveTo_Impl((unsigned int*)&ticket, parentCell, worldSpace, &this->position.x, (float*)&target->data.angle);
    } else {
        BSScript__IVirtualMachine* logger = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (low) -- logs the failure message
        logger->PostErrorToLogger_2("Cannot move a None object", this->stackID, 2);
    }
    Opaque_140a42f60_value* value = (Opaque_140a42f60_value*)BSScript_GetNoneVariable();  // src: GUESS (low) -- source copied into out below
    *out = 0;
    _ReadWriteBarrier();
    *(unsigned*)out = 0;
    ((Struct_VATS_target*)out)->unk08 = 0;
    BSScript_Variable_Assign(out, (unsigned long long*)value);
    return out;
}

// sub_140a43060  name: SkyrimScript::`anonymous namespace'::SetPositionFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a43060: short-circuit validation of object fields at +0x10/+0x14/+0x18/+0x1c against a2
bool SkyrimScript___A0xa72c052e__SetPositionFunctor::Save(void* target /* src: GUESS (low) */) {
    SKD_FN(140a43060);
    // sub_1409b2680 = SkyrimScript__DelayFunctor::Save (comment only)
    if (!((SkyrimScript__DelayFunctor*)this)->Save(target))
        return false;
    // sub_1409d1ad0 = SkyrimScript_IsHandleNumericIDAbsent (comment only)
    if (!SkyrimScript_SaveObjectReferenceHandle(target, &this->targetHandle[0]))
        return false;
    // sub_140a29800 = BinaryWriter::WriteFloat (comment only)
    if (BinaryWriter_WriteFloat(target, this->position.x))
        return false;
    if (BinaryWriter_WriteFloat(target, this->position.y))
        return false;
    if (BinaryWriter_WriteFloat(target, this->position.z))
        return false;
    return true;
}

// sub_140a430e0  name: SkyrimScript::`anonymous namespace'::SetPositionFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
// sub_140a430e0: reads three big-endian-aware floats from stream a2 into a1+0x14..0x1c, then swaps refcounted ptr at a1+0x20.
unsigned int SkyrimScript___A0xa72c052e__SetPositionFunctor::Load(char* stream /* src: GUESS (medium) */) {
    SKD_FN(140a430e0);
    unsigned char succeeded;  // src: GUESS (medium)
    float x;  // src: GUESS (low)
    float y;  // src: GUESS (low)
    float z;  // src: GUESS (low)
    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->targetHandle[0]) || ((BSStorage*)stream)->Read(4, (void*)&x)) {
        goto fail;
    }
    this->position.x = x;
    // stream flag at +0xc selects big-endian input; swap each float's bits when set
    if (*(stream + 0xc) != 0)
        *(unsigned int*)&this->position.x = _byteswap_ulong((*(unsigned*)&this->position.x));
    if (((BSStorage*)stream)->Read(4, (void*)&y))
        goto fail;
    this->position.y = y;
    if (*(stream + 0xc) != 0)
        *(unsigned int*)&this->position.y = _byteswap_ulong((*(unsigned*)&this->position.y));
    if (((BSStorage*)stream)->Read(4, (void*)&z))
        goto fail;
    this->position.z = z;
    if (*(stream + 0xc) != 0)
        *(unsigned int*)&this->position.z = _byteswap_ulong((*(unsigned*)&this->position.z));
    succeeded = 1;
    goto done;
fail:
    succeeded = 0;
done: {
    // swap the refcounted pointer at this+0x20 for the VM's debug interface, adjusting refcounts
    Struct_140a430e0_oldPtr* oldPtr = (Struct_140a430e0_oldPtr*)this->virtualMachine;  // src: GUESS (medium) current refcounted ptr at this+0x20
    SkyrimVM* vm = GameVM_pInstance;  // src: GUESS (medium) global VM
    Struct_140a430e0_newPtr* newPtr = (Struct_140a430e0_newPtr*)*(char**)&vm->impl;  // src: GUESS (medium) pointer read from VM slot 0x210
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        this->virtualMachine = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
}
    return (unsigned int)(unsigned char)(succeeded);
}

// sub_140a50a60  name: SkyrimScript::`anonymous namespace'::SetPositionFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__SetPositionFunctor* SkyrimScript___A0xa72c052e__SetPositionFunctor::sub_140a50a60(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a50a60);
    BSScript__IVirtualMachine* owned = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (medium) owned refcounted sub-object at +0x20
    // Drop one reference; the last owner runs the vtable release.
    if (owned && _InterlockedExchangeAdd((volatile long*)&owned->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)owned)->__vecDelDtor)(owned, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
