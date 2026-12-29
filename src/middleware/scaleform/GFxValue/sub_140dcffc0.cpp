// name: GFxStaticTextSnapshotData_GlyphVisitor::`scalar deleting destructor'_140dcffc0  // src: GUESS (confidence: low) (sets the base vtable 141a37d20 and frees the object with bit 0 of the flags)
#include "types/GVClass_141a37d20.h"
#include "global_names.h"
extern "C" char DAT_141a37d20[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140dcffc0(GVClass_141a37d20* self /* src: EXE (the objects of vtable 141a37d20 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxStaticTextSnapshotData_GlyphVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x68);
    return self;
}
