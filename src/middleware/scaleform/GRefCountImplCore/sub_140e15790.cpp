// name: GBufferedFile::~GBufferedFile  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.977, 1 matched callees agree; declared GBufferedFile::~GBufferedFile(void))
// Teardown: reset vptr, conditional sub-object cleanup, global vfunc(+0x60) call, free +0x10, tail-call sub_140cf3100.
#include "types/GMemoryHeap.h"
#include "types/GBufferedFile.h"
#include "global_names.h"  // global names
// Opaque_140e15790_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e15790_v3;
// Opaque_140e15790_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e15790_obj;
extern "C" void GBufferedFile_FlushBuffer(void* p);  // 140e15b00
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a3ddb0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e15790(GBufferedFile* self) {
    bool zf = self->pFile == 0;
    *(void**)self = GBufferedFile_vftable;
    if (!zf)
        GBufferedFile_FlushBuffer(self);
    if (self->pBuffer) {
        Opaque_140e15790_obj* obj = (Opaque_140e15790_obj*)GMemory_pGlobalHeap;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pBuffer);
    }
    Opaque_140e15790_v3* file = (Opaque_140e15790_v3*)(self->pFile);
    if (file)
        RefCountImpl_Release(file);
    return GRefCountImplCore_dtor_f3100((void**)self);
}
