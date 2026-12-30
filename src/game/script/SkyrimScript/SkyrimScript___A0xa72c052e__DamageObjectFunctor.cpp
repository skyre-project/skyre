// SkyrimScript___A0xa72c052e__DamageObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__DamageObjectFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BSStorage.h"
#include "types/SkyrimScript___A0xa72c052e__DamageObjectFunctor.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/SkyrimScript__DelayFunctor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a426f0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a426f0_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a426f0_newRef) == 0xC, "Struct_140a426f0_newRef layout");
}

namespace {
// Struct_140a426f0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a426f0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a426f0_oldRef) == 0x10, "Struct_140a426f0_oldRef layout");
}

// Opaque_140a42590_srcObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a42590_srcObj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void TaskQueueInterface_QueueUpdateDestructibleObject(void* g, void* obj, float f, bool b, void* x);  // 140667f90
extern "C" void* DAT_143242650;
namespace {
struct HandleRel {
    char* p;
    // Drops this reference on the handle's refcount (+0x28); the last release calls the object's release slot.
    ~HandleRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" int BinaryWriter_WriteFloat(void* a, float f);  // 140a29800
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" char DAT_1421a36e0[];
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a42590  name: SkyrimScript::`anonymous namespace'::DamageObjectFunctor::operator()  // src: LE_MAP (??RDamageObjectFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot damage a None object")
// sub_140a42590: look up handle at this+0x10, damage the object or log a None error, fill out-slot, release handle ref.
unsigned long long* SkyrimScript___A0xa72c052e__DamageObjectFunctor::DamageObject(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a42590);
    char* handleObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->objectToDamageHandle[0], &handleObj);
    HandleRel ref;  // src: GUESS (low)
    ref.p = handleObj;
    if (ref.p) {
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueUpdateDestructibleObject(TaskQueueInterface_pInstance, ref.p, this->damage, true, 0);
        } else {
            ((TESObjectREFR*)ref.p)->DamageObject(this->damage, true);
        }
    } else {
        // Handle resolved to None: log the error through the owner's message slot.
        BSScript__IVirtualMachine* target = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
        target->PostErrorToLogger_2("Cannot damage a None object", this->stackID, 2);
    }
    Opaque_140a42590_srcObj* srcObj = (Opaque_140a42590_srcObj*)BSScript_GetNoneVariable();  // src: GUESS (low)
    *out = 0;
    _ReadWriteBarrier();
    *(unsigned*)out = 0;
    out[1] = 0;
    BSScript_Variable_Assign(out, (unsigned long long*)srcObj);
    return out;
}

// sub_140a42690  name: SkyrimScript::`anonymous namespace'::DamageObjectFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// Chained predicate: sub_1409b2680(a1,a2) && sub_1409d1ad0(a2,a1+0x10) && !sub_140a29800(a2,a1->f14)
bool SkyrimScript___A0xa72c052e__DamageObjectFunctor::Evaluate(void* other /* src: GUESS (medium) */) {
    SKD_FN(140a42690);
    if (!((SkyrimScript__DelayFunctor*)this)->Save(other))
        return false;
    if (!SkyrimScript_SaveObjectReferenceHandle(other, &this->objectToDamageHandle[0]))
        return false;
    if (BinaryWriter_WriteFloat(other, this->damage) != 0)
        return false;
    return true;
}

// sub_140a426f0  name: SkyrimScript::`anonymous namespace'::DamageObjectFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a426f0: read a 4-byte value via vfunc +0x20 into a1+0x14 (byte-swapped if a2+0xC set), then swap the refcounted ptr at a1+0x18 to the global's +0x210 entry.
unsigned int SkyrimScript___A0xa72c052e__DamageObjectFunctor::Load(void* reader__p /* src: GUESS (low) */) {
    BSStorage* reader = (BSStorage*)reader__p;
    SKD_FN(140a426f0);
    bool ok;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID(reader) && SkyrimScript_LoadObjectReferenceHandle(reader, &this->objectToDamageHandle[0]) && !((int (*)(void*, int, float*))(*(const BSStorage_vtbl**)reader)->Read)(reader, 4, &value)) {
        this->damage = value;
        // swap to big-endian when the source flag is set
        if (reader->swapBytes)
            *(unsigned int*)&this->damage = _byteswap_ulong((*(unsigned*)&this->damage));
        ok = true;
    } else {
        ok = false;
    }
    Struct_140a426f0_oldRef* oldRef = (Struct_140a426f0_oldRef*)this->vm;  // src: GUESS (medium)
    Struct_140a426f0_newRef* newRef = (Struct_140a426f0_newRef*)*(char**)(*(char**)GameVM_pInstance + 0x210);  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        this->vm = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    return (unsigned int)(bool)(ok);
}

// sub_140a50160  name: SkyrimScript::`anonymous namespace'::DamageObjectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__DamageObjectFunctor* SkyrimScript___A0xa72c052e__DamageObjectFunctor::Destruct_140a50160(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a50160);
    BSScript__IVirtualMachine* held = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) held object at +0x18
    // Drop the reference; release the object's vtable slot 0 when this was the last one.
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)held)->__vecDelDtor)(held, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    // Bit 0 of flags requests the extra call with 0x20.
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
