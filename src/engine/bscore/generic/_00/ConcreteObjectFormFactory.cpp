// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14180bb78[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14180e0a8[];
extern "C" char DAT_14180f8c8[];
extern "C" char DAT_1418121d8[];
extern "C" char DAT_141812dd8[];
namespace {
struct BaseGuard {
    void* p;
    // restore the base vtable on scope exit
    ~BaseGuard() { *(void**)p = IFormFactory_vftable; }
};
}
extern "C" char DAT_141815a40[];
extern "C" char DAT_1418197c8[];
extern "C" char DAT_14181abe8[];

// sub_14025dd20  name: ConcreteObjectFormFactory<BGSConstructibleObject,49,63,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSConstructibleObject(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025dd20);
    *(void**)this = ConcreteFormFactory_BGSConstructibleObject_49_vftable;
    IFormFactory_UnregisterFormFactory(0x31);
    *(void**)this = IFormFactory_vftable;
    // bit 0 of flags requests the scalar delete (free) of the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140264690  name: ConcreteObjectFormFactory<BGSOutfit,124,83,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSOutfit(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140264690);
    try {
        *((void**)this) = ConcreteFormFactory_BGSOutfit_124_vftable;
        IFormFactory_UnregisterFormFactory(0x7C);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 of flags requests freeing the object's storage
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10u);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140268720  name: ConcreteObjectFormFactory<TESAmmo,42,20,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140268720: ConcreteFormFactory<TESAmmo,42> ctor; optional scalar delete (size 0x10) when flags&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESAmmo(unsigned int flags) {
    SKD_FN(140268720);
    try {
        *(void**)this = ConcreteFormFactory_TESAmmo_42_vftable;
        IFormFactory_UnregisterFormFactory(0x2a);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140270c50  name: ConcreteFormFactory<TESKey,45>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESKey,45> -> IFormFactory into its object in this order (RTTI))
// sub_140270c50: ConcreteFormFactory<TESKey,45> scalar deleting dtor (vtable swap, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140270c50(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140270c50);
    *(void**)this = ConcreteFormFactory_TESKey_45_vftable;
    IFormFactory_UnregisterFormFactory(0x2d);
    *(void**)this = IFormFactory_vftable;
    // bit 0 of flags selects the deleting variant: free the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140271b20  name: ConcreteObjectFormFactory<TESLevItem,53,18,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// deleting destructor of ConcreteFormFactory<TESLevItem,53>
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESLevItem(unsigned flags) {
    SKD_FN(140271b20);
    *(void**)this = ConcreteFormFactory_TESLevItem_53_vftable;
    {
        BaseGuard g;
        g.p = this;
        IFormFactory_UnregisterFormFactory(0x35);
    }
    // bit 0 of flags: release the 0x10-byte storage
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14027bdf0  name: ConcreteObjectFormFactory<TESObjectARMA,102,57,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027bdf0: scalar-deleting-style dtor for ConcreteFormFactory<TESObjectARMA,102>; resets vptrs, optional sized free.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectARMA(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14027bdf0);
    try {
        // First vptr: base-class vtable while the derived parts are torn down.
        *(void**)this = ConcreteFormFactory_TESObjectARMA_102_vftable;
        IFormFactory_UnregisterFormFactory(0x66);
        // Final vptr for this class.
        *(void**)this = IFormFactory_vftable;
        // Bit 0 of flags requests freeing the object itself.
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140288780  name: ConcreteObjectFormFactory<TESObjectWEAP,41,12,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140288780: ConcreteFormFactory<TESObjectWEAP,41> ctor / scalar-deleting dtor (vptr writes, sub_1401e2e40(0x29), optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESObjectWEAP(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140288780);
    *(char**)this = ConcreteFormFactory_TESObjectWEAP_41_vftable;
    IFormFactory_UnregisterFormFactory(0x29);
    *(char**)this = IFormFactory_vftable;
    // bit 0 of flags is the scalar-deleting flag: free the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14028ec70  name: ConcreteFormFactory<TESSoulGem,52>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESSoulGem,52> -> IFormFactory into its object in this order (RTTI))
// sub_14028ec70: IFormFactory-derived ConcreteFormFactory<TESSoulGem,52> ctor + optional sized delete (scalar deleting dtor).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_14028ec70(char flags /* src: GUESS (medium) */) {
    SKD_FN(14028ec70);
    try {
        *(void**)this = ConcreteFormFactory_TESSoulGem_52_vftable;
        IFormFactory_UnregisterFormFactory(0x34);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags requests freeing the object (scalar deleting dtor)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
