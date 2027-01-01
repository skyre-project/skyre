// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417df350[];
#include "form_factory.h"
extern "C" char DAT_14180bb78[];
extern "C" char DAT_14180e0a8[];
extern "C" char DAT_14180f8c8[];
extern "C" char DAT_1418121d8[];
extern "C" char DAT_141812dd8[];
extern "C" char DAT_141815a40[];
extern "C" char DAT_1418197c8[];
extern "C" char DAT_14181abe8[];
namespace {
struct BaseGuard {
    void* p;
    // restore the base vtable on scope exit
    ~BaseGuard() { *(void**)p = IFormFactory_vftable; }
};
}

// sub_14025dd20  name: ConcreteObjectFormFactory<BGSConstructibleObject,49,63,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSConstructibleObject(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14025dd20);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<49, ConcreteFormFactory_BGSConstructibleObject_49_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140264690  name: ConcreteObjectFormFactory<BGSOutfit,124,83,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSOutfit(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(140264690);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<124, ConcreteFormFactory_BGSOutfit_124_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140268720  name: ConcreteObjectFormFactory<TESAmmo,42,20,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140268720: ConcreteFormFactory<TESAmmo,42> ctor; optional scalar delete (size 0x10) when flags&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESAmmo(unsigned int flags) noexcept {
    SKD_FN(140268720);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<42, ConcreteFormFactory_TESAmmo_42_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140270c50  name: ConcreteFormFactory<TESKey,45>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESKey,45> -> IFormFactory into its object in this order (RTTI))
// sub_140270c50: ConcreteFormFactory<TESKey,45> scalar deleting dtor (vtable swap, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140270c50(unsigned char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140270c50);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<45, ConcreteFormFactory_TESKey_45_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140271b20  name: ConcreteObjectFormFactory<TESLevItem,53,18,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// deleting destructor of ConcreteFormFactory<TESLevItem,53>
#include "call_noexcept.h"

ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESLevItem(unsigned int flags) noexcept {
    SKD_FN(140271b20);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<53, ConcreteFormFactory_TESLevItem_53_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14027bdf0  name: ConcreteObjectFormFactory<TESObjectARMA,102,57,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027bdf0: scalar-deleting-style dtor for ConcreteFormFactory<TESObjectARMA,102>; resets vptrs, optional sized free.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectARMA(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14027bdf0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<102, ConcreteFormFactory_TESObjectARMA_102_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140288780  name: ConcreteObjectFormFactory<TESObjectWEAP,41,12,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140288780: ConcreteFormFactory<TESObjectWEAP,41> ctor / scalar-deleting dtor (vptr writes, sub_1401e2e40(0x29), optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectWEAP(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140288780);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<41, ConcreteFormFactory_TESObjectWEAP_41_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14028ec70  name: ConcreteFormFactory<TESSoulGem,52>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESSoulGem,52> -> IFormFactory into its object in this order (RTTI))
// sub_14028ec70: IFormFactory-derived ConcreteFormFactory<TESSoulGem,52> ctor + optional sized delete (scalar deleting dtor).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_14028ec70(char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14028ec70);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<52, ConcreteFormFactory_TESSoulGem_52_vftable>*)this)->DeletingDestructor(flags);
}
