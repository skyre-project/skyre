// name: GASTextFieldProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextFieldProto's vtable 141a2f918 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d8e920_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e920_p;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototype_GASTextFieldObject_GASEnvironment_dtor(void* p);  // 140d8dd60

extern "C" void* sub_140d8e920(Opaque_140d8e920_p* p, unsigned flags) {
    GASPrototype_GASTextFieldObject_GASEnvironment_dtor(p);
    gfx::FinishDelete(p, flags, 0xB8);
    return p;
}
