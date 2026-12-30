// name: GASTextSnapshotProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextSnapshotProto's vtable 141a37f18 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a37f18.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a37e20[];
extern "C" char DAT_141a37e68[];
extern "C" char DAT_141a37f10[];
extern "C" char DAT_141a37d30[];
extern "C" char DAT_141a37d78[];
extern "C" GMemoryHeap* DAT_143275ae0;
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GArray_GFxStaticTextSnapshotData_CharRef_dtor(void* p);  // 140dcfdc0
extern "C" void crt_global_delete();  // 141177a80

// Scalar deleting dtor for multi-vptr object: unwinds members/bases, optional free via global allocator vfunc 0x60.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140dd0070(GVClass_141a37f18* self, char flags) {
    ((void**)self)[0] = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable_20;
    void** baseSlot = (void**)self + 0x12;
    baseSlot[0] = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable_90;
    GASPrototypeBase_dtor((Rec*)baseSlot);
    ((void**)self)[0] = GASTextSnapshotObject_vftable;
    self->unk20 = GASTextSnapshotObject_vftable_GASObjectInterface;
    GArray_GFxStaticTextSnapshotData_CharRef_dtor((void**)self + 0xD);
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            void (*fn)(void*, void*) = *(void (**)(void*, void*))(*(char**)obj + 0x60);
            fn(obj, self);
            return (void**)self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xD0);
    }
    return (void**)self;
}
