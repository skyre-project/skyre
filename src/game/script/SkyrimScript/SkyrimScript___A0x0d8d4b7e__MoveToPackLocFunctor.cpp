// SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor.h"
#include <windows.h>
#include <intrin.h>
#include "types/SaveStorageWrapper.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSMemStorage.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a01580_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01580_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a01580_newPtr) == 0xC, "Struct_140a01580_newPtr layout");
}

namespace {
// Struct_140a01580_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01580_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a01580_oldPtr) == 0x10, "Struct_140a01580_oldPtr layout");
}

namespace {
// Struct_140a093c0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a093c0_holder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a093c0_holder) == 0x10, "Struct_140a093c0_holder layout");
}

namespace {
// Struct_140a014e0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a014e0_record {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140a014e0_record) == 0x18, "Struct_140a014e0_record layout");
}

// Opaque_140a01410_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a01410_src;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle /* src: GUESS (low) */, char** out /* src: GUESS (low) */);  // 14018ff80
extern "C" void Actor_InitPackageLocations_867d0(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 1406867d0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst /* src: GUESS (low) */, unsigned long long* src /* src: GUESS (low) */);  // 141491b00
extern "C" char str_1419956c0[];
namespace {
struct RefRelease {
    char* p;  // src: GUESS (medium)
    ~RefRelease() {
        // Drop the reference count at +0x28; the last release calls the object's vtable slot 1.
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
struct RecRef {
    char* p;
    RecRef(char* q) : p(q) {}
    ~RecRef() {
        if (p) {
            if ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" char GameScript_WriteFormIDToSave(SaveStorageWrapper* a, unsigned b);  // 1409cf9b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool SkyrimScript_DelayFunctor_Load(void* a, void* b);  // 1409b2890
extern "C" void SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, unsigned* out);  // 1409cfa00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" char DAT_1421a36e0[];
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a01410  name: SkyrimScript::`anonymous namespace'::MoveToPackLocFunctor::operator()  // src: LE_MAP (??RMoveToPackLocFunctor@?A0xa13919fd@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot move a None actor or an actor that does n...")
// sub_140a01410: resolve actor handle to package location into out-struct a2; release ref on exit.
unsigned long long* SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor::GetReferenceVariable(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a01410);
    char* refPtr = 0;  // src: GUESS (medium)
    // Resolve the handle at +0x10 to a smart pointer; released by guard on exit.
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actorToMoveHandle, &refPtr);
    RefRelease guard = {refPtr};  // src: GUESS (medium)
    if (refPtr || !*(unsigned long long*)0xF8) {
        Actor_InitPackageLocations_867d0(refPtr, 0);
    } else {
        char* target = (char*)this->vm;  // src: GUESS (medium)
        (*(void (**)(char*, const char*, unsigned, int))(*(char**)target + 0x10))(
            target, str_CannotMoveANoneActorOrAnActorThatDoesNotHave, this->stackID, 2);
    }
    Opaque_140a01410_src* src = (Opaque_140a01410_src*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    out[0] = 0;
    *(int*)out = 0;
    out[1] = 0;
    BSScript_Variable_Assign(out, (unsigned long long*)src);
    return out;
}

// sub_140a014e0  name: SkyrimScript::`anonymous namespace'::MoveToPackLocFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
char SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor::MatchEventForHandle(SaveStorageWrapper* query /* src: GUESS (medium) */) {
    SKD_FN(140a014e0);
    char found = ((SkyrimScript__DelayFunctor*)this)->Save(query);  // src: GUESS (medium) first check result
    if (found) {
        unsigned key = 0;  // src: GUESS (medium) value read from record +0x14
        Struct_140a014e0_record* record = 0;  // src: GUESS (high) out-param of BSPointerHandle::get
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->actorToMoveHandle, (char**)&record);
        RecRef recGuard(((char*)record));  // src: GUESS (high) RAII refcount release
        if (record)
            key = record->formID;
        char matched = GameScript_WriteFormIDToSave(query, key);  // src: GUESS (medium) match result
        return matched;  // src: GUESS (low)
    }
    return found;  // src: GUESS (low)
}

// sub_140a01580  name: SkyrimScript::`anonymous namespace'::MoveToPackLocFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a01580: resolve a form via sub_1409b2890/cfa00, cache a dword at +0x10, and swap a refcounted ptr at +0x18 from the global at 0x1421a36e0.
unsigned int SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor::UpdateFormAndRefPtr(BSMemStorage* param2 /* src: GUESS (low) */) {
    SKD_FN(140a01580);
    TESForm* self /* src: GUESS (high) */ = (TESForm*)this;
    bool ok = SkyrimScript_DelayFunctor_Load(self, param2);  // src: GUESS (medium)
    if (ok) {
        unsigned int formId = 0;  // src: GUESS (medium)
        int tmpOut;  // src: GUESS (low)
        SkyrimScript_ReadFormIDFromSave(param2, &formId);
        if (formId) {
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            if (form) {
                if (form->formType == 0x3E)
                    self->formFlags = *Actor_GetActorHandle((char*)form, (unsigned*)&tmpOut);
            }
        }
    }
    // swap the refcounted pointer at +0x18 for the global's current value
    Struct_140a01580_oldPtr* oldPtr = (Struct_140a01580_oldPtr*)*(char**)&self->inGameFormFlags;  // src: GUESS (medium)
    Struct_140a01580_newPtr* newPtr = (Struct_140a01580_newPtr*)*(char**)(*(char**)GameVM_pInstance + 0x210);  // src: GUESS (medium)
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        *(char**)&self->inGameFormFlags = (char*)newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return (unsigned int)(bool)(ok);
}

// sub_140a093c0  name: SkyrimScript::`anonymous namespace'::MoveToPackLocFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// Release refcounted member at +0x18, run sub_1409b2650 on this, optionally call sub_1415a743c(this, 0x20); returns this.
SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor* SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor::Destruct_140a093c0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a093c0);
    Struct_140a093c0_holder* holder = (Struct_140a093c0_holder*)this->vm;  // src: GUESS (medium) refcounted member at +0x18
    // Drop one reference; release through the object's slot 0 when the count hits 1.
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
