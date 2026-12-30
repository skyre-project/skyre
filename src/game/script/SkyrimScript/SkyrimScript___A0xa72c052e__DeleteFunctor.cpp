// SkyrimScript___A0xa72c052e__DeleteFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__DeleteFunctor.h
#include "types/GarbageCollector.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript___A0xa72c052e__DeleteFunctor.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a42ed0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a42ed0_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a42ed0_newPtr) == 0xC, "Struct_140a42ed0_newPtr layout");
}

namespace {
// Struct_140a42ed0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a42ed0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a42ed0_oldPtr) == 0x10, "Struct_140a42ed0_oldPtr layout");
}

// Opaque_140a42da0_noneVariable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a42da0_noneVariable;

// Opaque_140a42da0_refPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a42da0_refPtr;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
struct GarbageCollector;
struct TESObjectREFR;
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char DAT_1419aad80[];
namespace {
struct RefObj {
    char pad[0x20];
    void** vt;
    volatile long rc;
};

struct RefGuard {
    RefObj* p;
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd(&p->rc, -1) - 1) & 0x3FF) == 0)
            ((void (*)(void*))p->vt[1])(&p->vt);
    }
};
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(char* other /* src: GUESS (low) */, char* embedded /* src: GUESS (low) */);  // 1409d1ad0
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a42da0  name: SkyrimScript::`anonymous namespace'::DeleteFunctor::operator()  // src: LE_MAP (??RDeleteFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot delete a None object")
// sub_140a42da0: Delete-object helper; fetches a ref-counted handle, reports None-delete, fills out-slot from a global, releases the ref.
unsigned long long* SkyrimScript___A0xa72c052e__DeleteFunctor::sub_140a42da0(unsigned long long* dst /* src: GUESS (medium) */) {
    SKD_FN(140a42da0);
    RefGuard guard;  // src: GUESS (medium)
    Opaque_140a42da0_refPtr* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->objectToDeleteHandle[0], (char**)&resolved);
    Opaque_140a42da0_refPtr* refPtr = resolved;  // src: GUESS (medium)
    guard.p = (RefObj*)refPtr;
    if (refPtr) {
        if (!TESObjectREFR_GetRefPersists((char*)refPtr)) {
            // report delete of a None/invalid target
            g_pGarbageCollector->Add((TESObjectREFR*)refPtr, 1);
        }
    } else {
        ((BSScript__IVirtualMachine*)this->vm)->PostErrorToLogger_2(str_CannotDeleteANoneObject, this->stackID, 2);
    }
    Opaque_140a42da0_noneVariable* noneVariable = (Opaque_140a42da0_noneVariable*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    *dst = 0;
    *(unsigned*)dst = 0;
    dst[1] = 0;
    BSScript_Variable_Assign(dst, (unsigned long long*)noneVariable);
    return dst;
}

// sub_140a42e80  name: SkyrimScript::`anonymous namespace'::DeleteFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a42e80: returns sub_1409b2680(a1,a2) && sub_1409d1ad0(a2, a1+0x10)
bool SkyrimScript___A0xa72c052e__DeleteFunctor::Save(char* other /* src: GUESS (low) */) {
    SKD_FN(140a42e80);
    return ((SkyrimScript__DelayFunctor*)this)->Save(other) && SkyrimScript_SaveObjectReferenceHandle(other, (char*)&this->objectToDeleteHandle[0]);
}

// sub_140a42ed0  name: SkyrimScript::`anonymous namespace'::DeleteFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a42ed0: two-predicate bool check, then swap a refcounted pointer at +0x18 with (char*)DAT_1421a36e0->+0x210.
unsigned int SkyrimScript___A0xa72c052e__DeleteFunctor::TryBindAndSwapRef(void* other /* src: GUESS (medium) */) {
    SKD_FN(140a42ed0);
    bool ok = ((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)other) && SkyrimScript_LoadObjectReferenceHandle(other, &this->objectToDeleteHandle[0]);  // src: GUESS (medium)
    Struct_140a42ed0_oldPtr* oldPtr = (Struct_140a42ed0_oldPtr*)this->vm;  // src: GUESS (medium) refcounted slot being replaced
    Struct_140a42ed0_newPtr* newPtr = (Struct_140a42ed0_newPtr*)(*(char**)&GameVM_pInstance->impl);  // src: GUESS (medium) replacement from global
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);  // take a reference on the new object
        this->vm = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)  // drop old reference, release at zero
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return (unsigned int)(bool)(ok);
}

// sub_140a506e0  name: SkyrimScript::`anonymous namespace'::DeleteFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__DeleteFunctor* SkyrimScript___A0xa72c052e__DeleteFunctor::Destruct_140a506e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a506e0);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    // Drop one reference; the last owner destroys the object.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
