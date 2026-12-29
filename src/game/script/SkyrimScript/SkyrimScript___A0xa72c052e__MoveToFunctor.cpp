// SkyrimScript___A0xa72c052e__MoveToFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__MoveToFunctor.h
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SaveStorageWrapper.h"
#include "types/TESObjectCELL.h"
#include "types/SkyrimScript___A0xa72c052e__MoveToFunctor.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include <windows.h>
#include "types/SkyrimVM.h"
#include "types/SaveBufferedWriter.h"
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

// Opaque_140a41d60_globalState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a41d60_globalState;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void SkyrimScript_LogFormError(char* item, const char* msg, void* obj, unsigned a4, unsigned a5);  // 1409cf6e0
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            long n = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;  // src: GUESS (high)
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
struct Stream;
extern "C" char SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" int BinaryWriter_WriteFloat(void* a, float f);  // 140a29800
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140a41d60  name: SkyrimScript::`anonymous namespace'::MoveToFunctor::operator()  // src: LE_MAP (order: between 140a415c0 and 140a42590, callees or strings agree)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140a41d60: papyrus delayed MoveTo -- resolves source (a1+0x10) and target (a1+0x14) handles, computes the
// destination position/rotation (absolute or relative to the target) and moves the source.
unsigned long long* SkyrimScript___A0xa72c052e__MoveToFunctor::DelayedMoveTo(unsigned long long* result /* src: GUESS (medium) */) {
    SKD_FN(140a41d60);
    RefRelease src;  // src: GUESS (medium)
    src.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->sourceHandle[0], &src.p);
    RefRelease dst;  // src: GUESS (medium)
    dst.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetHandle[0], &dst.p);
    TESObjectREFR* source = (TESObjectREFR*)(src.p);  // src: GUESS (medium)
    TESObjectREFR* target = (TESObjectREFR*)(dst.p);  // src: GUESS (medium)
    if (!source) {
        BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (low)
        vm->PostErrorToLogger_2("Cannot move a None object", this->stackID, 2);
    } else if (!target) {
        SkyrimScript_LogFormError((char*)source, "cannot be moved to a None object's location", this->virtualMachine,
                                  this->stackID, 2);
    } else {
        float pos[3];  // src: GUESS (medium)
        float rot[3];  // src: GUESS (medium)
        pos[0] = pos[1] = 0;
        pos[2] = 0;
        rot[0] = rot[1] = 0;
        rot[2] = 0;
        if (this->isAbsolutePosition) {
            pos[0] = this->xOffset;
            pos[1] = this->yOffset;
            pos[2] = this->zOffset;
            rot[0] = this->angleOffset.x;
            rot[1] = this->angleOffset.y;
            rot[2] = this->angleOffset.z;
        } else {
            float px = target->data.location.x;  // src: GUESS (low)
            float py = target->data.location.y;  // src: GUESS (low)
            float pz = target->data.location.z;  // src: GUESS (low)
            float rx = source->data.angle.x;  // src: GUESS (low)
            float ry = source->data.angle.y;  // src: GUESS (low)
            float rz = source->data.angle.z;  // src: GUESS (low)
            if (this->matchRotation) {
                rx = target->data.angle.x;
                ry = target->data.angle.y;
                rz = target->data.angle.z;
            }
            pos[0] = px + this->xOffset;
            pos[1] = py + this->yOffset;
            pos[2] = pz + this->zOffset;
            rot[0] = rx + this->angleOffset.x;
            rot[1] = ry + this->angleOffset.y;
            rot[2] = rz + this->angleOffset.z;
        }
        TESObjectREFR* isActor = (TESObjectREFR*)((source->formType == 0x3e) ? ((char*)source) : 0);  // src: GUESS (medium)
        if (isActor) {
            rot[0] = 0;
            rot[1] = 0;
        }
        TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&target->parentCell);  // src: GUESS (low)
        TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (low)
        source->MoveTo_Impl((unsigned int*)&this->targetHandle[0], cell, worldSpace, pos, rot);
    }
    Opaque_140a41d60_globalState* globalState = (Opaque_140a41d60_globalState*)BSScript_GetNoneVariable();  // src: GUESS (low)
    *result = 0;
    _ReadWriteBarrier();
    *(unsigned*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)globalState);
    return result;
}

// sub_140a41fe0  name: SkyrimScript::`anonymous namespace'::MoveToFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a41fe0: validates a1 fields against a2 via callees, then writes two bool bytes to stream a2.
char SkyrimScript___A0xa72c052e__MoveToFunctor::Save(void* stream /* src: GUESS (medium) */) {
    SKD_FN(140a41fe0);
    SkyrimScript___A0xa72c052e__MoveToFunctor* settingsData = this;  // src: GUESS (medium)
    SaveStorageWrapper* streamBase = (SaveStorageWrapper*)stream;  // src: GUESS (medium)
    bool flag;  // src: GUESS (low)
    if (!((SkyrimScript__DelayFunctor*)this)->Save(stream) || !SkyrimScript_SaveObjectReferenceHandle(stream, &settingsData->sourceHandle[0]) || !SkyrimScript_SaveObjectReferenceHandle(stream, &settingsData->targetHandle[0]) || BinaryWriter_WriteFloat(stream, this->xOffset) || BinaryWriter_WriteFloat(stream, this->yOffset) || BinaryWriter_WriteFloat(stream, this->zOffset) || BinaryWriter_WriteFloat(stream, this->angleOffset.x) || BinaryWriter_WriteFloat(stream, this->angleOffset.y) || BinaryWriter_WriteFloat(stream, this->angleOffset.z))
        return 0;
    flag = this->matchRotation != 0;
    if (streamBase->useStreamBuffer && streamBase->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer((Stream*)streamBase, 1))
            return 0;
        SaveBufferedWriter* buf = (SaveBufferedWriter*)(streamBase->streamBuffer);  // src: GUESS (medium)
        *(((unsigned char*)buf->cursor)) = flag;
        ++(*(unsigned char**)&buf->cursor);
    } else {
        if (((BSStorage*)stream)->Write(1, (const void*)&flag))
            return 0;
    }
    flag = this->isAbsolutePosition != 0;
    if (streamBase->useStreamBuffer && streamBase->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer((Stream*)streamBase, 1))
            return 0;
    }
    {
        SaveBufferedWriter* buf = (SaveBufferedWriter*)(streamBase->streamBuffer);  // src: GUESS (medium)
        *(((unsigned char*)buf->cursor)) = flag;
        ++(*(unsigned char**)&buf->cursor);
        return 1;
    }
}

// sub_140a42180  name: SkyrimScript::`anonymous namespace'::MoveToFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 SkyrimScript___A0xa72c052e__MoveToFunctor::Load(char* stream /* src: GUESS (medium) */, unsigned version /* src: GUESS (low) */) {
    SKD_FN(140a42180);
    unsigned char value;  // src: GUESS (medium) byte read at the end of the first block
    unsigned char ok;  // src: GUESS (high) success flag
    float offsetX, f1c, f20, f24, f28, f2c;  // src: GUESS (low) float fields at out+0x18..0x2C
    unsigned char second;  // src: GUESS (medium) second byte read when version >= 2
    unsigned char first;  // src: GUESS (medium) first byte read after the floats
    BSScript__IVirtualMachine* cur;  // src: GUESS (medium) previously held refcounted pointer
    BSScript__IVirtualMachine* nw;  // src: GUESS (medium) new pointer from DAT_1421a36e0

    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->sourceHandle[0]) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->targetHandle[0]) || ((BSStorage*)stream)->Read(4, (void*)&offsetX))
        goto fail;
    this->xOffset = offsetX;
    // stream flag at +0xC means big-endian data: swap the raw bits
    if (stream[0xC])
        *(unsigned int*)&this->xOffset = _byteswap_ulong((*(unsigned*)&this->xOffset));
    if (((BSStorage*)stream)->Read(4, (void*)&f1c))
        goto fail;
    this->yOffset = f1c;
    if (stream[0xC])
        *(unsigned int*)&this->yOffset = _byteswap_ulong((*(unsigned*)&this->yOffset));
    if (((BSStorage*)stream)->Read(4, (void*)&f20))
        goto fail;
    this->zOffset = f20;
    if (stream[0xC])
        *(unsigned int*)&this->zOffset = _byteswap_ulong((*(unsigned*)&this->zOffset));
    if (((BSStorage*)stream)->Read(4, (void*)&f24))
        goto fail;
    this->angleOffset.x = f24;
    if (stream[0xC])
        *(unsigned int*)&this->angleOffset.x = _byteswap_ulong((*(unsigned*)&this->angleOffset.x));
    if (((BSStorage*)stream)->Read(4, (void*)&f28))
        goto fail;
    this->angleOffset.y = f28;
    if (stream[0xC])
        *(unsigned int*)&this->angleOffset.y = _byteswap_ulong((*(unsigned*)&this->angleOffset.y));
    if (((BSStorage*)stream)->Read(4, (void*)&f2c))
        goto fail;
    this->angleOffset.z = f2c;
    if (stream[0xC])
        *(unsigned int*)&this->angleOffset.z = _byteswap_ulong((*(unsigned*)&this->angleOffset.z));
    if (((BSStorage*)stream)->Read(1, (void*)&first))
        goto fail;
    value = first;
    ok = 1;
    goto store30;

fail:
    ok = 0;
    value = 0;

store30:
    this->matchRotation = value != 0;
    if (version >= 2) {
        if (!ok || ((BSStorage*)stream)->Read(1, (void*)&second)) {
            ok = 0;
        } else {
            value = second;
            ok = 1;
        }
        this->isAbsolutePosition = value != 0;
    }
    // swap in the VM's debug interface, holding a refcount on each side
    cur = (BSScript__IVirtualMachine*)this->virtualMachine;
    nw = GameVM_pInstance->impl;
    if (nw != cur) {
        if (nw)
            _InterlockedIncrement((volatile long*)&nw->_refCount);
        this->virtualMachine = nw;
        if (cur && _InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1)
            ((PolymorphicObject*)cur)->DeletingDtor(1);
    }
    return ok;  // src: GUESS (low)
}

// sub_140a4fdd0  name: SkyrimScript::`anonymous namespace'::MoveToFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// sub_140a4fdd0: release refcounted member at +0x38, run base cleanup, optional delete; returns this
SkyrimScript___A0xa72c052e__MoveToFunctor* SkyrimScript___A0xa72c052e__MoveToFunctor::Destruct_140a4fdd0(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140a4fdd0);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (medium)
    // Refcount lives at +8 of the object; the last release triggers its deleting dtor.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);  // vtable slot 0 (deleting dtor)
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x40);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
