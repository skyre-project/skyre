// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "form_factory.h"
extern "C" char DAT_1417e50f0[];
extern "C" char DAT_1417e5820[];
extern "C" char DAT_14180ad00[];
extern "C" char DAT_14180db98[];
extern "C" char DAT_14180ed48[];
extern "C" char DAT_141810f38[];
extern "C" char DAT_1418114f0[];
extern "C" char DAT_141811c08[];
extern "C" char DAT_141813300[];
extern "C" char DAT_141813a58[];
extern "C" char DAT_141814eb8[];
extern "C" char DAT_141816018[];
extern "C" char DAT_141816a60[];
extern "C" char DAT_141817380[];
extern "C" char DAT_141817a30[];
extern "C" char DAT_141818618[];
extern "C" char DAT_141818cd0[];
extern "C" char DAT_141819178[];
extern "C" char DAT_141832ba0[];
extern "C" char DAT_14183a6c8[];
extern "C" char DAT_1418518d0[];
extern "C" char DAT_141852530[];
extern "C" char DAT_1418565c0[];
extern "C" char DAT_141857c18[];
extern "C" char DAT_14185b690[];

// sub_1401547a0  name: ConcreteObjectFormFactory<ScrollItem,23,100,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<ScrollItem,23> scalar deleting dtor (frees with size 0x10 when bit0 of flags set)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1401547a0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<23, ConcreteFormFactory_ScrollItem_23_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140154f80  name: ConcreteObjectFormFactory<SpellItem,22,15,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<SpellItem,22> ctor with optional scalar delete (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140154f80);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<22, ConcreteFormFactory_SpellItem_22_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14025c3e0  name: ConcreteObjectFormFactory<BGSApparatus,33,90,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSApparatus,33> ctor (vptr sequence, base init 0x21, optional sized delete when flags&1)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSApparatus(unsigned int flags) noexcept {
    SKD_FN(14025c3e0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<33, ConcreteFormFactory_BGSApparatus_33_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140263f10  name: ConcreteObjectFormFactory<BGSMovableStatic,36,42,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140263f10: ConcreteFormFactory<BGSMovableStatic,36> dtor-style vtable reset; conditional free (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMovableStatic(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140263f10);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<36, ConcreteFormFactory_BGSMovableStatic_36_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402669c0  name: ConcreteObjectFormFactory<BGSStaticCollection,35,69,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSStaticCollection,35> ctor: set vptrs, base init(0x23), optional free(this,0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSStaticCollection(unsigned int freeFlag /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402669c0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<35, ConcreteFormFactory_BGSStaticCollection_35_vftable>*)this)->DeletingDestructor(freeFlag);
}

// sub_14026d760  name: ConcreteObjectFormFactory<TESFlora,39,21,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Destructor: resets vtable to base, calls TESForm::ClearFormFactoryEntry(0x27), then optionally frees when flags & 1 (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESFlora(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14026d760);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<39, ConcreteFormFactory_TESFlora_39_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14026df10  name: ConcreteObjectFormFactory<TESFurniture,40,22,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESFurniture,40>: resets vptrs, calls base dtor, frees if flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESFurniture(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14026df10);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<40, ConcreteFormFactory_TESFurniture_40_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402702a0  name: ConcreteObjectFormFactory<TESGrass,37,9,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402702a0: ConcreteFormFactory<TESGrass,37> ctor; optional sized free when flag bit0 set
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESGrass(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402702a0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<37, ConcreteFormFactory_TESGrass_37_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402723e0  name: ConcreteObjectFormFactory<TESLevSpell,82,27,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402723e0: ConcreteFormFactory<TESLevSpell,82> ctor; optional sized delete when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1402723e0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<82, ConcreteFormFactory_TESLevSpell_82_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140273760  name: ConcreteObjectFormFactory<TESObjectLIGH,31,6,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESObjectLIGH,31> dtor: reset vptrs, base teardown, conditional sized delete.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectLIGH(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140273760);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<31, ConcreteFormFactory_TESObjectLIGH_31_vftable>*)this)->DeletingDestructor(deleteFlags);
}

// sub_140279520  name: ConcreteObjectFormFactory<TESObjectACTI,24,0,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Dtor for ConcreteFormFactory<TESObjectACTI,24>: reset vptrs, free 0x18 block, optionally free this (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectACTI(unsigned int flags) noexcept {
    SKD_FN(140279520);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<24, ConcreteFormFactory_TESObjectACTI_24_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14027d6b0  name: ConcreteObjectFormFactory<TESObjectARMO,26,1,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027d6b0: ConcreteFormFactory<TESObjectARMO,26> scalar deleting dtor (vtbl reset, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14027d6b0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<26, ConcreteFormFactory_TESObjectARMO_26_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14027f460  name: ConcreteObjectFormFactory<TESObjectBOOK,27,2,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027f460: scalar deleting dtor for ConcreteFormFactory<TESObjectBOOK,27> (vtbl swap, base dtor, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectBOOK(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14027f460);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<27, ConcreteFormFactory_TESObjectBOOK_27_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402812f0  name: ConcreteObjectFormFactory<TESObjectCONT,28,3,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402812f0: ConcreteFormFactory<TESObjectCONT,28> scalar dtor (vtable reset, base teardown, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectCONT(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402812f0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<28, ConcreteFormFactory_TESObjectCONT_28_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140282740  name: ConcreteObjectFormFactory<TESObjectDOOR,29,4,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESObjectDOOR,29> scalar deleting dtor: reset vptrs, base call 0x1d, optional sized free (0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectDOOR(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140282740);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<29, ConcreteFormFactory_TESObjectDOOR_29_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140286660  name: ConcreteObjectFormFactory<TESObjectMISC,32,7,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140286660: ConcreteFormFactory<TESObjectMISC,32> ctor/scalar-delete (vptr swap, optional sized free)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectMISC(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140286660);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<32, ConcreteFormFactory_TESObjectMISC_32_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402872b0  name: ConcreteFormFactory<TESObjectSTAT,34>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectSTAT,34> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ctor(char flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1402872b0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<34, ConcreteFormFactory_TESObjectSTAT_34_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140287c30  name: ConcreteObjectFormFactory<TESObjectTREE,38,10,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectTREE(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140287c30);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<38, ConcreteFormFactory_TESObjectTREE_38_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140323090  name: ConcreteObjectFormFactory<BGSMenuIcon,8,37,9>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteObjectFormFactory@VBGSMenuIcon@@$07$0CF@$08@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteObjectFormFactory@VBGSMenuIcon@@$07$0CF@$08)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMenuIcon(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140323090);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<8, ConcreteFormFactory_BGSMenuIcon_8_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140341990  name: ConcreteFormFactory<Script,19>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<Script,19> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140341990(char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140341990);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<19, ConcreteFormFactory_Script_19_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403877d0  name: ConcreteObjectFormFactory<TESShout,119,79,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESShout,119> ctor (deleting flag in dl): sets vtables, optional sized free of 0x10 bytes; returns this.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESShout(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403877d0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<119, ConcreteFormFactory_TESShout_119_vftable>*)this)->DeletingDestructor(deleteFlags);
}

// sub_140388a80  name: ConcreteFormFactory<TESWordOfPower,118>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWordOfPower,118> -> IFormFactory into its object in this order (RTTI))
// sub_140388a80: ConcreteFormFactory<TESWordOfPower,118> ctor; optional sized delete when bit0 of flag set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory(char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140388a80);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<118, ConcreteFormFactory_TESWordOfPower_118_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403941e0  name: ConcreteObjectFormFactory<BGSNote,48,54,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403941e0: ConcreteFormFactory<BGSNote,48> scalar deleting dtor (vptr reset, optional sized delete).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSNote(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403941e0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<48, ConcreteFormFactory_BGSNote_48_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14039c900  name: ConcreteObjectFormFactory<BGSRagdoll,106,65,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14039c900: ConcreteFormFactory<BGSRagdoll,106> dtor-style body (vtable swap, factory release, optional delete of 0x10-byte object).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSRagdoll(unsigned int flags) noexcept {
    SKD_FN(14039c900);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<106, ConcreteFormFactory_BGSRagdoll_106_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403b2e50  name: ConcreteObjectFormFactory<TESEyes,13,51,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403b2e50: TESEyes form factory ctor (ConcreteFormFactory<TESEyes,13>); frees on flag bit 0.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESEyes(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1403b2e50);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<13, ConcreteFormFactory_TESEyes_13_vftable>*)this)->DeletingDestructor(flags);
}
