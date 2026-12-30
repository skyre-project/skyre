// name: GBufferedFile::GBufferedFile  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.865; declared GBufferedFile::GBufferedFile(void))
// Constructs refcounted object: vtables, refcount=1, allocates 0x1FF8 via MM singleton, zeroes fields.
#include "types/GBufferedFile.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e15690_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e15690_p_2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e15690_p_2) == 0xC, "Struct_140e15690_p_2 layout");
}
// Opaque_140e15690_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e15690_r;

namespace {
// Struct_140e15690_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e15690_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140e15690_p) == 0x38, "Struct_140e15690_p layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3ddb0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e15690(GBufferedFile* self) {
    GBufferedFile* p = self;
    (*(void**)p) = GRefCountImplCore_vftable;
    (((Struct_140e15690_p_2*)p)->refCount) = 1;
    p->pFile = 0;
    (*(void**)p) = GBufferedFile_vftable;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Opaque_140e15690_r* r = (Opaque_140e15690_r*)(mm->vtbl->Alloc(mm, 0x1ff8, 0x20, 0));
    p->pBuffer = r;
    (*(void**)&p->BufferMode) = 0;
    *(void**)&p->FilePos = 0;
    p->DataSize = 0;
    return self;
}
