// name: GASPrototype<GASButtonObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923, 1 matched callees agree; declared void GASPrototype<GASButtonObject,GASEnvironment>::Finalize_GC(void))
// The garbage collector takes the object away: free what the button part and the prototype part own, then the object's own things.
#include <stddef.h>
#include "gfx_text.h"

namespace {
struct ButtonPrototype {
    char unk00[0x68];                   // 00
    int* characterHandle;               // 68  starts with the reference count
    char unk70[0x38];                   // 70
    void** interfaces;                  // A8  its first member is another block
};
static_assert(offsetof(ButtonPrototype, characterHandle) == 0x68 && offsetof(ButtonPrototype, interfaces) == 0xA8, "layout");
}  // namespace

extern "C" void GASObject_Finalize_GC(void* object);  // 140d125c0: GASObject::Finalize_GC

extern "C" void sub_140dd7500(ButtonPrototype* self) {
    if (self->interfaces) {
        gfx::Free(*self->interfaces);
        gfx::Free(self->interfaces);
    }
    if (self->characterHandle && --*self->characterHandle == 0)
        gfx::Free(self->characterHandle);
    GASObject_Finalize_GC(self);
}
