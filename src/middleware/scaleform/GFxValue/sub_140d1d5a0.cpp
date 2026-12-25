// name: GASGlobalObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 1 matched callees agree; declared void * GASGlobalObject::`scalar deleting destructor'(unsigned int))
// Scalar deleting destructor for a 0x70-byte object: resets vptrs, runs base dtor, frees per flags.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a290c0.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a290c0[];
extern "C" char DAT_141a29108[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a290c0* sub_140d1d5a0(GVClass_141a290c0* self, char flags) {
    *(char**)self = DAT_141a290c0;
    self->unk20 = DAT_141a29108;
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x70);
    }
    return self;
}
