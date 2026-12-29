// name: GBufferedFile::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.842, 1 matched callees agree; declared void * GBufferedFile::`scalar deleting destructor'(unsigned int))
// sub_140e157e0: object teardown; sets vtable, releases members, optionally frees (flag bit 0 / bit 2).
#include "types/GMemoryHeap.h"
#include "types/GBufferedFile.h"
#include "types/GFile.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3ddb0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GBufferedFile_FlushBuffer(void* p);  // 140e15b00
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140e157e0(GBufferedFile* self, char flags) {
    bool z = self->pFile == 0;
    *(void**)self = GBufferedFile_vftable;
    if (!z)
        GBufferedFile_FlushBuffer(self);
    if (self->pBuffer)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pBuffer);
    GFile* file = self->pFile;  // src: SCALEFORM_SDK (GBufferedFile::pFile, Include: GPtr<GFile>)
    if (file)
        RefCountImpl_Release(file);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x38);
    }
    return (void**)self;
}
