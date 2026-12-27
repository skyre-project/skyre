// PackageCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageCreator.h
#include "types/MemoryManager.h"
#include "types/TESPackage.h"
#include "types/PackageCreator.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_1418d44c0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
namespace {
struct Scope {
    void** slot;
    ~Scope() {}
};
}

// sub_140496940  name: PackageCreator::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140496940: lazy-init MemoryManager, allocate 0xE0 bytes, construct object (returns ptr or 0)
TESForm* PackageCreator::CreateImpl_140496940() {
    SKD_FN(140496940);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // allocate 0xE0-byte block from MemoryManager (sub_140cde250)
        TESPackage* newPackage = static_cast<TESPackage*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE0, 0, false));  // src: GUESS (medium)
        if (newPackage)
            return newPackage->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1404969f0  name: PackageCreator::~PackageCreator  // src: EXE (stores the vtables PackageCreator -> IFormFactory into its object in this order (RTTI))
// PackageCreator ctor: set vptr, call sub_1401e2e40(0x4f), set IFormFactory vptr, optional sub_1415a743c(this, 8).
#include "call_noexcept.h"

PackageCreator* PackageCreator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404969f0);
    // first vptr is set before the base call so the base sees the PackageCreator vtable
    *(void**)this = PackageCreator_vftable;
    CallNoexcept(IFormFactory_UnregisterFormFactory, 0x4f);
    // second vptr: the IFormFactory interface slot
    *(void**)this = IFormFactory_vftable;
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14049e810  name: PackageCreator::~PackageCreator  // src: EXE (stores the vtables PackageCreator -> IFormFactory into its object in this order (RTTI))
// Ctor: sets PackageCreator vptr, calls sub_1401e2e40(0x4F), sets IFormFactory vptr, returns it.
void** PackageCreator::Destruct() {
    SKD_FN(14049e810);
    Scope scope{((void**)this)};  // src: GUESS (low) (guard object, no-op destructor)
    *((void**)this) = PackageCreator_vftable;
    IFormFactory_UnregisterFormFactory(0x4F);
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
