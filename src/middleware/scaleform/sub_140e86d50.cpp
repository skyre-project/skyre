#include "global_names.h"
// name: GFxVertexArray::GetVertexOps  // src: GUESS (confidence: low) (the object for a vertex kind and index from the table, or a function static one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e86d50: indexed slot getter over a growable array; on failure returns a lazily initialised static fallback slot

namespace {
// Struct_140e86d50_a1: the part of an object this function uses; src: SHAPE (a view, passed to methods of GFxVertexArray, field names from there)
struct Struct_140e86d50_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pData;           // 08
    char* pVertexDesc;                        // 10
};
static_assert(sizeof(Struct_140e86d50_a1) == 0x18, "Struct_140e86d50_a1 layout");
}

namespace {
// Struct_140e86d50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e86d50_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e86d50_a2) == 0x10, "Struct_140e86d50_a2 layout");
}

namespace {
// Struct_140e86d50_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e86d50_d {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e86d50_d) == 0x10, "Struct_140e86d50_d layout");
}
extern "C" void GFxVertexArray_Reserve(void* a1, unsigned edx, int r8);  // 140e872a0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b18b0(void);
extern "C" char DAT_1420ce930[];
extern "C" int DAT_14327690c;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" unsigned long long* sub_140e86d50(Struct_140e86d50_a1* self /* src: GUESS (medium) */, Struct_140e86d50_a2* opsOut /* src: GUESS (medium) */) {
    unsigned int vertexCount = ((unsigned int*)self)[0];
    if (((unsigned int*)self)[1] <= vertexCount) {
        GFxVertexArray_Reserve(self, vertexCount + 0x10, 0);
        vertexCount = ((unsigned int*)self)[0];
        if (((unsigned int*)self)[1] <= ((unsigned int*)self)[0]) {
            if (GFxVertexArray_GetVertexOps_guard > boot_tls2a08) {
                crt_Init_thread_header(&GFxVertexArray_GetVertexOps_guard);
                if (GFxVertexArray_GetVertexOps_guard == -1) {
                    crt_atexit(sub_1417b18b0);
                    crt_Init_thread_footer(&GFxVertexArray_GetVertexOps_guard);
                }
            }
            opsOut->unk00 = 0;
            opsOut->unk08 = (unsigned long long)DAT_1420ce930;
            return (unsigned long long*)opsOut;
        }
    }
    Struct_140e86d50_d* d = (Struct_140e86d50_d*)self->pVertexDesc;
    ((unsigned int*)self)[0] = vertexCount + 1;
    unsigned long long base = self->pData;
    unsigned int vertexOffset = vertexCount * d->unk04;
    opsOut->unk08 = d->unk08;
    opsOut->unk00 = base + vertexOffset;
    return (unsigned long long*)opsOut;
}
