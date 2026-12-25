// name: GFxMovieDataDef::LoadTaskDataBase::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.722; declared void * GFxMovieDataDef::LoadTaskDataBase::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7d710: drain list at +0x20 via global vtable+0x60, call sub_140cf3100, then flag-gated release/free.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2dd80.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a2dd80* sub_140d7d710(GVClass_141a2dd80* self, char flags) {
    if (self->unk20) {
        void* unk20;
        do {
            void* node = self->unk20;
            void* obj = GMemory_pGlobalHeap;
            unk20 = *(void**)node;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, node);
            self->unk20 = unk20;
        } while (unk20);
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (char*)self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x38);
    }
    return self;
}
