// name: GFxStyledText::SetDefaultTextFormat  // src: SCALEFORM_SDK (called from a matched function 0.802, 5 matched callees agree; declared void GFxStyledText::SetDefaultTextFormat(GFxTextFormat const &))
// sub_140e45180 -- "set resource/material descriptor": installs a (possibly modified) descriptor
// into this+0x38 (intrusive refcounted result).  If sub_140dfef80(src) says no override is needed
// the descriptor is passed straight to sub_140dfe290(sub_140e3e8f0(this), src).  Otherwise src is
// copied into a 0x48-byte stack descriptor (two pooled strings via sub_140cfe3d0, ref-counted
// handles at +0x28/+0x30, flag words), the 0x200 bit is set in its flags (+0x42) and *that* is
// installed.  The previous result at this+0x38 is released (dec; on zero sub_140d403b0 +
// allocator vfunc[12]); the temporary's handles/strings are released afterwards (pooled-string
// release = lock xadd on (tagged ptr & ~3)+8, free via allocator vfunc[12] on reaching 1).
#include "types/GFxTextFormatRecord.h"
#include "types/Struct_140d8e400.h"
#include "types/StyledTextContextRecord.h"
#include "types/BSScaleformMovieLoadTask.h"

extern "C" void* GFxTextFormat_GetImageDesc_fef80(GFxTextFormatRecord* obj /* src: GUESS (medium) */);  // 140dfef80
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(BSScaleformMovieLoadTask* self /* src: GUESS (high) */);  // 140e3e8f0
extern "C" void* GFxTextAllocator_AllocateTextFormat(void* h, void* desc);  // 140dfe290
extern "C" void GStringDH_CopyConstructHelper(void* dst, void* src, void* ctx);  // 140cfe3d0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxTextFormat_dtor(void* p);  // 140d403b0
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" void** DAT_143275ae0;  // allocator object (vtable[12] = free)

#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e45180_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e45180_src {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e45180_src) == 0x48, "Struct_140e45180_src layout");
}
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
typedef void (*FreeFn)(void* alloc, void* p);
static __forceinline void FreeMem(void* p /* src: GUESS (medium) */) {
    ((FreeFn)(*(void***)GMemory_pGlobalHeap)[12])(GMemory_pGlobalHeap, p);
}
static __forceinline void SetResult(BSScaleformMovieLoadTask* self /* src: GUESS (medium) */,
                                    void* n /* src: GUESS (medium) */) {
    unsigned* old = (unsigned*)self->unk38;  // previous refcounted result
    if (old && --*old == 0) {
        GFxTextFormat_dtor(old);
        FreeMem(old);
    }
    *(void**)&self->unk38 = n;
}
static __forceinline void ReleaseStr(unsigned long long tagged /* src: GUESS (medium) */) {
    unsigned* rc = (unsigned*)((tagged & 0xfffffffffffffffcULL) + 8);
    if (_InterlockedExchangeAdd((volatile long*)rc, -1) == 1) FreeMem(rc);
}
struct Desc {  // 0x48 bytes, built on the stack
    int mode;  // +0x00
    int pad;
    unsigned long long s1[2];           // +0x08  pooled string copy #1
    unsigned long long s2[2];           // +0x18  pooled string copy #2
    void* h28;                          // +0x28  ref-counted handle (refcount at +8)
    void* h30;                          // +0x30  ref-counted handle (refcount at +0)
    unsigned f38;                       // +0x38
    unsigned short f3c, f3e;            // +0x3c, +0x3e
    unsigned char f40;                  // +0x40
    unsigned short f42;                 // +0x42
};
}

extern "C" void sub_140e45180(BSScaleformMovieLoadTask* self /* src: GUESS (medium) */,
                              GFxTextFormatRecord* src /* src: GUESS (medium) */) {
    if (GFxTextFormat_GetImageDesc_fef80(src) != 0) {
        Desc d;  // src: GUESS (medium) temporary descriptor
        d.mode = 1;
        GStringDH_CopyConstructHelper(d.s1, &src->fontList, src->fontListHeap);
        GStringDH_CopyConstructHelper(d.s2, &src->url, src->fontListHeap);
        Struct_140d8e400* h28 = src->imageDesc;  // src: GUESS (medium)
        Struct_140d8e400* t28 = h28;  // src: GUESS (low)
        if (h28) {
            *(volatile int*)&h28->refCount = *(volatile int*)&h28->refCount + 1;
            t28 = src->imageDesc;
        }
        d.h28 = t28;
        void* h30 = src->fontHandle;  // src: GUESS (medium)
        void* t30 = h30;  // src: GUESS (low)
        if (h30) {
            ++F_(int, h30, 0);
            t30 = src->fontHandle;
        }
        d.h30 = t30;
        d.f38 = src->color;
        d.f3c = src->letterSpacing;
        d.f3e = src->fontSize;
        d.f40 = src->formatFlags;
        d.f42 = src->presentMask;
        if (d.h28) GRefCountNTSImpl_Release(d.h28);
        d.h28 = 0;
        d.f42 |= 0x200;
        void* h = GFxStyledText_GetAllocator(self);  // src: GUESS (medium) owner handle
        void* n = GFxTextAllocator_AllocateTextFormat(h, &d);  // src: GUESS (medium) new result
        SetResult(self, n);
        if (d.h30) GFxFontHandle_Release(d.h30);
        if (d.h28) GRefCountNTSImpl_Release(d.h28);
        ReleaseStr(d.s2[0]);
        ReleaseStr(d.s1[0]);
    } else {
        void* h = GFxStyledText_GetAllocator(self);  // src: GUESS (medium) owner handle
        void* n = GFxTextAllocator_AllocateTextFormat(h, src);  // src: GUESS (medium) new result
        SetResult(self, n);
    }
}
