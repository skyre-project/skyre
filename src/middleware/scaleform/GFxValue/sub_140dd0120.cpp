// name: GFxStaticTextSnapshotData_GlyphVisitor::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a37d20 and frees 0x58 bytes with bit 0 of the flags)
// sub_140dd0120: scalar deleting dtor, sets vtable 0x141a37d20, frees 0x58-byte object if flags&1
#include "types/GVClass_141a37d20.h"
#include "global_names.h"
extern "C" char DAT_141a37d20[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140dd0120(GVClass_141a37d20* p /* src: EXE (the objects of vtable 141a37d20 this stores) */, char f) {
    p->__vftable = GFxStaticTextSnapshotData_GlyphVisitor_vftable;
    if (f & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x58);
    return p;
}
