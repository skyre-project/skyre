#include "global_names.h"
#include "types/GFxVertexArray.h"
// name: GFxVertexArray::GetVertexOps  // src: GUESS (confidence: low) (the object for a vertex kind and index from the table, or a function static one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e86d50: indexed slot getter over a growable array; on failure returns a lazily initialised static fallback slot

// GFxVertexArray in sub_140e86d50: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140e86d50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e86d50_a2 {
    unsigned long long vertexAddress;           // 00  src: GUESS (medium)
    unsigned long long vertexOps;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e86d50_a2) == 0x10, "Struct_140e86d50_a2 layout");
}

namespace {
// Struct_140e86d50_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e86d50_d {
    unsigned char _pad_0[0x4];
    unsigned int vertexSize;                 // 04  src: GUESS (medium)
    unsigned long long vertexOps;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e86d50_d) == 0x10, "Struct_140e86d50_d layout");
}
extern "C" void GFxVertexArray_Reserve(void* self, unsigned edx, int r8);  // 140e872a0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b18b0(void);
extern "C" char DAT_1420ce930[];
extern "C" int DAT_14327690c;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" unsigned long long* sub_140e86d50(GFxVertexArray* self /* src: GUESS (medium) */, Struct_140e86d50_a2* opsOut /* src: GUESS (medium) */) {
    unsigned int vertexCount = ((unsigned int*)self)[0];
    if (((unsigned int*)self)[1] <= vertexCount) {
        GFxVertexArray_Reserve(self, vertexCount + 0x10, 0);
        vertexCount = ((unsigned int*)self)[0];
        if (((unsigned int*)self)[1] <= ((unsigned int*)self)[0]) {
            if (GFxVertexArray_GetVertexOps_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&GFxVertexArray_GetVertexOps_guard);
                if (GFxVertexArray_GetVertexOps_guard == -1) {
                    crt_atexit(sub_1417b18b0);
                    crt_Init_thread_footer(&GFxVertexArray_GetVertexOps_guard);
                }
            }
            opsOut->vertexAddress = 0;
            opsOut->vertexOps = (unsigned long long)DAT_1420ce930;
            return (unsigned long long*)opsOut;
        }
    }
    Struct_140e86d50_d* d = (Struct_140e86d50_d*)self->pVertexDesc;
    ((unsigned int*)self)[0] = vertexCount + 1;
    unsigned long long base = (unsigned long long)self->pData;
    unsigned int vertexOffset = vertexCount * d->vertexSize;
    opsOut->vertexOps = d->vertexOps;
    opsOut->vertexAddress = base + vertexOffset;
    return (unsigned long long*)opsOut;
}
