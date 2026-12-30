// name: GSysFile::Close  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.975; declared bool GSysFile::Close(void))
// sub_140e9c000: virtual-guarded allocate of a refcounted object, swap into a1[2] (releasing the old one).
#include "types/GMemoryHeap.h"
#include "types/GSysFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9c000_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9c000_o {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9c000_o) == 0x10, "Struct_140e9c000_o layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a40808[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char sub_140e9c000(GSysFile* sysFile /* src: GUESS (medium) */) {
    if (!((char (*)(void*))sysFile->vtbl->IsValid)(sysFile))
        return 0;
    (*(void (**)(void*))(*(char**)sysFile->pFile + 0x90))(sysFile->pFile);
    Struct_140e9c000_o* o = (Struct_140e9c000_o*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x10, 0);
    if (o) {
        o->vtbl = GRefCountImplCore_vftable;
        o->vtbl = GUnopenedFile_vftable;
        o->refCount = 1;
    } else {
        o = 0;
    }
    void* old = sysFile->pFile;
    if (old)
        RefCountImpl_Release(old);
    *(void**)&sysFile->pFile = o;
    return 1;
}
