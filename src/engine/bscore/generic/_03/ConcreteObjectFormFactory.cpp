// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "form_factory.h"
extern "C" char DAT_14180b3e0[];
extern "C" char DAT_1418100b8[];
extern "C" char DAT_141815528[];
extern "C" char DAT_141820e78[];
extern "C" char DAT_14182d630[];
extern "C" char DAT_14182db20[];
extern "C" char DAT_141831c60[];
extern "C" char DAT_141832150[];
extern "C" char DAT_141832ff8[];
extern "C" char DAT_141835d60[];
extern "C" char DAT_141839ed8[];
extern "C" char DAT_14183a2a8[];
extern "C" char DAT_141855700[];
extern "C" char DAT_141855c10[];

// sub_14025cd30  name: ConcreteObjectFormFactory<BGSArtObject,125,84,4>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14025cd30: ConcreteFormFactory<BGSArtObject,125> scalar deleting dtor (size 0x10 free on flag bit 0)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSArtObject(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14025cd30);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<125, ConcreteFormFactory_BGSArtObject_125_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140269900  name: ConcreteObjectFormFactory<TESCombatStyle,80,25,4>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESCombatStyle,80>: vptr fixups, sized free(0x50), optional free(0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESCombatStyle(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140269900);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<80, ConcreteFormFactory_TESCombatStyle_80_vftable>*)this)->DeletingDestructor(deleteFlags);
}

// sub_14027b5c0  name: ConcreteObjectFormFactory<TESObjectANIO,83,28,4>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027b5c0: scalar deleting dtor for ConcreteFormFactory<TESObjectANIO,83> (frees 0x10 bytes if flag&1)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectANIO(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14027b5c0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<83, ConcreteFormFactory_TESObjectANIO_83_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402b6720  name: ConcreteFormFactory<TESLandTexture,20>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLandTexture,20> -> IFormFactory into its object in this order (RTTI))
// Scalar deleting dtor: ConcreteFormFactory<TESLandTexture,20> -> IFormFactory, optional sized free.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::dtor(unsigned char flags) noexcept {
    SKD_FN(1402b6720);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<20, ConcreteFormFactory_TESLandTexture_20_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14031a280  name: ConcreteObjectFormFactory<BGSCollisionLayer,132,99,4>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSCollisionLayer,132> ctor; frees via sub_1415a743c when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSCollisionLayer(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14031a280);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<132, ConcreteFormFactory_BGSCollisionLayer_132_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14031b460  name: ConcreteFormFactory<BGSColorForm,133>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSColorForm,133> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_14031b460(char freeOnFail /* src: GUESS (low) */) noexcept {
    SKD_FN(14031b460);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<133, ConcreteFormFactory_BGSColorForm_133_vftable>*)this)->DeletingDestructor(freeOnFail);
}

// sub_14031fb60  name: ConcreteObjectFormFactory<BGSListForm,91,38,4>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<BGSListForm,91> -> IFormFactory; optionally frees (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSListForm(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14031fb60);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<91, ConcreteFormFactory_BGSListForm_91_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140320f60  name: ConcreteObjectFormFactory<BGSMaterialObject,126,85,4>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140320f60: ConcreteFormFactory<BGSMaterialObject,126> ctor; if (flags&1) delete-with-size 0x10.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMaterialObject(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140320f60);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<126, ConcreteFormFactory_BGSMaterialObject_126_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140323590  name: ConcreteFormFactory<BGSMessage,105>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMessage,105> -> IFormFactory into its object in this order (RTTI))
// sub_140323590: form factory ctor (BGSMessage,105) with optional deleting-dtor path (size 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::BGSMessage_140323590(unsigned char deleteFlag /* src: GUESS (medium) */) noexcept {
    SKD_FN(140323590);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<105, ConcreteFormFactory_BGSMessage_105_vftable>*)this)->DeletingDestructor(deleteFlag);
}

// sub_14032cdf0  name: ConcreteObjectFormFactory<BGSTextureSet,7,35,4>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteObjectFormFactory@VBGSTextureSet@@$06$0CD@$03@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteObjectFormFactory@VBGSTextureSet@@$06$0CD@$03)
// ConcreteFormFactory<BGSTextureSet,7> scalar deleting destructor (size 0x10 sized delete when a2&1).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14032cdf0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<7, ConcreteFormFactory_BGSTextureSet_7_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403408c0  name: ConcreteObjectFormFactory<TESGlobal,9,58,4>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteObjectFormFactory@VTESGlobal@@$08$0DK@$03@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteObjectFormFactory@VTESGlobal@@$08$0DK@$03)
// sub_1403408c0: ConcreteFormFactory<TESGlobal,9> teardown; resets vptr to IFormFactory, frees if flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESGlobal(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403408c0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<9, ConcreteFormFactory_TESGlobal_9_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140340d70  name: ConcreteFormFactory<TESLoadScreen,81>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLoadScreen,81> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140340d70(char flags /* src: GUESS (low) */) noexcept {
    SKD_FN(140340d70);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<81, ConcreteFormFactory_TESLoadScreen_81_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403914c0  name: ConcreteFormFactory<BGSIdleMarker,47>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSIdleMarker,47> -> IFormFactory into its object in this order (RTTI))
// Form-factory ctor/dtor-style wrapper: set vptrs, call 0x2f helper, optional free(this,0x10), return this.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_1403914c0(char flags /* src: GUESS (low) */) noexcept {
    SKD_FN(1403914c0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<47, ConcreteFormFactory_BGSIdleMarker_47_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140391ef0  name: ConcreteFormFactory<BGSKeyword,4>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSKeyword,4> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::dtor_91ef0(char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140391ef0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<4, ConcreteFormFactory_BGSKeyword_4_vftable>*)this)->DeletingDestructor(flags);
}
