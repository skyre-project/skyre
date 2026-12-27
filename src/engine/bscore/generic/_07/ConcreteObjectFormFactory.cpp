// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14182c450[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141833d98[];
extern "C" char DAT_1418341d0[];
extern "C" char DAT_141834700[];
extern "C" char DAT_141834b58[];
extern "C" char DAT_1418350b8[];
#pragma comment(linker, "/alternatename:sub_1415a743c_v=sub_1415a743c")
extern "C" void sub_1415a743c_v(void* p, int n);
extern "C" char DAT_1418355c8[];
extern "C" char DAT_1418520f8[];

// sub_1403158d0  name: ConcreteObjectFormFactory<BGSAcousticSpace,16,64,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403158d0: ConcreteFormFactory<BGSAcousticSpace,16> dtor thunk; sets vptrs, base-release, optional sized free (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSAcousticSpace(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403158d0);
    try {
        // First vptr: the BGSAcousticSpace factory vtable.
        *((void**)this) = ConcreteFormFactory_BGSAcousticSpace_16_vftable;
        IFormFactory_UnregisterFormFactory(0x10);
        // Final vptr after base release.
        *((void**)this) = IFormFactory_vftable;
        // Bit 0 requests the sized free of the 16-byte object.
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140327090  name: ConcreteObjectFormFactory<BGSMusicTrackFormWrapper,116,77,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140327090: factory ctor (ConcreteFormFactory<BGSMusicTrackFormWrapper,116>); optional sized free when bit0 set
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMusicTrackFormWrapper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140327090);
    try {
        // this's first qword is the vtable pointer, set before and after the sub-init call
        *((void**)this) = ConcreteFormFactory_BGSMusicTrackFormWrapper_116_vftable;
        IFormFactory_UnregisterFormFactory(0x74);
        *((void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0) {
            // bit0 requests a sized free of the object (size 0x10)
            typedef void (*FreeFn)(void*, int);
            ((FreeFn)operator_delete_sized)(this, 0x10);
        }
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140327950  name: ConcreteObjectFormFactory<BGSMusicType,109,68,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140327950: ConcreteFormFactory<BGSMusicType,109> dtor (vptr swap, optional delete of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140327950);
    try {
        *(void**)this = ConcreteFormFactory_BGSMusicType_109_vftable;
        IFormFactory_UnregisterFormFactory(0x6d);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140328b20  name: ConcreteFormFactory<BGSReverbParameters,134>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSReverbParameters,134> -> IFormFactory into its object in this order (RTTI))
// Form-factory ctor for BGSReverbParameters (idx 0x86): sets vptrs, registers, optionally frees (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140328b20(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140328b20);
    try {
        // First vptr is the base-class table, then the derived table after registration.
        *(void**)this = ConcreteFormFactory_BGSReverbParameters_134_vftable;
        IFormFactory_UnregisterFormFactory(0x86);
        *(void**)this = IFormFactory_vftable;
        // Bit 0 requests the optional free of the 0x10-byte object.
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140329200  name: ConcreteFormFactory<BGSSoundCategory,130>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSSoundCategory,130> -> IFormFactory into its object in this order (RTTI))
// Form factory ctor (ConcreteFormFactory<BGSSoundCategory,130>): vptr setup, base init 0x82, optional delete(this,0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ctor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140329200);
    try {
        *((void**)this) = ConcreteFormFactory_BGSSoundCategory_130_vftable;
        IFormFactory_UnregisterFormFactory(0x82);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);  // flag bit 0: free this after ctor
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14032a120  name: ConcreteObjectFormFactory<BGSSoundDescriptorForm,128,94,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSSoundDescriptorForm,128> ctor/dtor thunk: vtable swaps, optional delete of 0x10-byte object.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSSoundDescriptorForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032a120);
    try {
        *(void**)this = ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable;
        IFormFactory_UnregisterFormFactory(0x80);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags requests freeing the object
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14032ae80  name: ConcreteObjectFormFactory<BGSSoundOutput,131,98,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14032ae80: ctor setting ConcreteFormFactory<BGSSoundOutput,131> then IFormFactory vtable; optional sized free (flags&1).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSSoundOutput(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14032ae80);
    try {
        // first vtable: ConcreteFormFactory<BGSSoundOutput,131>
        *((void**)this) = ConcreteFormFactory_BGSSoundOutput_131_vftable;
        IFormFactory_UnregisterFormFactory(0x83);
        // second vtable: IFormFactory base
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            sub_1415a743c_v(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140388560  name: ConcreteObjectFormFactory<TESSound,15,23,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar-deleting-style teardown of ConcreteFormFactory<TESSound,15>: resets vptrs, calls sub_1401e2e40(15), and frees via sub_1415a743c(this,0x10) when bit0 of the flag is set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140388560);
    try {
        *((void**)this) = ConcreteFormFactory_TESSound_15_vftable;
        IFormFactory_UnregisterFormFactory(0xF);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
