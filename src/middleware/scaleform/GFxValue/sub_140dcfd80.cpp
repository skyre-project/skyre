// name: GASStyleSheetObject::~GASStyleSheetObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818, 1 matched callees agree; declared GASStyleSheetObject::~GASStyleSheetObject(void))
#include "types/GASStyleSheetObject.h"
#include "global_names.h"

namespace {
// Struct_140dcfd80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcfd80_self {
    unsigned char _pad_0[0x68];
    unsigned char charRefs[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcfd80_self) == 0x70, "Struct_140dcfd80_self layout");
}
extern "C" char DAT_141a37d30[];
extern "C" char DAT_141a37d78[];
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GArray_GFxStaticTextSnapshotData_CharRef_dtor(char* self);  // 140dcfdc0

// sub_140dcfd80: set vptr and +0x20 slot, init sub-object at +0x68, tail-call sub_140d116d0.
extern "C" void sub_140dcfd80(GASStyleSheetObject* self) {
    *(void**)self = GASTextSnapshotObject_vftable;
    self->objectInterface = GASTextSnapshotObject_vftable_GASObjectInterface;
    GArray_GFxStaticTextSnapshotData_CharRef_dtor((char*)((Struct_140dcfd80_self*)self)->charRefs);
    GASObject_dtor((char*)self);
}
