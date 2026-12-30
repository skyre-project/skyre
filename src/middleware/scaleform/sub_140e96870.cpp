// name: GFxEdgeAAGenerator::GenerateSolidMesh  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared bool GFxEdgeAAGenerator::GenerateSolidMesh(GFxVertexArray *,GFxMesh *,GMatrix2D const &))
// sub_140e96870: populates Scaleform mesh vertex and triangle index buffers
#include "types/GFxVertexArray.h"
#include "types/Struct_140e67a50.h"
#include <stdint.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_SwapRB_tmp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SwapRB_tmp {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
};
}

namespace {
// Struct_140e96870_page_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e96870_page_el {
    unsigned char pageEntry[0xC];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e96870_styleBase_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e96870_styleBase_el {
    unsigned char fillType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned int color;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];         // 0C
};
}

namespace {
// Struct_140e96870_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e96870_elem {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned int style;                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e96870_elem) == 0xC, "Struct_140e96870_elem layout");
}

namespace {
// Struct_140e96870_tri: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e96870_tri {
    unsigned short indexA;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned short indexB;  // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    unsigned short indexC;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96870_tri) == 0xA, "Struct_140e96870_tri layout");
}

namespace {
// Struct_140e96870_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxEdgeAAGenerator at the same offsets
struct Struct_140e96870_a1 {
    unsigned int vtxCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x14];
    unsigned long long vertexPages;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x98];
    unsigned int triangleCount;  // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x14];
    unsigned long long trianglePages;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x20];
    unsigned long long pFills;           // F8
    int fillCount;                         // 100  src: GUESS (medium)
    unsigned char _pad_104[0x8];
    unsigned int DefFactorRGB;  // 10C
};
static_assert(sizeof(Struct_140e96870_a1) == 0x110, "Struct_140e96870_a1 layout");
}

namespace {
// Struct_140e96870_vtxDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96870_vtxDesc {
    unsigned char _pad_0[0x4];
    unsigned int vertexSize;                 // 04  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e96870_vtxDesc) == 0x10, "Struct_140e96870_vtxDesc layout");
}

extern "C" void GArrayDataBase_unsigned_short_Reserve(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140e67a50
extern "C" long long GFxVertexArray_Resize(unsigned int* a1, unsigned int count);  // 140e87340
extern "C" void GMatrix2D_Transform(float* a1, float* out, float* in);  // 140d03e90

namespace {

struct Vec2f {
    float x;
    float y;
};

struct U16Array {
    uint16_t* data;
    uint64_t size;
    uint64_t capacity;
};

__forceinline void PushBackU16(U16Array* arr, uint16_t val) {
    uint64_t oldSize = arr->size;
    uint64_t cap = arr->capacity;
    uint64_t newSize = oldSize + 1;
    if (newSize < oldSize) {
        if (newSize < (cap >> 1)) {
            GArrayDataBase_unsigned_short_Reserve((void**)arr, arr, newSize);
        }
    } else {
        if (newSize >= cap) {
            GArrayDataBase_unsigned_short_Reserve((void**)arr, arr, newSize + (newSize >> 2));
        }
    }
    arr->size = newSize;
    arr->data[newSize - 1] = val;
}

__forceinline uint32_t SwapRB(uint32_t c) {
    volatile uint32_t tmp = c;
    uint8_t r = c >> 16;
    uint8_t b = c;
    ((Struct_SwapRB_tmp*)(&tmp))->unk02 = b;
    *(volatile uint8_t*)&tmp = r;
    return tmp;
}

}  // namespace

extern "C" char sub_140e96870(Struct_140e96870_a1* shapeSource /* src: GUESS (medium) */, GFxVertexArray* vertexArray /* src: GUESS (medium) */, uintptr_t indexOwner /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */) {
    GFxVertexArray_Resize((unsigned int*)vertexArray, shapeSource->vtxCount);
    uint32_t i = 0;
    int fmt = *(int*)(void*)vertexArray->pVertexDesc;
    int maxStyle = shapeSource->pFills ? shapeSource->fillCount : 0;

    uint32_t vtxCount = shapeSource->vtxCount;
    for (uint32_t v = 0; v < vtxCount; ++v) {
        uintptr_t page = ((uintptr_t*)shapeSource->vertexPages)[((uint64_t)v >> 8)];
        Struct_140e96870_vtxDesc* vtxDesc = (Struct_140e96870_vtxDesc*)*(uintptr_t*)(void**)&vertexArray->pVertexDesc;
        Struct_140e96870_elem* elem = (Struct_140e96870_elem*)&((Struct_140e96870_page_el*)page)[(uint8_t)v];

        Vec2f inPt;
        float y = elem->y;
        uint32_t offset = v * vtxDesc->vertexSize;
        inPt.x = elem->x;
        inPt.y = y;

        uintptr_t dstVtx = *(uintptr_t*)&vertexArray->pData + offset;
        Struct_140e67a50* handler = (Struct_140e67a50*)vtxDesc->handler;

        Vec2f outPt;
        GMatrix2D_Transform(matrix, &outPt.x, &inPt.x);

        if ((float)fabs(outPt.x) > 32767.0f) {
            if (outPt.x > 32767.0f)
                outPt.x = 32767.0f;
            else
                outPt.x = -32768.0f;
        }
        if ((float)fabs(outPt.y) > 32767.0f) {
            if (outPt.y > 32767.0f)
                outPt.y = 32767.0f;
            else
                outPt.y = -32768.0f;
        }

        (*(void(__fastcall**)(void*, uintptr_t, float, float, int))((uintptr_t)handler->unk00 + 0x8))(
            handler, dstVtx, outPt.x, outPt.y, 0);

        uint32_t rawStyle = elem->style;
        int styleIdx = rawStyle & 0xFFFFFF;
        uintptr_t styleBase = shapeSource->pFills;
        bool flag = (styleIdx >= maxStyle) || (*(uint8_t*)&((Struct_140e96870_styleBase_el*)styleBase)[styleIdx].fillType == 0);

        if ((int32_t)rawStyle < 0) {
            if (fmt == 3) {
                if (styleIdx >= maxStyle) {
                    (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x20))(
                        handler, dstVtx, 0xFFFFFF);
                } else if (flag) {
                    uint32_t c = *(uint32_t*)&((Struct_140e96870_styleBase_el*)styleBase)[styleIdx].color;
                    uint32_t swapped = SwapRB(c) & 0xFFFFFF;
                    (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x20))(
                        handler, dstVtx, swapped);
                }
            } else {
                uint32_t c2;
                if (styleIdx >= maxStyle) {
                    (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x20))(
                        handler, dstVtx, 0xFFFFFFFF);
                    c2 = shapeSource->DefFactorRGB;
                } else if (flag) {
                    uint32_t c = *(uint32_t*)&((Struct_140e96870_styleBase_el*)styleBase)[styleIdx].color;
                    uint32_t swapped = SwapRB(c);
                    (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x20))(
                        handler, dstVtx, swapped);
                    c2 = shapeSource->DefFactorRGB;
                } else {
                    c2 = 0xFFFFFF;
                }
                (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x28))(
                    handler, dstVtx, c2);
            }
        } else {
            if (styleIdx >= maxStyle) {
                (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x20))(
                    handler, dstVtx, 0xFFFFFFFF);
            } else if (flag) {
                uint32_t c = *(uint32_t*)&((Struct_140e96870_styleBase_el*)styleBase)[styleIdx].color;
                uint32_t swapped = SwapRB(c);
                (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x20))(
                    handler, dstVtx, swapped);
            }
            uint32_t c2 = shapeSource->DefFactorRGB | 0xFF000000;
            (*(void(__fastcall**)(void*, uintptr_t, uint32_t))((uintptr_t)handler->unk00 + 0x28))(
                handler, dstVtx, c2);
        }
    }

    if (shapeSource->triangleCount) {
        U16Array* idxArr = (U16Array*)(indexOwner + 0x18);
        do {
            uintptr_t page = ((uintptr_t*)shapeSource->trianglePages)[((uint64_t)i >> 8)];
            Struct_140e96870_tri* tri = (Struct_140e96870_tri*)&((Struct_140e96870_page_el*)page)[(uint8_t)i];
            uint16_t i2 = tri->indexC;
            uint16_t i1 = tri->indexB;
            uint16_t i0 = tri->indexA;

            PushBackU16(idxArr, i0);
            PushBackU16(idxArr, i1);
            PushBackU16(idxArr, i2);
            ++i;
        } while (i < shapeSource->triangleCount);
    }

    return 1;
}
