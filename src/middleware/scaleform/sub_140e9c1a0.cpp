// name: GSysFile::Open  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.980, 2 matched callees agree; declared bool GSysFile::Open(GString const &,int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Acquire/replace object at this+0x10 via factory (0x38 or 0x10 refcounted alloc); returns success.
#include "types/GString.h"
#include "types/GFile.h"
#include "types/GSysFile.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e9c1a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9c1a0_v14 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9c1a0_v14) == 0x10, "Struct_140e9c1a0_v14 layout");
}

namespace {
// Struct_140e9c1a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9c1a0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e9c1a0_a1) == 0x18, "Struct_140e9c1a0_a1 layout");
}

extern "C" GFile* GFileFILEOpen(void* a, unsigned b, unsigned c);  // 140eaa720
extern "C" void* GBufferedFile_ctor_15700(void* a, void* b);  // 140e15700
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a40808[];

extern "C" char sub_140e9c1a0(GSysFile* self, GString* path, unsigned flags, unsigned mode) {
    unsigned char savedFlags = flags;
    GFile* openedFile = GFileFILEOpen(path, flags, mode);
    void* file = self->pFile;
    if (file)
        RefCountImpl_Release(file);
    self->pFile = openedFile;
    if (openedFile && ((unsigned char (*)(void*))((*(void***)openedFile)[2]))(openedFile)) {
        if ((savedFlags & 0x20) != 0) {
            void* bufferMemory = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x38u, (const void*)0u);
            void* bufferedFile;
            if (bufferMemory)
                bufferedFile = GBufferedFile_ctor_15700(bufferMemory, self->pFile);
            else
                bufferedFile = 0;
            void* reloadedFile = self->pFile;
            if (reloadedFile)
                RefCountImpl_Release(reloadedFile);
            *(void**)&self->pFile = bufferedFile;
        }
        return 1;
    } else {
        Struct_140e9c1a0_v14* fileMemory = (Struct_140e9c1a0_v14*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x10u, (const void*)0u);
        if (fileMemory) {
            fileMemory->vtbl = GRefCountImplCore_vftable;
            fileMemory->vtbl = GUnopenedFile_vftable;
            fileMemory->refCount = 1;
        } else {
            fileMemory = 0;
        }
        void* reloadedFile = self->pFile;
        if (reloadedFile)
            RefCountImpl_Release(reloadedFile);
        *(void**)&self->pFile = fileMemory;
        return 0;
    }
}
