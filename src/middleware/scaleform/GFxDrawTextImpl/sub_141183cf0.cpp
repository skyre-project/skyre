// name: GFxDrawTextImpl::SetFont  // src: SCALEFORM_SDK (slot of a matched vtable 0.653, 2 matched callees agree; declared void GFxDrawTextImpl::SetFont(char const *,unsigned __int64,unsigned __int64))
#include "types/GString__DataDesc.h"
#include "types/BSScaleformTextFieldData.h"
#include "types/GFxDrawTextImpl.h"
#include <intrin.h>
#include "types/Struct_141183570.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_141183cf0_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141183cf0_LL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141183cf0_LL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141183cf0_LL_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141183cf0_LL_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141183cf0_LL_c {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141183cf0_LL_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141183cf0_LL_d {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GFxValue_ctor_fcc30(void* self, void* arg);  // 140cfcc30
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* self, void* src);  // 140e45180
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void GFxTextFormat_SetFontName(void*, void*, long long);  // 140e005f0
namespace {
struct Frame {  // src: GUESS (low)
    int flags;  // src: GUESS (low)
    int pad0;
    long long handleA;  // src: GUESS (low)
    long long pad1;
    long long handleB;  // src: GUESS (low)
    long long pad2;
    long long ptrA;  // src: GUESS (low)
    long long ptrB;  // src: GUESS (low)
    unsigned int tintMask;  // src: GUESS (low)
    int unkA;  // src: GUESS (low)
    char unkB;  // src: GUESS (low)
    short unkC;  // src: GUESS (low)
    char pad3[0xc];
    unsigned int buf[2];  // src: GUESS (low)
    long long handleD;  // src: GUESS (low)
    long long pad4;
    long long handleC;  // src: GUESS (low)
    long long pad5;
    long long ptrC;  // src: GUESS (low)
    long long ptrD;  // src: GUESS (low)
    char tail[0x18];  // src: GUESS (low) -- the sub_140dffb60 output at +0x50 is 0x50 (written to +0x44; retail object 0xa0)
};
static_assert(sizeof(Frame) == 0xa0, "retail size");
}

// sub_141183cf0: copies two refcounted handles from self+0x60, runs the resolve chain on self+0x18, then releases all handles.
extern "C" long long sub_141183cf0(GFxDrawTextImpl* self, char* srcArg /* src: GUESS (low) */, long long ctxA /* src: GUESS (low) */, long long ctxB /* src: GUESS (low) */) {
    Frame f;  // src: GUESS (low)
    long long handleSrc = (long long)self->heap;  // src: GUESS (low)
    f.flags = 1;
    ((void (*)(void*, long long))GFxValue_ctor_fcc30)(&f.handleA, handleSrc);
    ((void (*)(void*, long long))GFxValue_ctor_fcc30)(&f.handleB, handleSrc);
    f.tintMask = 0xFF000000;
    f.ptrA = 0;
    f.ptrB = 0;
    f.unkA = 0;
    f.unkB = 0;
    f.unkC = 0;
    GFxTextFormat_SetFontName(&f.flags, srcArg, -1);
    ((void (*)(char*, void*, long long, long long))GFxTextDocView_SetTextFormat)(((char*)self->docView), &f.flags, ctxA, ctxB);
    BSScaleformTextFieldData* resolveRoot = ((BSScaleformTextFieldData*)self->docView);  // second-level object reached via unk18 -> +0x10 (src: GUESS (low))
    unsigned int* resolved = GFxTextFormat_Merge(resolveRoot->owner->unk38, f.buf, (long long)&f.flags);  // src: GUESS (low)
    ((void (*)(void* self, void* src))GFxStyledText_SetDefaultTextFormat_45180)(resolveRoot->owner, resolved);  // src: GUESS (low)
    if (f.ptrD)
        GFxFontHandle_Release((int*)f.ptrD);
    if (f.ptrC)
        GRefCountNTSImpl_Release((void*)f.ptrC);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(f.handleC & ~3LL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(f.handleC & ~3LL));
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(f.handleD & ~3LL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(f.handleD & ~3LL));
    if (f.ptrB)
        GFxFontHandle_Release((int*)f.ptrB);
    if (f.ptrA)
        GRefCountNTSImpl_Release((void*)f.ptrA);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(f.handleB & ~3LL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(f.handleB & ~3LL));
    long old = _InterlockedExchangeAdd(&((GString__DataDesc*)(f.handleA & ~3LL))->RefCount, -1);  // src: GUESS (low)
    if (old == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(f.handleA & ~3LL));  // retail rdx = v10 & ~3
    return (long long)(unsigned int)(old - 1);
}
