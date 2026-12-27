// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e50f0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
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
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401547a0);
    try {
        *(void**)this = ConcreteFormFactory_ScrollItem_23_vftable;
        IFormFactory_UnregisterFormFactory(0x17);
        *(void**)this = IFormFactory_vftable;
        // bit0 is the "free storage" flag from the deleting-dtor convention
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140154f80  name: ConcreteObjectFormFactory<SpellItem,22,15,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<SpellItem,22> ctor with optional scalar delete (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140154f80);
    try {
        (*(void**)this) = ConcreteFormFactory_SpellItem_22_vftable;
        IFormFactory_UnregisterFormFactory(0x16);
        (*(void**)this) = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14025c3e0  name: ConcreteObjectFormFactory<BGSApparatus,33,90,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSApparatus,33> ctor (vptr sequence, base init 0x21, optional sized delete when flags&1)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSApparatus(unsigned int flags) {
    SKD_FN(14025c3e0);
    try {
        *((void**)this) = ConcreteFormFactory_BGSApparatus_33_vftable;
        IFormFactory_UnregisterFormFactory(0x21);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140263f10  name: ConcreteObjectFormFactory<BGSMovableStatic,36,42,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140263f10: ConcreteFormFactory<BGSMovableStatic,36> dtor-style vtable reset; conditional free (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMovableStatic(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140263f10);
    try {
        *((void**)this) = ConcreteFormFactory_BGSMovableStatic_36_vftable;
        IFormFactory_UnregisterFormFactory(0x24);
        *((void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402669c0  name: ConcreteObjectFormFactory<BGSStaticCollection,35,69,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSStaticCollection,35> ctor: set vptrs, base init(0x23), optional free(this,0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSStaticCollection(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1402669c0);
    try {
        *((void**)this) = ConcreteFormFactory_BGSStaticCollection_35_vftable;
        IFormFactory_UnregisterFormFactory(0x23);
        *((void**)this) = IFormFactory_vftable;
        if ((freeFlag & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14026d760  name: ConcreteObjectFormFactory<TESFlora,39,21,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Destructor: resets vtable to base, calls TESForm::ClearFormFactoryEntry(0x27), then optionally frees when flags & 1 (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESFlora(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026d760);
    void** vptr = (void**)this;  // src: GUESS (medium) first qword is the vtable slot
    try {
        *vptr = ConcreteFormFactory_TESFlora_39_vftable;
        IFormFactory_UnregisterFormFactory(0x27);
        *vptr = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14026df10  name: ConcreteObjectFormFactory<TESFurniture,40,22,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESFurniture,40>: resets vptrs, calls base dtor, frees if flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESFurniture(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026df10);
    try {
        // vptr is reset to the factory's vtable before the base dtor runs
        *(void**)this = ConcreteFormFactory_TESFurniture_40_vftable;
        IFormFactory_UnregisterFormFactory(0x28);
        *(void**)this = IFormFactory_vftable;
        // bit0 of flags requests freeing the object (size 0x10)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402702a0  name: ConcreteObjectFormFactory<TESGrass,37,9,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402702a0: ConcreteFormFactory<TESGrass,37> ctor; optional sized free when flag bit0 set
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESGrass(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402702a0);
    try {
        *((void**)this) = ConcreteFormFactory_TESGrass_37_vftable;
        IFormFactory_UnregisterFormFactory(0x25);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402723e0  name: ConcreteObjectFormFactory<TESLevSpell,82,27,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402723e0: ConcreteFormFactory<TESLevSpell,82> ctor; optional sized delete when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402723e0);
    try {
        *(void**)this = ConcreteFormFactory_TESLevSpell_82_vftable;
        IFormFactory_UnregisterFormFactory(0x52);
        *(void**)this = IFormFactory_vftable;
        // flags bit 0 set: free the object with size 0x10 (sized delete)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140273760  name: ConcreteObjectFormFactory<TESObjectLIGH,31,6,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESObjectLIGH,31> dtor: reset vptrs, base teardown, conditional sized delete.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectLIGH(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140273760);
    try {
        // vptr is set to the LIGH base vtable first, then the base teardown runs
        *(void**)this = ConcreteFormFactory_TESObjectLIGH_31_vftable;
        IFormFactory_UnregisterFormFactory(0x1F);
        *(void**)this = IFormFactory_vftable;
        if (deleteFlags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140279520  name: ConcreteObjectFormFactory<TESObjectACTI,24,0,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Dtor for ConcreteFormFactory<TESObjectACTI,24>: reset vptrs, free 0x18 block, optionally free this (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectACTI(unsigned int flags) {
    SKD_FN(140279520);
    try {
        ((void**)this)[0] = ConcreteFormFactory_TESObjectACTI_24_vftable;
        IFormFactory_UnregisterFormFactory(0x18);
        ((void**)this)[0] = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14027d6b0  name: ConcreteObjectFormFactory<TESObjectARMO,26,1,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027d6b0: ConcreteFormFactory<TESObjectARMO,26> scalar deleting dtor (vtbl reset, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14027d6b0);
    try {
        *(void**)this = ConcreteFormFactory_TESObjectARMO_26_vftable;
        IFormFactory_UnregisterFormFactory(0x1a);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14027f460  name: ConcreteObjectFormFactory<TESObjectBOOK,27,2,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027f460: scalar deleting dtor for ConcreteFormFactory<TESObjectBOOK,27> (vtbl swap, base dtor, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectBOOK(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14027f460);
    *(void**)this = ConcreteFormFactory_TESObjectBOOK_27_vftable;
    IFormFactory_UnregisterFormFactory(0x1b);  // base dtor; 0x1b is the form-factory index (27)
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)  // bit 0 set: free the 0x10-byte object
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1402812f0  name: ConcreteObjectFormFactory<TESObjectCONT,28,3,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402812f0: ConcreteFormFactory<TESObjectCONT,28> scalar dtor (vtable reset, base teardown, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectCONT(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402812f0);
    try {
        // first vtable: derived-class vtable
        *(void**)this = ConcreteFormFactory_TESObjectCONT_28_vftable;
        IFormFactory_UnregisterFormFactory(0x1Cu);
        // reset to base-class vtable before the base teardown
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags requests freeing the 0x10-byte object
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140282740  name: ConcreteObjectFormFactory<TESObjectDOOR,29,4,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESObjectDOOR,29> scalar deleting dtor: reset vptrs, base call 0x1d, optional sized free (0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectDOOR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140282740);
    try {
        *(void**)this = ConcreteFormFactory_TESObjectDOOR_29_vftable;
        IFormFactory_UnregisterFormFactory(0x1d);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags requests freeing the object's storage (sized delete, 0x10 bytes)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140286660  name: ConcreteObjectFormFactory<TESObjectMISC,32,7,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140286660: ConcreteFormFactory<TESObjectMISC,32> ctor/scalar-delete (vptr swap, optional sized free)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectMISC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140286660);
    try {
        ((void**)this)[0] = ConcreteFormFactory_TESObjectMISC_32_vftable;
        IFormFactory_UnregisterFormFactory(0x20);
        ((void**)this)[0] = IFormFactory_vftable;
        // bit 0 requests the sized free path (scalar deleting destructor)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402872b0  name: ConcreteFormFactory<TESObjectSTAT,34>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectSTAT,34> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ctor(char flags /* src: GUESS (high) */) {
    SKD_FN(1402872b0);
    try {
        *(char**)this = ConcreteFormFactory_TESObjectSTAT_34_vftable;
        IFormFactory_UnregisterFormFactory(0x22);
        *(char**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140287c30  name: ConcreteObjectFormFactory<TESObjectTREE,38,10,3>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectTREE(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140287c30);
    try {
        *((void**)this) = ConcreteFormFactory_TESObjectTREE_38_vftable;
        IFormFactory_UnregisterFormFactory(0x26);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140323090  name: ConcreteObjectFormFactory<BGSMenuIcon,8,37,9>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteObjectFormFactory@VBGSMenuIcon@@$07$0CF@$08@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteObjectFormFactory@VBGSMenuIcon@@$07$0CF@$08)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMenuIcon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140323090);
    *(void**)this = ConcreteFormFactory_BGSMenuIcon_8_vftable;
    IFormFactory_UnregisterFormFactory(8);
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140341990  name: ConcreteFormFactory<Script,19>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<Script,19> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140341990(char flags /* src: GUESS (medium) */) {
    SKD_FN(140341990);
    // first qword is the vtable pointer (__vftable at offset 0)
    (*(void**)this) = ConcreteFormFactory_Script_19_vftable;
    IFormFactory_UnregisterFormFactory(0x13);  // TESForm::ClearFormFactoryEntry
    (*(void**)this) = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1403877d0  name: ConcreteObjectFormFactory<TESShout,119,79,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESShout,119> ctor (deleting flag in dl): sets vtables, optional sized free of 0x10 bytes; returns this.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESShout(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403877d0);
    try {
        (*(void**)this) = ConcreteFormFactory_TESShout_119_vftable;
        IFormFactory_UnregisterFormFactory(0x77);  // TESForm::ClearFormFactoryEntry
        (*(void**)this) = IFormFactory_vftable;
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140388a80  name: ConcreteFormFactory<TESWordOfPower,118>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWordOfPower,118> -> IFormFactory into its object in this order (RTTI))
// sub_140388a80: ConcreteFormFactory<TESWordOfPower,118> ctor; optional sized delete when bit0 of flag set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory(char flags /* src: GUESS (medium) */) {
    SKD_FN(140388a80);
    try {
        *(void**)this = ConcreteFormFactory_TESWordOfPower_118_vftable;
        IFormFactory_UnregisterFormFactory(0x76);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403941e0  name: ConcreteObjectFormFactory<BGSNote,48,54,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403941e0: ConcreteFormFactory<BGSNote,48> scalar deleting dtor (vptr reset, optional sized delete).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSNote(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403941e0);
    try {
        (*(void**)this) = ConcreteFormFactory_BGSNote_48_vftable;  // vptr at offset 0, reset to base-class vtable first
        IFormFactory_UnregisterFormFactory(0x30);
        (*(void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);  // bit 1 set: sized delete
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14039c900  name: ConcreteObjectFormFactory<BGSRagdoll,106,65,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14039c900: ConcreteFormFactory<BGSRagdoll,106> dtor-style body (vtable swap, factory release, optional delete of 0x10-byte object).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSRagdoll(unsigned int flags) {
    SKD_FN(14039c900);
    try {
        *(void**)this = ConcreteFormFactory_BGSRagdoll_106_vftable;
        IFormFactory_UnregisterFormFactory(0x6a);
        *(void**)this = IFormFactory_vftable;
        // flag bit 0: also free the 0x10-byte object
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1403b2e50  name: ConcreteObjectFormFactory<TESEyes,13,51,9>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403b2e50: TESEyes form factory ctor (ConcreteFormFactory<TESEyes,13>); frees on flag bit 0.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESEyes(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403b2e50);
    try {
        *(void**)this = ConcreteFormFactory_TESEyes_13_vftable;
        IFormFactory_UnregisterFormFactory(0xDu);
        *(void**)this = IFormFactory_vftable;
        // bit 0 requests freeing the object via the deleter
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
