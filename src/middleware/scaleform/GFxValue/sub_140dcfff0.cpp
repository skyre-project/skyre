// name: GASTextSnapshotObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextSnapshotObject's vtable 141a37d30 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GASStyleSheetObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dcfff0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcfff0_self {
    unsigned char _pad_0[0x68];
    unsigned char charRefs[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcfff0_self) == 0x70, "Struct_140dcfff0_self layout");
}
extern "C" char DAT_141a37d30[];
extern "C" char DAT_141a37d78[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArray_GFxStaticTextSnapshotData_CharRef_dtor(char* self);  // 140dcfdc0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

// Vtable-setting ctor/dtor tail: resets vptrs, runs member+base teardown, optional free/notify.
extern "C" GASStyleSheetObject* sub_140dcfff0(GASStyleSheetObject* self, char flags) {
    *(void**)self = GASTextSnapshotObject_vftable;
    self->objectInterface = GASTextSnapshotObject_vftable_GASObjectInterface;
    GArray_GFxStaticTextSnapshotData_CharRef_dtor((char*)((Struct_140dcfff0_self*)self)->charRefs);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x90);
    }
    return self;
}
