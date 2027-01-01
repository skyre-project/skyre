// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "form_factory.h"
extern "C" char DAT_14182c450[];
extern "C" char DAT_141833d98[];
extern "C" char DAT_1418341d0[];
extern "C" char DAT_141834700[];
extern "C" char DAT_141834b58[];
extern "C" char DAT_1418350b8[];
extern "C" char DAT_1418355c8[];
extern "C" char DAT_1418520f8[];
#pragma comment(linker, "/alternatename:sub_1415a743c_v=sub_1415a743c")
extern "C" void sub_1415a743c_v(void* p, int n) throw(...);

// sub_1403158d0  name: ConcreteObjectFormFactory<BGSAcousticSpace,16,64,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403158d0: ConcreteFormFactory<BGSAcousticSpace,16> dtor thunk; sets vptrs, base-release, optional sized free (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSAcousticSpace(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403158d0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<16, ConcreteFormFactory_BGSAcousticSpace_16_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140327090  name: ConcreteObjectFormFactory<BGSMusicTrackFormWrapper,116,77,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140327090: factory ctor (ConcreteFormFactory<BGSMusicTrackFormWrapper,116>); optional sized free when bit0 set
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMusicTrackFormWrapper(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140327090);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<116, ConcreteFormFactory_BGSMusicTrackFormWrapper_116_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140327950  name: ConcreteObjectFormFactory<BGSMusicType,109,68,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140327950: ConcreteFormFactory<BGSMusicType,109> dtor (vptr swap, optional delete of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140327950);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<109, ConcreteFormFactory_BGSMusicType_109_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140328b20  name: ConcreteFormFactory<BGSReverbParameters,134>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSReverbParameters,134> -> IFormFactory into its object in this order (RTTI))
// Form-factory ctor for BGSReverbParameters (idx 0x86): sets vptrs, registers, optionally frees (size 0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140328b20(unsigned char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140328b20);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<134, ConcreteFormFactory_BGSReverbParameters_134_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140329200  name: ConcreteFormFactory<BGSSoundCategory,130>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSSoundCategory,130> -> IFormFactory into its object in this order (RTTI))
// Form factory ctor (ConcreteFormFactory<BGSSoundCategory,130>): vptr setup, base init 0x82, optional delete(this,0x10).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ctor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140329200);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<130, ConcreteFormFactory_BGSSoundCategory_130_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14032a120  name: ConcreteObjectFormFactory<BGSSoundDescriptorForm,128,94,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSSoundDescriptorForm,128> ctor/dtor thunk: vtable swaps, optional delete of 0x10-byte object.
#include "call_noexcept.h"

ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSSoundDescriptorForm(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14032a120);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<128, ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14032ae80  name: ConcreteObjectFormFactory<BGSSoundOutput,131,98,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14032ae80: ctor setting ConcreteFormFactory<BGSSoundOutput,131> then IFormFactory vtable; optional sized free (flags&1).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSSoundOutput(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14032ae80);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<131, ConcreteFormFactory_BGSSoundOutput_131_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140388560  name: ConcreteObjectFormFactory<TESSound,15,23,8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar-deleting-style teardown of ConcreteFormFactory<TESSound,15>: resets vptrs, calls sub_1401e2e40(15), and frees via sub_1415a743c(this,0x10) when bit0 of the flag is set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140388560);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<15, ConcreteFormFactory_TESSound_15_vftable>*)this)->DeletingDestructor(flags);
}
