// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141852cf0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141854d28[];
extern "C" char DAT_141855178[];
extern "C" char DAT_141856170[];
extern "C" char DAT_141858738[];
extern "C" char DAT_141859da0[];
extern "C" char DAT_14185b250[];
extern "C" char DAT_14185bab0[];
extern "C" char DAT_14185fc38[];
extern "C" char DAT_1418610e8[];
extern "C" char DAT_1418e7bc8[];

// sub_1403892b0  name: ConcreteFormFactory<BGSAssociationType,123>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAssociationType,123> -> IFormFactory into its object in this order (RTTI))
// FormFactory<BGSAssociationType,123> scalar teardown: set vptrs, base teardown, optional free(this,0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_1403892b0(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1403892b0);
    try {
        *(void**)this = ConcreteFormFactory_BGSAssociationType_123_vftable;
        IFormFactory_UnregisterFormFactory(0x7B);
        *(void**)this = IFormFactory_vftable;
        if (freeFlag & 1)
            operator_delete_sized(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14038f2f0  name: ConcreteFormFactory<BGSEquipSlot,120>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSEquipSlot,120> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(14038f2f0);
    try {
        *(void**)this = ConcreteFormFactory_BGSEquipSlot_120_vftable;
        IFormFactory_UnregisterFormFactory(0x78);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14038fed0  name: ConcreteObjectFormFactory<BGSHeadPart,12,52,5>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteObjectFormFactory@VBGSHeadPart@@$0M@$0DE@$04@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteObjectFormFactory@VBGSHeadPart@@$0M@$0DE@$04)
// ConcreteFormFactory<BGSHeadPart,12> ctor; if (flags&1) sized-free(this,16); returns this.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSHeadPart(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038fed0);
    try {
        // first word of the object is the vtable pointer; it is set again after the base call
        (*(void**)this) = ConcreteFormFactory_BGSHeadPart_12_vftable;
        IFormFactory_UnregisterFormFactory(12);
        (*(void**)this) = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1403931f0  name: ConcreteFormFactory<BGSMovementType,127>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMovementType,127> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_1403931f0(char flags /* src: GUESS (low) */) {
    SKD_FN(1403931f0);
    *(void**)this = ConcreteFormFactory_BGSMovementType_127_vftable;
    IFormFactory_UnregisterFormFactory(0x7Fu);
    *(void**)this = IFormFactory_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1403a4520  name: ConcreteObjectFormFactory<BGSRelationship,121,80,5>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403a4520: ConcreteFormFactory<BGSRelationship,121> ctor/deleting-dtor body; optional free of size 0x10
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSRelationship(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1403a4520);
    try {
        // vtable is set to the base type, then the base init runs, then the derived vtable is set
        *(void**)this = ConcreteFormFactory_BGSRelationship_121_vftable;
        IFormFactory_UnregisterFormFactory(0x79);
        *(void**)this = IFormFactory_vftable;
        if ((freeFlag & 1) != 0)
            ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403aeaf0  name: ConcreteFormFactory<BGSVoiceType,98>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSVoiceType,98> -> IFormFactory into its object in this order (RTTI))
// sub_1403aeaf0: ConcreteFormFactory<BGSVoiceType,98> ctor; sets vtables, optional delete on flag bit 0, returns this
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_1403aeaf0(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1403aeaf0);
    try {
        *(void**)this = ConcreteFormFactory_BGSVoiceType_98_vftable;
        IFormFactory_UnregisterFormFactory(0x62);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags: release the object after the vtable is set
        if (flags & 1)
            operator_delete_sized(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403b26e0  name: ConcreteFormFactory<TESClass,10>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESClass,10> -> IFormFactory into its object in this order (RTTI))
// ctor: ConcreteFormFactory<TESClass,10> -> IFormFactory vtable, optional sized free when flags&1
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_1403b26e0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1403b26e0);
    try {
        // first vtable: base factory interface
        *((void**)this) = ConcreteFormFactory_TESClass_10_vftable;
        IFormFactory_UnregisterFormFactory(0xA);
        // second vtable: concrete factory
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403b3570  name: ConcreteFormFactory<TESFaction,11>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESFaction,11> -> IFormFactory into its object in this order (RTTI))
// sub_1403b3570: ctor-like init of IFormFactory/ConcreteFormFactory<TESFaction,11>; optional dealloc-style call when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_1403b3570(char flags /* src: GUESS (medium) */) {
    SKD_FN(1403b3570);
    try {
        *((void**)this) = ConcreteFormFactory_TESFaction_11_vftable;
        IFormFactory_UnregisterFormFactory(0xB);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403cde50  name: ConcreteObjectFormFactory<TESQuest,77,46,5>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403cde50: ConcreteFormFactory<TESQuest,77> ctor (IFormFactory base), optional sized delete on bit0.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403cde50);
    try {
        // First qword of the object is the vtable pointer; it is rewritten twice around the form-factory cleanup call.
        (*(void**)this) = ConcreteFormFactory_TESQuest_77_vftable;
        IFormFactory_UnregisterFormFactory(0x4d);
        (*(void**)this) = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1403e2f90  name: ConcreteFormFactory<TESRace,14>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESRace,14> -> IFormFactory into its object in this order (RTTI))
// sub_1403e2f90: scalar-deleting form-factory dtor (vptr reset, sub_1401e2e40(14), optional sized free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_1403e2f90(char flags /* src: GUESS (medium) */) {
    SKD_FN(1403e2f90);
    try {
        *((void**)this) = ConcreteFormFactory_TESRace_14_vftable;
        IFormFactory_UnregisterFormFactory(0xE);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 of flags selects the sized free (scalar deleting destructor)
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140535f80  name: ConcreteObjectFormFactory<BGSStoryManagerEventNode,114,93,5>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Ctor for ConcreteFormFactory<BGSStoryManagerEventNode,114>: register type 0x72, optional sized delete (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSStoryManagerEventNode(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140535f80);
    try {
        *(void**)this = ConcreteFormFactory_BGSStoryManagerEventNode_114_vftable;
        IFormFactory_UnregisterFormFactory(0x72);
        *(void**)this = IFormFactory_vftable;
        if ((flag & 1) != 0)
            ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}
