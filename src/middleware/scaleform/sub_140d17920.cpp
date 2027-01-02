// name: GASSuperObject::SetMember  // src: SCALEFORM_SDK (slot 3 of GASSuperObject's vtable 141a288f8 in the GFx 3.3.94 library)
// sub_140d17920 -- virtual slot 3 of the sub-object at (+0x48)+0x20 (arguments passed through).
// retail runs it before the main menu. From the bytes.
#include "types/GASSuperObject.h"
#include "types/GASObject.h"

extern "C" void* sub_140d17920(GASSuperObject* self, void* environment, void* name, void* value) {
    char* o = (char*)&((GASObject*)self->ResolveHandler_LocalFrame)->objectInterfaceVtable;
    return (*(void* (**)(void*, void*, void*, void*))(*(char**)o + 0x18))(o, environment, name, value);
}
