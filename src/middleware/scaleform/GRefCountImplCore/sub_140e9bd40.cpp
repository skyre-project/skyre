// name: GSysFile::GSysFile_140e9bd40  // src: GUESS (confidence: high) (constructor: sets GSysFile's vtable 141a40770 and opens the file by GFileFILEOpen)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFile.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9bd40_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9bd40_v12 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9bd40_v12) == 0x10, "Struct_140e9bd40_v12 layout");
}

namespace {
// Struct_140e9bd40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GSysFile at the same offsets
struct Struct_140e9bd40_self {
    void* __vftable;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pFile;  // 10
};
static_assert(sizeof(Struct_140e9bd40_self) == 0x18, "Struct_140e9bd40_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a40770[];
extern "C" char DAT_141a40808[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" GFile* GFileFILEOpen(void*, unsigned, unsigned);  // 140eaa720
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void* GBufferedFile_ctor_15700(void*, void*);  // 140e15700

// Constructs ref-counted wrapper object at fileWrapper around sub_140eaa720(a2,a3,a4) result, optionally allocating a 0x38/0x10 helper.
extern "C" void* sub_140e9bd40(Struct_140e9bd40_self* fileWrapper /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */, unsigned mode /* src: GUESS (medium) */) {
    Struct_140e9bd40_self* self = fileWrapper;
    unsigned char savedFlags = flags;
    self->__vftable = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->pFile = 0;
    self->__vftable = DAT_141a40770;
    GFile* file = GFileFILEOpen(path, flags, mode);
    void* cur = self->pFile;
    if (cur)
        RefCountImpl_Release(cur);
    self->pFile = file;
    if (file && (*(unsigned char (**)(void*))(*(char**)file + 0x10))(file)) {
        if (savedFlags & 0x20) {
            void* mm = GMemory_pGlobalHeap;
            void* bufferMemory = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, 0x38, 0);
            void* bufferedFile = 0;
            if (bufferMemory)
                bufferedFile = GBufferedFile_ctor_15700(bufferMemory, self->pFile);
            void* unk10 = self->pFile;
            if (unk10)
                RefCountImpl_Release(unk10);
            self->pFile = bufferedFile;
        }
    } else {
        void* mm = GMemory_pGlobalHeap;
        Struct_140e9bd40_v12* fileMemory = (Struct_140e9bd40_v12*)((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, 0x10, 0);
        void* newFile = fileMemory;
        if (fileMemory) {
            fileMemory->vtbl = GRefCountImplCore_vftable;
            fileMemory->refCount = 1;
            fileMemory->vtbl = GUnopenedFile_vftable;
        } else {
            newFile = 0;
        }
        void* unk10 = self->pFile;
        if (unk10)
            RefCountImpl_Release(unk10);
        self->pFile = newFile;
    }
    return fileWrapper;
}
