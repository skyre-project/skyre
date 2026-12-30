// SkyrimScript___A0xa72c052e__TetherFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__TetherFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimScript___A0xa72c052e__TetherFunctor.h"
#include <stdint.h>
#include "types/SkyrimVM.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a51630_heldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a51630_heldObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a51630_heldObj) == 0x10, "Struct_140a51630_heldObj layout");
}

// Opaque_140a51500_cartLive: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a51500_cartLive;

// Opaque_140a51500_horseHeld: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a51500_horseHeld;

// Opaque_140a51500_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a51500_record;
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* stream /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */);  // 1409d1ad0
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(long long* a1, unsigned* a2);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void bhkCartTether_Create(void* a, void* b);  // 1403f83c0
extern "C" char DAT_1419a8520[];
namespace {
__forceinline void release_ref(char* obj) {
    if (((_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(obj + 0x20))->DeleteThis();
}
struct RefHold {
    char* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) release_ref(p);
    }
};
}
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a44850  name: SkyrimScript::`anonymous namespace'::TetherFunctor::Save  // src: LE_MAP (?Save@TetherFunctor@?A0xfa5e5c7d@SkyrimScript@@UBE_NAAVBSStorage@@@Z, grow rv6 G3)
// Serialize base and two uint32 fields (+0x10, +0x14)
bool SkyrimScript___A0xa72c052e__TetherFunctor::Load(void* stream /* src: GUESS (medium) */) {
    SKD_FN(140a44850);
    bool r = ((SkyrimScript__DelayFunctor*)this)->Save(stream) != 0;  // src: GUESS (low)
    r &= SkyrimScript_SaveObjectReferenceHandle(stream, (unsigned*)&this->cartHandle[0]);
    r &= SkyrimScript_SaveObjectReferenceHandle(stream, (unsigned*)&this->horseHandle[0]);
    return r;
}

// sub_140a448a0  name: SkyrimScript::`anonymous namespace'::TetherFunctor::Load  // src: LE_MAP (?Load@TetherFunctor@?A0xfa5e5c7d@SkyrimScript@@MAE_NABVBSStorage@@I@Z, grow rv6 G3)
// Deserialize base and two uint32 fields (+0x10, +0x14) and assign refcounted pointer at +0x18
unsigned int SkyrimScript___A0xa72c052e__TetherFunctor::Load_140a448a0(long long* stream /* src: GUESS (low) */) {
    SKD_FN(140a448a0);
    bool r /* src: GUESS (medium) */ = ((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream) != 0;
    r &= SkyrimScript_LoadObjectReferenceHandle(stream, (unsigned*)&this->cartHandle[0]);
    r &= SkyrimScript_LoadObjectReferenceHandle(stream, (unsigned*)&this->horseHandle[0]);
    RefObj* newPtr /* src: GUESS (medium) */ = (RefObj*)GameVM_pInstance->impl;
    RefObj* oldPtr /* src: GUESS (medium) */ = (RefObj*)this->virtualMachine;
    if (newPtr != oldPtr) {
        if (newPtr) {
            _InterlockedIncrement(&newPtr->refCount);
        }
        this->virtualMachine = newPtr;
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->refCount, -1) == 1) {
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return (unsigned int)(bool)(r);
}

// sub_140a51500  name: SkyrimScript::`anonymous namespace'::TetherFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
unsigned long long* SkyrimScript___A0xa72c052e__TetherFunctor::BindCartAndHorse(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a51500);
    RefHold guard;  // src: GUESS (medium) releases refs on every exit path
    Opaque_140a51500_cartLive* cartRef = 0;  // src: GUESS (medium) first handle from this+0x10
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->cartHandle[0], (char**)&cartRef);
    Opaque_140a51500_horseHeld* horseRef = 0;  // src: GUESS (medium) second handle from this+0x14
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->horseHandle[0], (char**)&horseRef);
    Opaque_140a51500_horseHeld* horseHeld = horseRef;  // src: GUESS (medium) kept for release after bind
    Opaque_140a51500_cartLive* cartLive = cartRef;  // src: GUESS (low) working copy of cart ref
    if (cartRef && horseRef) {
        bhkCartTether_Create(cartRef, horseRef);
    } else {
        char* logObj = (char*)this->virtualMachine;  // src: GUESS (low) logger object
        (*(void (**)(void*, const char*, unsigned, int))(*(char**)logObj + 0x10))(
            logObj, str_EitherCartOrHorseAreNullptrDuringTether, this->stackID, 2);
    }
    // None variable from BSScript_GetNoneVariable is the result source
    Opaque_140a51500_record* record = (Opaque_140a51500_record*)BSScript_GetNoneVariable();  // src: GUESS (low) result record source
    *out = 0;
    *(unsigned*)out = 0;
    out[1] = 0;
    // Variant::operator= copies the record into out
    BSScript_Variable_Assign(out, (unsigned long long*)record);
    if (horseHeld) {
        release_ref((char*)horseHeld);
        cartLive = cartRef;
    }
    if (cartLive)
        release_ref((char*)cartLive);
    return out;
}

// sub_140a51630  name: SkyrimScript::`anonymous namespace'::TetherFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__TetherFunctor* SkyrimScript___A0xa72c052e__TetherFunctor::Destruct_140a51630(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a51630);
    Struct_140a51630_heldObj* heldObj = (Struct_140a51630_heldObj*)this->virtualMachine;  // src: GUESS (medium) held object at +0x18
    if (heldObj && _InterlockedExchangeAdd((volatile long*)&heldObj->refCount, -1) == 1)  // src: GUESS (medium) refcount at +8, last reference releases it
        ((PolymorphicObject*)heldObj)->DeletingDtor(1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low) base class destructor
    if (flags & 1)
        operator_delete_sized(this, 0x20);  // frees this with size 0x20 when bit 0 is set
    return this;  // src: GUESS (low) returns this for the deleting dtor
}
