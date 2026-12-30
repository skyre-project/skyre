// name: GASFunctionRef::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762; declared GASFunctionRef const & GASFunctionRef::operator=(GASFunctionRef const &))
// sub_140cf3620: vtable-set + conditional delete (size 8) of a 1-slot object; returns this.
#include "types/GASFunctionRef.h"
#include "global_names.h"
extern "C" char DAT_141a23598[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140cf3620(GASFunctionRef* self /* src: GUESS (high) */, char deleteFlag /* src: GUESS (high) */) {
    *(void**)&self->Function = GASObjectInterface_MemberVisitor_vftable;
    if ((deleteFlag & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
