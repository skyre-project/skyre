// SkyrimScript___A0xa72c052e__SetMotionTypeFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__SetMotionTypeFunctor.h
#include "types/BSStorage.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimScript___A0xa72c052e__SetMotionTypeFunctor.h"
#include "types/SkyrimVM.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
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
// Struct_140a48fd0_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a48fd0_stream {
    unsigned char _pad_0[0x10];
    void* streamBuffer;                        // 10  src: GUESS (low) (field of BSStorage)
    unsigned char useStreamBuffer[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSStorage)
};
static_assert(sizeof(Struct_140a48fd0_stream) == 0x20, "Struct_140a48fd0_stream layout");
}

// Opaque_140a517d0_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a517d0_noneVar;
struct Stream;
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
struct VObj;
namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void SkyrimScript_LogFormError(char* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a48fd0  name: SkyrimScript::`anonymous namespace'::SetMotionTypeFunctor::Save  // src: LE_MAP (order: between 140a48f50 and 140a491d0, callees or strings agree)
// sub_140a48fd0: conditional byte writes to a2 stream via sub_1402fec00 or vtable slot 0x28.
char SkyrimScript___A0xa72c052e__SetMotionTypeFunctor::Save(void* stream /* src: GUESS (low) */) {
    SKD_FN(140a48fd0);
    char flag;  // src: GUESS (medium) (byte copied from rec+0x14, then rec+0x20 flag)
    // Both checks must pass before anything is written.
    if (!((SkyrimScript__DelayFunctor*)this)->Save(stream) || !SkyrimScript_SaveObjectReferenceHandle(stream, &this->objectToChangeHandle[0]))
        return 0;
    flag = *((char*)&this->motionType);
    // Stream at +0x18 with a buffer at +0x10 takes the direct buffer path; otherwise use the virtual write.
    if (*((char*)((Struct_140a48fd0_stream*)stream)->useStreamBuffer) == 0 || ((Struct_140a48fd0_stream*)stream)->streamBuffer == 0) {
        if (((BSStorage*)stream)->Write(1, (const void*)&flag))
            return 0;
    } else {
        if (BSStorage_PrepareStreamBuffer((Stream*)stream, 1))
            return 0;
        char** cursor = (char**)((char*)((Struct_140a48fd0_stream*)stream)->streamBuffer + 0x10);  // src: GUESS (medium) (write cursor in buffer)
        **cursor = flag;
        ++*cursor;
    }
    flag = this->allowActivate != 0;
    if (*((char*)((Struct_140a48fd0_stream*)stream)->useStreamBuffer) && ((Struct_140a48fd0_stream*)stream)->streamBuffer) {
        if (!BSStorage_PrepareStreamBuffer((Stream*)stream, 1)) {
            char** cursor = (char**)((char*)((Struct_140a48fd0_stream*)stream)->streamBuffer + 0x10);  // src: GUESS (medium) (write cursor in buffer)
            **cursor = flag;
            ++*cursor;
            return 1;
        }
    } else if (!((BSStorage*)stream)->Write(1, (const void*)&flag)) {
        return 1;
    }
    return 0;
}

// sub_140a490e0  name: SkyrimScript::`anonymous namespace'::SetMotionTypeFunctor::Load  // src: LE_MAP (order: between 140a48f50 and 140a491d0, callees or strings agree)
// sub_140a490e0: two gated vcall(0x20) byte reads -> a1+0x14/a1+0x20, then swap refcounted ptr a1+0x18 with global+0x210.
long long SkyrimScript___A0xa72c052e__SetMotionTypeFunctor::RefreshDebugInterface(void** target /* src: GUESS (low) */) {
    SKD_FN(140a490e0);
    unsigned char flag0;  // src: GUESS (medium) first vcall out-byte
    unsigned char flag1;  // src: GUESS (medium) second vcall out-byte
    unsigned char flagValue;  // src: GUESS (medium) value stored to owner+0x14
    bool hasFirst;  // src: GUESS (medium) both gates passed
    unsigned char retFlag;  // src: GUESS (medium) return value
    BSScript__IVirtualMachine* oldIface;  // src: GUESS (medium) current refcounted ptr at owner+0x18
    BSScript__IVirtualMachine* newIface;  // src: GUESS (medium) VM debugInterface to swap in
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)target) && SkyrimScript_LoadObjectReferenceHandle(target, &this->objectToChangeHandle[0]) && !((BSStorage*)target)->Read(1, (void*)&flag0)) {
        flagValue = flag0;
        hasFirst = true;
    } else {
        hasFirst = false;
        flagValue = 0;
    }
    this->motionType = flagValue;
    if (!hasFirst || ((BSStorage*)target)->Read(1, (void*)&flag1)) {
        retFlag = 0;
    } else {
        flagValue = flag1;
        retFlag = 1;
    }
    this->allowActivate = flagValue != 0;
    oldIface = (BSScript__IVirtualMachine*)this->vm;
    newIface = GameVM_pInstance->impl;
    if (newIface != oldIface) {
        // refcount the new pointer before publishing it, release the old one after
        if (newIface)
            _InterlockedIncrement((volatile long*)&newIface->_refCount);
        this->vm = newIface;
        if (oldIface && _InterlockedExchangeAdd((volatile long*)&oldIface->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)oldIface)->__vecDelDtor)(oldIface, 1);
    }
    return retFlag;  // src: GUESS (low)
}

// sub_140a517d0  name: SkyrimScript::`anonymous namespace'::SetMotionTypeFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_140a517d0: set motion type on a ref's 3D (returns out-param a2 holding a result object)
unsigned long long* SkyrimScript___A0xa72c052e__SetMotionTypeFunctor::SetMotionType(unsigned long long* outResult /* src: GUESS (medium) */) {
    SKD_FN(140a517d0);
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium) ref looked up from params+0x10 [retyped targetRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    RefGuard refGuard;  // src: GUESS (low)
    NiNode* node3D;  // src: GUESS (medium) 3D object of the ref
    volatile long* node3DRefCount;  // src: GUESS (medium) refcount slot of node3D
    Opaque_140a517d0_noneVar* noneVar;  // src: GUESS (low) BSScript None variable, copied into outResult
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->objectToChangeHandle[0], (char**)&targetRef);
    refGuard.p = (char*)targetRef;
    if (targetRef) {
        node3D = (NiNode*)targetRef->Get3D2();
        node3DRefCount = (volatile long*)&node3D->_refCount;
        if (node3D) {
            // hold a ref on the 3D node while its motion type is changed
            _InterlockedIncrement(node3DRefCount);
            bhkWorld::SetMotion(node3D, this->motionType, 1, 0, this->allowActivate);
            targetRef->AddChange(4);
        } else {
            SkyrimScript_LogFormError((char*)targetRef, "has no 3d, and so cannot have its motion type changed",
                                      (VObj*)this->vm, (this->stackID), 2);
        }
        if (node3D) {
            // drop the temporary ref; destroy the node if it was the last one
            if (_InterlockedExchangeAdd(node3DRefCount, -1) == 1)
                node3D->DeleteThis();
        }
    } else {
        ((BSScript__IVirtualMachine*)this->vm)->PostErrorToLogger_2("Cannot set motion type on a None form", this->stackID, 2);
    }
    noneVar = (Opaque_140a517d0_noneVar*)BSScript_GetNoneVariable();
    *outResult = 0;
    *(unsigned*)outResult = 0;
    ((Struct_Arr_data_2*)outResult)->unk08 = 0;
    BSScript_Variable_Assign(outResult, (unsigned long long*)noneVar);  // src: GUESS (low)
    return outResult;  // src: GUESS (low)
}

// sub_140a51950  name: SkyrimScript::`anonymous namespace'::SetMotionTypeFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
SkyrimScript___A0xa72c052e__SetMotionTypeFunctor* SkyrimScript___A0xa72c052e__SetMotionTypeFunctor::Destruct_140a51950(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140a51950);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) member at +0x18, refcounted
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (freeSelf & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
