// name: GASStringObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStringObject's vtable 141a33310 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/Struct_140d15e20.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a33310.h"
#include "global_names.h"  // global names
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a33310* sub_140db31a0(GVClass_141a33310* self, unsigned flags) {
    Struct_140d15e20* unk68 = (Struct_140d15e20*)self->stringNode;
    if (--unk68->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)unk68);
    GASObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0x70);
    return self;
}
