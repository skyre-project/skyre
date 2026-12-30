// name: GASActionBufferData::CreateNew  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696; declared GASActionBufferData * GASActionBufferData::CreateNew(void))
// Allocates a 0x28-byte refcounted object via the singleton allocator vtable, initializes it, returns it (or null).
#include "types/GASActionBufferData.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1ef30_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ef30_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pBuffer;                        // 10  src: GUESS (low) (field of GASActionBufferData)
    void* BufferLen;                        // 18  src: GUESS (low) (field of GASActionBufferData)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d1ef30_r) == 0x28, "Struct_140d1ef30_r layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a28c98[];

extern "C" GASActionBufferData* sub_140d1ef30() {
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    Struct_140d1ef30_r* r = (Struct_140d1ef30_r*)obj->vtbl->Alloc_A(obj, 0x28u, 0);
    if (!r)
        return nullptr;
    r->vtbl = GRefCountImplCore_vftable;
    r->vtbl = GASActionBufferData_vftable;
    r->pBuffer = 0;
    r->BufferLen = 0;
    r->unk20 = 0;
    r->refCount = 1;
    return (GASActionBufferData*)r;
}
