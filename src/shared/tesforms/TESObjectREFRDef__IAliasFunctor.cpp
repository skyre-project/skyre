// TESObjectREFRDef__IAliasFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFRDef__IAliasFunctor.h
#include "polymorphic_object.h"
#include "types/TESObjectREFRDef__IAliasFunctor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140383d10_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383d10_holder {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140383d10_holder) == 0x10, "Struct_140383d10_holder layout");
}
extern "C" char DAT_141840150[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

// sub_140383d10  name: TESObjectREFRDef__IAliasFunctor::~TESObjectREFRDef__IAliasFunctor  // src: GUESS (confidence: medium) (releases refcounted member at +8, resets vtable to IAliasFunctor base, returns it)
void** TESObjectREFRDef__IAliasFunctor::Destruct() {
    SKD_FN(140383d10);
    Struct_140383d10_holder* holder = (Struct_140383d10_holder*)*(void**)&this->unk08;  // src: GUESS (medium) refcounted object pointed to by unk08
    // Drop one reference; the last owner calls the holder's release slot.
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    ((void**)this)[0] = TESObjectREFRDef_IAliasFunctor_vftable;
    return (void**)TESObjectREFRDef_IAliasFunctor_vftable;
}

// sub_140384aa0  name: TESObjectREFRDef::IAliasFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GIAliasFunctor@TESObjectREFRDef@@UAEPAXI@Z, matched by vtable slot 0x0 of TESObjectREFRDef::IAliasFunctor)
// sub_140384aa0: IAliasFunctor scalar deleting destructor (vtable store, optional free(this, 8))
TESObjectREFRDef__IAliasFunctor* TESObjectREFRDef__IAliasFunctor::Destruct_140384aa0(char flags /* src: GUESS (high) */) {
    SKD_FN(140384aa0);
    *((void**)this) = TESObjectREFRDef_IAliasFunctor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;
}

// sub_1409ecf60  name: IAliasFunctor::IAliasFunctor  // src: GUESS (confidence: low) (calls base init at self+8, stores vtable pointer at offset 0, returns vtable; constructor shape)
// sub_1409ecf60: IAliasFunctor-style ctor thunk; base init at +8, set vptr, return vtable.
void** TESObjectREFRDef__IAliasFunctor::IAliasFunctor() {
    SKD_FN(1409ecf60);
    BSFixedString_Release((void**)this + 1);
    *((void**)this) = TESObjectREFRDef_IAliasFunctor_vftable;
    return (void**)TESObjectREFRDef_IAliasFunctor_vftable;
}
