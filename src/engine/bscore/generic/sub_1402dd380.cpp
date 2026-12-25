// name: `anonymous namespace'::TESObjectREFRFactory::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFormFactory; the LE vtable of the class has the same number of slots and this function there; 67 of 67 other sourced functions in this slot have the name)
// sub_1402dd380: TESObjectREFRFactory ctor (vptr set, base init 0x3D, IFormFactory vptr, optional sized free when a2&1)
#include "types/_A0x7816fe07__TESObjectREFRFactory.h"
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141825de0[];
extern "C" char DAT_1417df350[];

// Constructs the factory in place: installs the base vptr, runs base init, then installs the derived vptr.
extern "C" _A0x7816fe07__TESObjectREFRFactory* sub_1402dd380(_A0x7816fe07__TESObjectREFRFactory* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = TESObjectREFRFactory_vftable;
    try {
        // Base init, known as TESForm::ClearFormFactoryEntry, called with index 0x3D.
        IFormFactory_UnregisterFormFactory(0x3d);
    } catch (...) {
        throw;
    }
    *(void**)self = IFormFactory_vftable;
    // Bit 0 requests a sized free of the object.
    if ((flags & 1) != 0) {
        typedef void (*fn_t)(void*, unsigned int);
        ((fn_t)operator_delete_sized)(self, 8);
    }
    return self;  // src: GUESS (low)
}
