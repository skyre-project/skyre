// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/MemoryManager.h"
#include "types/ConcreteFormFactory.h"
#include "types/BGSRagdoll.h"
#include <windows.h>
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY(BGSRagdoll, 0x1B8, 14039d8d0);
struct MemoryManager;

// sub_14039c7f0  name: ConcreteFormFactory<BGSRagdoll,106>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Makes one BGSRagdoll.
TESForm* ConcreteFormFactory::CreateImpl_BGSRagdoll() {
    SKD_FN(14039c7f0);
    return (TESForm*)new made::BGSRagdoll;
}
