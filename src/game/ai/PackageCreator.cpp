// PackageCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageCreator.h
#include "form_factory.h"
extern "C" char DAT_1418d44c0[];
#include "types/MemoryManager.h"
#include "types/TESPackage.h"
#include "types/PackageCreator.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY(TESPackage, 0xE0, 140496ca0);
struct MemoryManager;
extern "C" char DAT_1417df350[];
namespace {
struct Scope {
    void** slot;
    ~Scope() {}
};
}

// sub_140496940  name: PackageCreator::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Makes one TESPackage.
TESForm* PackageCreator::CreateImpl_140496940() {
    SKD_FN(140496940);
    return (TESForm*)new made::TESPackage;
}

// sub_1404969f0  name: PackageCreator::~PackageCreator  // src: EXE (stores the vtables PackageCreator -> IFormFactory into its object in this order (RTTI))
// PackageCreator ctor: set vptr, call sub_1401e2e40(0x4f), set IFormFactory vptr, optional sub_1415a743c(this, 8).
#include "call_noexcept.h"

PackageCreator* PackageCreator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1404969f0);
    return (PackageCreator*)((form_factory::Factory<79, PackageCreator_vftable, 8>*)this)->DeletingDestructor(flags);
}

// sub_14049e810  name: PackageCreator::~PackageCreator  // src: EXE (stores the vtables PackageCreator -> IFormFactory into its object in this order (RTTI))
// Ctor: sets PackageCreator vptr, calls sub_1401e2e40(0x4F), sets IFormFactory vptr, returns it.
void** PackageCreator::Destruct() noexcept {
    SKD_FN(14049e810);
    ((form_factory::Factory<79, PackageCreator_vftable>*)this)->~Factory();
    return (void**)IFormFactory_vftable;
}
