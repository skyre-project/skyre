// name: GSysFile::GSysFile  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.972; declared GSysFile::GSysFile(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GSysFile.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9be70_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9be70_self_2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9be70_self_2) == 0xC, "Struct_140e9be70_self_2 layout");
}
// Opaque_140e9be70_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e9be70_v4;

namespace {
// Struct_140e9be70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9be70_self {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e9be70_self) == 0x18, "Struct_140e9be70_self layout");
}

namespace {
// Struct_140e9be70_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9be70_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9be70_v2) == 0x10, "Struct_140e9be70_v2 layout");
}
extern "C" char DAT_141a40770[];
extern "C" char DAT_141a40808[];
extern "C" char DAT_1418ef390[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_140e9be70(GSysFile* sysFile) {
    GSysFile* self = sysFile;
    (*(void**)self) = GRefCountImplCore_vftable;
    (((Struct_140e9be70_self_2*)self)->refCount) = 1;
    self->pFile = 0;
    (*(void**)self) = DAT_141a40770;

    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140e9be70_v2* memory = (Struct_140e9be70_v2*)mm->vtbl->Alloc_A(mm, 0x10, 0);
    Struct_140e9be70_v2* newFile = memory;
    if (memory) {
        memory->vtbl = GRefCountImplCore_vftable;
        memory->refCount = 1;
        memory->vtbl = GUnopenedFile_vftable;
    } else {
        newFile = 0;
    }
    Opaque_140e9be70_v4* file = (Opaque_140e9be70_v4*)(self->pFile);
    if (file)
        RefCountImpl_Release(file);
    *(void**)&self->pFile = newFile;
    return sysFile;
}
