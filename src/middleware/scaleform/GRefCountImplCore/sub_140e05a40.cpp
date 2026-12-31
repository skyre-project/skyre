// name: GFxFillStyle::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.520, 4 matched callees agree; declared void GFxFillStyle::Read(GFxLoadProcess *,GFxTagType))
// flags: -Ot
// sub_140e05a40: Scaleform GFx FillStyle reader (solid color, gradient, bitmap fill).
#include "types/GFxFillStyle.h"
#include "types/GFxStream.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include <intrin.h>
#include "types/GFxGradientData.h"
#include "global_names.h"  // global names

namespace {
// Struct_Stream_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Stream_a0 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x3A0];  // +48
    char* unk3E8;  // 3E8
};
}

namespace {
// Struct_140e090f0_unk48: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e090f0_unk48 {
    unsigned char _pad_0[0x29];
    signed char unk29;  // 29
};
}

namespace {
// Struct_140e05a40_recs_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e05a40_recs_el {
    unsigned char _pad_0[0x4];
    unsigned char color[0x4];  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e05a40_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e05a40_a2 {
    unsigned char _pad_0[0x20];
    unsigned char parseLog[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05a40_a2) == 0x28, "Struct_140e05a40_a2 layout");
}

namespace {
// Struct_140e05a40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e05a40_unk08 {
    unsigned char _pad_0[0x20];
    float focalRatio;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05a40_unk08) == 0x24, "Struct_140e05a40_unk08 layout");
}

namespace {
// Struct_140e05a40_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e05a40_ent {
    unsigned char _pad_0[0x1C];
    unsigned char flags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05a40_ent) == 0x1D, "Struct_140e05a40_ent layout");
}

namespace {
// Struct_140e05a40_grad: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e05a40_grad {
    unsigned char _pad_0[0x12];
    unsigned short recordCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* records;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05a40_grad) == 0x20, "Struct_140e05a40_grad layout");
}

struct RefObj;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* DAT_1420ce050[];
extern "C" float DAT_141a162d4;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(char* self, int need);  // 140d78540
extern "C" int GFxStream_ReadMatrix(void* self, void* matrix2D);  // 140d78d90
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70
extern "C" void* GFxLoadProcess_AddDataResource(void* self, unsigned int* entry, unsigned int* rid, void** resData);  // 140df81c0
extern "C" void Scaleform_GFx_LoadProcess_ReadRgbaTag(void* self, void* a2, int a3);  // 140df97a0
extern "C" void GHashSetBase_unsigned_int_Add(void* self, void* heap, void* key);  // 140e03450
extern "C" GFxGradientData* GGradientData_ctor(__int64 self, char type, unsigned short numRecords, char isLinearRGB);  // 140e03830

namespace {
struct ResHandle {
    unsigned int type;
    void* obj;
};

__forceinline char* Stream(char* a2) {
    char* s = ((Struct_Stream_a0*)a2)->unk3E8;
    if (!s)
        s = (char*)&((Struct_Stream_a0*)a2)->unk48[0];
    return s;
}

__forceinline unsigned char ReadU8(char* s) {
    unsigned pos = ((GFxStream*)s)->Pos;
    int avail = ((GFxStream*)s)->DataSize - (int)pos;
    *(char*)&((Struct_140e090f0_unk48*)s)->unk29 = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1(s);
        pos = ((GFxStream*)s)->Pos;
    }
    unsigned char v = ((unsigned char*)((GFxStream*)s)->pBuffer)[pos];
    ((GFxStream*)s)->Pos = pos + 1;
    return v;
}

__forceinline short ReadS16(char* s) {
    unsigned pos = ((GFxStream*)s)->Pos;
    int avail = ((GFxStream*)s)->DataSize - (int)pos;
    *(char*)&((Struct_140e090f0_unk48*)s)->unk29 = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = ((GFxStream*)s)->Pos;
    }
    unsigned char* buf = (unsigned char*)((GFxStream*)s)->pBuffer;
    unsigned short hi = buf[pos + 1];
    unsigned short lo = buf[pos];
    ((GFxStream*)s)->Pos = pos + 2;
    return (hi << 8) | lo;
}

__forceinline void AssignHandle(ResHandle* dst, const ResHandle& src) {
    if (!src.type && src.obj)
        GFxResource_AddRef_077d0(src.obj);
    if (!dst->type && dst->obj)
        GFxResource_Release_07fb0((void**)dst->obj);
    dst->type = src.type;
    dst->obj = src.obj;
}

__forceinline void ReleaseHandle(const ResHandle& h) {
    if (!h.type && h.obj)
        GFxResource_Release_07fb0((void**)h.obj);
}
}

extern "C" void sub_140e05a40(GFxFillStyle* fillStyleOut /* src: GUESS (low) */, GFxLoadProcess* parseContext /* src: GUESS (low) */, int tagLimit /* src: GUESS (low) */, void* a4) {
    (void)a4;
    char* s = Stream((char*)parseContext);
    unsigned char type = ReadU8(s);
    ((unsigned char*)fillStyleOut)[0] = type;
    ((unsigned char*)fillStyleOut)[1] = 0;
    void* log = ((Struct_140e05a40_a2*)parseContext)->parseLog;
    GFxLogBase_LogParse_2b8b0(log, "  FillStyle read type = 0x%X\n", (unsigned)type);

    unsigned int key;
    unsigned char t = ((unsigned char*)fillStyleOut)[0];
    if (t == 0) {
        Scaleform_GFx_LoadProcess_ReadRgbaTag(parseContext, &key, tagLimit);
        GFxLogBase_LogParse_2b8b0(log, "  color: ");
        if (((unsigned char*)&key)[3] < 0xFF)
            ((unsigned char*)fillStyleOut)[1] |= 2;
        *(unsigned*)(char**)&fillStyleOut->RawColor = key;
        return;
    }

    if (t & 0x10) {
        GFxStream_ReadMatrix(Stream((char*)parseContext), &fillStyleOut->ImageMatrix_M_);
        unsigned short flags = ReadU8(Stream((char*)parseContext));
        if (flags & 0x10)
            ((unsigned char*)fillStyleOut)[1] |= 1;
        unsigned short n = flags & 0xF;
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        __int64 mem = (__int64)heap->vtbl->Alloc_A(heap, 0x28, 0);
        Struct_140e05a40_grad* grad = 0;
        if (mem)
            grad = (Struct_140e05a40_grad*)GGradientData_ctor(mem, ((unsigned char*)fillStyleOut)[0], n, ((unsigned char*)fillStyleOut)[1] & 1);
        fillStyleOut->RawColor = (char*)grad;
        if (grad) {
            if (grad->recordCount == n) {
                long long count = n;
                if (n) {
                    long long i = 0;
                    do {
                        char* recs = (char*)grad->records;
                        recs[8 * i] = ReadU8(Stream((char*)parseContext));
                        Scaleform_GFx_LoadProcess_ReadRgbaTag(parseContext, (char*)&((Struct_140e05a40_recs_el*)recs)[i].color[0], tagLimit);
                        grad = (Struct_140e05a40_grad*)(char*)fillStyleOut->RawColor;
                        if ((unsigned char)((char*)grad->records)[8 * i + 7] < 0xFF)
                            ((unsigned char*)fillStyleOut)[1] |= 2;
                        ++i;
                    } while (i < count);
                }
                GFxLogBase_LogParse_2b8b0(((Struct_140e05a40_a2*)parseContext)->parseLog, "  gradients: numGradients = %d\n", (unsigned)count);
                if (((unsigned char*)fillStyleOut)[0] == 0x13) {
                    short fp = ReadS16(Stream((char*)parseContext));
                    ((Struct_140e05a40_unk08*)(char*)fillStyleOut->RawColor)->focalRatio = (float)fp * DAT_141a162d4;
                }
                GFxMovieDataDef__LoadTaskData* tbl = (GFxMovieDataDef__LoadTaskData*)parseContext->pLoadData;
                unsigned id = *(unsigned*)tbl->GradientIdGenerator;
                *(unsigned*)tbl->GradientIdGenerator = id + 1;
                tbl = (GFxMovieDataDef__LoadTaskData*)parseContext->pLoadData;
                Struct_140e05a40_ent* ent = 0;
                if (tbl->Header_ExporterInfo_SI_Format != 0)
                    ent = (Struct_140e05a40_ent*)&tbl->Header_ExporterInfo_SI_Format;
                if (ent && (ent->flags & 2)) {
                    ResHandle h;
                    h.type = 0;
                    h.obj = 0;
                    key = id;
                    if (GFxMovieDataDef_LoadTaskData_GetResourceHandle((char*)tbl, (char*)&h, &key))
                        AssignHandle((ResHandle*)&fillStyleOut->pImage, h);
                    ReleaseHandle(h);
                    return;
                }
                void* gradObj = (char*)fillStyleOut->RawColor;
                // swapfixA: 0x1420ce050 is the gradient-image-creator OBJECT (vptr 0x141a3c818 at +0): retail
                // RAX=[0x1420ce050] (vptr), call [RAX+8](&obj, grad). Was one dereference too deep.
                (*(void (**)(void*, void*))((char*)g_GFxGradientImageResourceCreator[0] + 8))(g_GFxGradientImageResourceCreator, gradObj);
                void* holder[2];
                holder[0] = g_GFxGradientImageResourceCreator;
                holder[1] = gradObj;
                key = id;
                ResHandle h;
                GFxLoadProcess_AddDataResource(parseContext, (unsigned int*)&h, &key, holder);
                if (h.type || h.obj) {
                    AssignHandle((ResHandle*)&fillStyleOut->pImage, h);
                    ReleaseHandle(h);
                }
                if (holder[0])
                    (*(void (**)(void*, void*))(*(char**)holder[0] + 0x10))(holder[0], holder[1]);  // [[holder0]+0x10]
                return;
            }
            RefCountImpl_Release((RefObj*)grad);
        }
        *(unsigned*)(char**)&fillStyleOut->RawColor = 0;
        ((unsigned char*)fillStyleOut)[0] = 0;
        return;
    }

    if (t & 0x40) {
        unsigned id = GFxLoadProcess_ReadU16((char*)parseContext);
        GFxLogBase_LogParse_2b8b0(log, "  BitmapChar = %d\n", id);
        key = id;
        if (GFxMovieDataDef_LoadTaskData_GetResourceHandle((char*)parseContext->pLoadData, (char*)&fillStyleOut->pImage, &key)) {
            void* other = parseContext->pTempBindData;
            if (other) {
                if (((unsigned char)(((unsigned char*)fillStyleOut)[0] - 0x40) & 0xFD) == 0) {
                    key = *(unsigned int*)&fillStyleOut->imageResource;
                    GHashSetBase_unsigned_int_Add(other, other, &key);
                }
            }
        }
        GFxStream_ReadMatrix(Stream((char*)parseContext), &fillStyleOut->ImageMatrix_M_);
        ((unsigned char*)fillStyleOut)[1] |= 2;
    }
}
