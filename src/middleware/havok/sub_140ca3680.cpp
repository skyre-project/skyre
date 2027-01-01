// name: hkxMaterialShaderSet::~hkxMaterialShaderSet  // src: EXE (RTTI: slot 0 of hkxMaterialShaderSet's vtable, the deleting destructor)
// sub_140ca3680: conditional release/dispatch on this-object by flag bits (a2&1, a2&4), TLS-vtable call with size from word at +8.
#include "types/hkxMaterialShaderSet.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkArray_dtor_a35e0(hkxMaterialShaderSet* p);  // 140ca35e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxMaterialShaderSet* sub_140ca3680(hkxMaterialShaderSet* self, unsigned flags) throw(...) {
    hkArray_dtor_a35e0(self);
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
