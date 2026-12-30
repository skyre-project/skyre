// name: GArrayDataBase<GASAsFunctionObject::ArgSpec, GAllocatorLH<GASAsFunctionObject::ArgSpec, 323>, GArrayDefaultPolicy>::~GArrayDataBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.737; declared GArrayDataBase<GASAsFunctionObject::ArgSpec,GAllocatorLH<GASAsFunctionObject::ArgSpec,323>,GArrayDefaultPolicy>::~GArrayDataBase<GASAsFunctionObject::ArgSpec,GAllocatorLH<GASAsFunctionObject::ArgSpec,323>,GArrayDefaultPolicy>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases refcounted entries in reverse (sub_140d0a7e0 on last ref), then tail-dispatches DAT_143275ae0 vtbl+0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d16340_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d16340_cursor {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d16340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d16340_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16340_a1) == 0x10, "Struct_140d16340_a1 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d16340(Struct_140d16340_a1* self) {
    long long unk08 = self->count;
    long long unk00 = self->entries;
    if (unk08) {
        long long* cursor = (long long*)(unk00 + 0x10 * self->count - 8);
        do {
            char* oldName = (char*)(*cursor);
            if ((((Struct_140d16340_cursor*)(*cursor))->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)oldName);
            cursor += -2;
            --unk08;
        } while (unk08);
        unk00 = self->entries;
    }
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk00);
}
