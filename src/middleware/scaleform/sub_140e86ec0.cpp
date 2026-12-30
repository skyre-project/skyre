// name: GFxVertexArray::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.703, 1 matched callees agree; declared void GFxVertexArray::Clear(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/copy a counted array object: alloc new block via vtbl+0x50, memcpy old data, release old via DAT_143275ae0 vtbl+0x60.
#include "types/GFxVertexArray.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e86ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e86ec0_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e86ec0_self) == 0x20, "Struct_140e86ec0_self layout");
}

extern "C" void GFxVertexArray_Resize(void* self, int flag);  // 140e87340
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e86ec0(GFxVertexArray* vertexArray) {
    GFxVertexArray* self = vertexArray;
    char* result;
    GFxVertexArray_Resize(self, 0);
    result = (char*)((self->AllocSize));
    if ((unsigned int)result) {
        unsigned int* vertexDesc = (unsigned int*)self->pVertexDesc;
        if (*vertexDesc) {
            void* data = 0;
            unsigned int unk04 = (*(unsigned int*)self);
            if (!(*(unsigned int*)self))
                unk04 = 0;
            if (unk04 > (unsigned int)result || unk04 != (unsigned int)result) {
                if (unk04) {
                    GMemoryHeap* obj = (GMemoryHeap*)self->pHeap;
                    result = (char*)(((long long (*)(GMemoryHeap*, unsigned int, int))obj->vtbl->Alloc_A)(obj, unk04 * vertexDesc[1], 0));
                    data = result;
                }
                const void* oldData = self->pData;
                if (oldData) {
                    if (data) {
                        crt_memcpy(data, oldData, (*(unsigned int*)self) * vertexDesc[1]);
                        oldData = self->pData;
                    }
                    GMemoryHeap* o = GMemory_pGlobalHeap;
                    result = (char*)(((long long (*)(void*, const void*))o->vtbl->Free)(o, oldData));
                }
                (self->AllocSize) = unk04;
                self->pData = data;
            }
        }
    }
    return (long long)result;
}
