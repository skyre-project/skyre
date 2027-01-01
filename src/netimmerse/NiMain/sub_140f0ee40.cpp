// name: NiShadeProperty::CreateObject  // src: FO4_PDB (NiShadeProperty::CreateObject, name bridge: our GUESS name, sim 0.74, call graph consistent)
// sub_140f0ee40: NiShadeProperty factory — TLS tag scope, MM alloc 0x30, ctor, set vtable.
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiShadeProperty.h"

extern "C" char DAT_141a4c690[];

MADE_BY(NiObjectNET, 0x30, 140eeb940);
namespace made {
namespace {
struct NiShadeProperty : NiObjectNET {
    __forceinline NiShadeProperty() {
        ::NiShadeProperty* property = (::NiShadeProperty*)this;
        *(void**)property = NiShadeProperty_vftable;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f0ee40() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiShadeProperty;
}
