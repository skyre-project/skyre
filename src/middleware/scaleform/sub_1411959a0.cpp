// name: GZLibFile::GZLibFile  // src: LE_MAP (??0GZLibFile@@QAE@PAVGFile@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411959a0: ctor for GRefCountImplCore-derived stream holder; allocs 0x1880 record via MM vfunc+0x70, wires a2, inits zlib-style stream "1.2.3".
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411959a0_v5_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411959a0_v5_2 {
    unsigned char _pad_0[0x74];
    unsigned char unk74[0x4];  // 74  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411959a0_v5_2) == 0x78, "Struct_1411959a0_v5_2 layout");
}

namespace {
// Struct_1411959a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GZLibFile at the same offsets
struct Struct_1411959a0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pImpl;  // 10
};
static_assert(sizeof(Struct_1411959a0_self) == 0x18, "Struct_1411959a0_self layout");
}

namespace {
// Struct_1411959a0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411959a0_v5 {
    void* psourceFile;                        // 00  src: GUESS (low)
    void* inflateStream;                        // 08  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x14];
    void* allocFunc;                        // 38  src: GUESS (medium)
    void* freeFunc;                        // 40  src: GUESS (medium)
    void* allocContext;                        // 48  src: GUESS (medium)
    void* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    int startPosition;                          // 60  src: GUESS (low)
    int unk64;                          // 64
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x3];
    int hasError;                          // 6C  src: GUESS (medium)
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1411959a0_v5) == 0x78, "Struct_1411959a0_v5 layout");
}
struct ZStream;

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141ab7a00[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_141196490(char* a, char* b, char* c);
extern "C" void sub_1411964b0();
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" int zlib_inflateInit(ZStream* strm, const char* version, int stream_size);  // 140a971a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1411959a0(Struct_1411959a0_self* a1, void* psourceFile) {
    Struct_1411959a0_self* self = a1;
    self->vtbl = GRefCountImplCore_vftable;
    self->vtbl = Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember;
    self->refCount = 1;
    self->pImpl = 0;
    if (psourceFile && (*(unsigned char (**)(void*))(*(char**)psourceFile + 0x10))(psourceFile)) {
        int statId = 2;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        Struct_1411959a0_v5* object = (Struct_1411959a0_v5*)mm->vtbl->AllocAutoHeap_E(mm, self, 0x1880, &statId);
        if (object) {
            object->psourceFile = 0;
            RefCountImpl_AddRef(psourceFile);
            if (object->psourceFile)
                RefCountImpl_Release(object->psourceFile);
            object->psourceFile = psourceFile;
            int unk60 = (*(int (**)(void*))(*(char**)psourceFile + 0x20))(psourceFile);
            object->unk64 = 0;
            object->startPosition = unk60;
            object->unk68 = 0;
            object->hasError = 0;
            object->allocFunc = (void*)sub_141196490;
            object->freeFunc = (void*)sub_1411964b0;
            object->allocContext = object;
            object->inflateStream = 0;
            object->unk10 = 0;
            object->unk18 = 0;
            object->unk20 = 0;
            object->unk50 = 0;
            object->unk58 = 0;
            if (zlib_inflateInit((ZStream*)&object->inflateStream, "1.2.3", 0x58)) {
                object->hasError = 1;
            } else {
                *(void**)((Struct_1411959a0_v5_2*)object)->unk74 = 0;
                object->unk70 = 0;
            }
        } else {
            object = 0;
        }
        self->pImpl = object;
    }
    return a1;
}
