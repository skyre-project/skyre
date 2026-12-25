// name: ConcreteFormFactory<TESTopicInfo,76>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESTopicInfo,76> -> IFormFactory into its object in this order (RTTI))
// Ctor-style: set ConcreteFormFactory<TESTopicInfo,76> vptr, call sub_1401e2e40(0x4C), reset vptr to IFormFactory, return it.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1403f4460_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f4460_self;

extern "C" char DAT_141863438[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void* sub_1403f4460(void** vptr /* src: GUESS (medium) */) {
    // slot holding the object's vtable pointer
    try {
        *vptr = ConcreteFormFactory_TESTopicInfo_76_vftable;
        // 0x4C = TESTopicInfo form type-id; sub_1401e2e40 is TESForm::ClearFormFactoryEntry
        IFormFactory_UnregisterFormFactory(0x4C);
        *vptr = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return IFormFactory_vftable;
}
