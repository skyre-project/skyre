// SkyrimScript___A0xa72c052e__SetAngleFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__SetAngleFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript___A0xa72c052e__SetAngleFunctor.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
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
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a43380_newHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43380_newHandle {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a43380_newHandle) == 0xC, "Struct_140a43380_newHandle layout");
}

namespace {
// Struct_140a43380_oldHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43380_oldHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a43380_oldHandle) == 0xC, "Struct_140a43380_oldHandle layout");
}

namespace {
// Struct_140a43380_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a43380_stream {
    unsigned char _pad_0[0xC];
    char isBigEndian;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a43380_stream) == 0xD, "Struct_140a43380_stream layout");
}

// Opaque_140a43200_srcBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a43200_srcBuf;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned int DAT_14219e55c;
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            long n = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" int BinaryWriter_WriteFloat(void* a, float f);  // 140a29800
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(void* stream, void* out);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
typedef int (*ReadFn)(void*, unsigned int, void*);
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a43200  name: SkyrimScript::`anonymous namespace'::SetAngleFunctor::operator()  // src: LE_MAP (??RSetAngleFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot rotate a None object")
// sub_140a43200: papyrus delayed op on the object at a1+0x10 (queues via sub_140a5d370 with the position at +0x54).
unsigned long long* SkyrimScript___A0xa72c052e__SetAngleFunctor::RotateTo(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a43200);
    void* queuedHandle = out;  // src: GUESS (medium)
    RefRelease ref;
    ref.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetHandle[0], &ref.p);
    TESObjectREFR* target = (TESObjectREFR*)(ref.p);  // src: GUESS (high)
    if (target) {
        *(unsigned*)&queuedHandle = BSUntypedPointerHandle_16_10_hNull;
        TESObjectCELL* parentCell = target->parentCell;
        TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (medium)
        target->MoveTo_Impl((unsigned int*)&queuedHandle, parentCell, worldSpace, (float*)&target->data.location, &this->angle.x);
    } else {
        // Script error path: report the None target through the this's log object.
        BSScript__IVirtualMachine* logObject = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (low)
        logObject->PostErrorToLogger_2("Cannot rotate a None object", this->stackID, 2);
    }
    Opaque_140a43200_srcBuf* srcBuf = (Opaque_140a43200_srcBuf*)BSScript_GetNoneVariable();  // src: GUESS (low)
    *out = 0;
    _ReadWriteBarrier();
    *(unsigned*)out = 0;
    ((Struct_VATS_target*)out)->unk08 = 0;
    BSScript_Variable_Assign(out, (unsigned long long*)srcBuf);
    return out;
}

// sub_140a43300  name: SkyrimScript::`anonymous namespace'::SetAngleFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
bool SkyrimScript___A0xa72c052e__SetAngleFunctor::EvaluateRangeCheck(void* other /* src: GUESS (low) */) {
    SKD_FN(140a43300);
    if (!((SkyrimScript__DelayFunctor*)this)->Save(other))
        return false;
    if (!SkyrimScript_SaveObjectReferenceHandle(other, &this->targetHandle[0]))
        return false;
    if (BinaryWriter_WriteFloat(other, this->angle.x) != 0)
        return false;
    if (BinaryWriter_WriteFloat(other, this->angle.y) != 0)
        return false;
    if (BinaryWriter_WriteFloat(other, this->angle.z) != 0)
        return false;
    return true;
}

// sub_140a43380  name: SkyrimScript::`anonymous namespace'::SetAngleFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
// Loads three floats from a stream (endian-swapped if needed), then rebinds a refcounted handle from a global.
unsigned int SkyrimScript___A0xa72c052e__SetAngleFunctor::Load(char* stream /* src: GUESS (medium) */) {
    SKD_FN(140a43380);
    bool ok;  // src: GUESS (high)
    float locX;  // src: GUESS (medium)
    float locY;  // src: GUESS (medium)
    float locZ;  // src: GUESS (medium)
    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->targetHandle[0]))
        goto fail;
    if ((*(ReadFn*)(*(char**)stream + 0x20))(stream, 4, &locX))
        goto fail;
    this->angle.x = locX;
    if (((Struct_140a43380_stream*)stream)->isBigEndian)
        *(unsigned int*)&this->angle.x = _byteswap_ulong((*(unsigned*)&this->angle.x));
    if ((*(ReadFn*)(*(char**)stream + 0x20))(stream, 4, &locY))
        goto fail;
    this->angle.y = locY;
    if (((Struct_140a43380_stream*)stream)->isBigEndian)
        *(unsigned int*)&this->angle.y = _byteswap_ulong((*(unsigned*)&this->angle.y));
    if ((*(ReadFn*)(*(char**)stream + 0x20))(stream, 4, &locZ))
        goto fail;
    this->angle.z = locZ;
    if (((Struct_140a43380_stream*)stream)->isBigEndian)
        *(unsigned int*)&this->angle.z = _byteswap_ulong((*(unsigned*)&this->angle.z));
    ok = true;
    goto done;
fail:
    ok = false;
done: {
    // Swap the cached handle at this+0x20 for the VM's current debug interface, keeping refcounts balanced.
    Struct_140a43380_oldHandle* oldHandle = (Struct_140a43380_oldHandle*)this->virtualMachine;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newHandle = GameVM_pInstance->impl;  // src: GUESS (medium)
    if ((char*)newHandle != (char*)oldHandle) {
        if (newHandle)
            _InterlockedIncrement((volatile long*)&*(int*)&newHandle->_refCount);
        this->virtualMachine = newHandle;
        if (oldHandle && _InterlockedExchangeAdd((volatile long*)&oldHandle->refCount, -1) == 1)
            ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
    }
}
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a50c30  name: SkyrimScript::`anonymous namespace'::SetAngleFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// sub_140a50c30: release refcounted member at +0x20, run base teardown, optionally free (size 0x28), return this.
SkyrimScript___A0xa72c052e__SetAngleFunctor* SkyrimScript___A0xa72c052e__SetAngleFunctor::Destruct_140a50c30(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140a50c30);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (medium) member at +0x20, refcounted
    // Drop one reference; the last owner releases the object through its vtable.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
