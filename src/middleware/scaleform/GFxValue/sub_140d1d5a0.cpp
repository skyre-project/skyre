// name: GASGlobalObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 1 matched callees agree; declared void * GASGlobalObject::`scalar deleting destructor'(unsigned int))
// Scalar deleting destructor for a 0x70-byte object: resets vptrs, runs base dtor, frees per flags.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a290c0.h"
#include "global_names.h"  // global names

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" char DAT_141a290c0[];
extern "C" char DAT_141a29108[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a290c0* sub_140d1d5a0(GVClass_141a290c0* self, unsigned flags) {
    *(char**)self = DAT_141a290c0;
    self->unk20 = DAT_141a29108;
    GASObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0x70);
    return self;
}
