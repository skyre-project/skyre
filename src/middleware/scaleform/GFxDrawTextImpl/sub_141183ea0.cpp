// name: GFxDrawTextImpl::SetFontSize  // src: SCALEFORM_SDK (slot of a matched vtable 0.642, 1 matched callees agree; declared void GFxDrawTextImpl::SetFontSize(float,unsigned __int64,unsigned __int64))
#include "types/GString__DataDesc.h"
#include "skd_ints.h"
#include "types/BSScaleformTextFieldData.h"
#include "types/GFxDrawTextImpl.h"
#include <intrin.h>
#include "types/Struct_141183570.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_rel_handle_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rel_handle_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141183ea0_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141183ea0_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141183ea0_ULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141183ea0_ULL_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
// Opaque_141183ea0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141183ea0_arg4;
// Opaque_141183ea0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141183ea0_arg3;
// Opaque_141183ea0_srcHandle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141183ea0_srcHandle;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GFxValue_ctor_fcc30(void* self, void* arg);  // 140cfcc30
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* self, void* src);  // 140e45180
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
namespace {
struct Rec {
    unsigned int mode;
    unsigned int pad24;
    unsigned long long h28;
    unsigned long long p30;
    unsigned long long h38;
    unsigned long long p40;
    unsigned long long h48;
    unsigned long long h50;
    unsigned int c58;
    short s5c;
    short s5e;
    char b60;
    short s62;
};
struct Out {
    unsigned long long o70;
    unsigned long long h78;
    unsigned long long o80;
    unsigned long long h88;
    unsigned long long o90;
    unsigned long long p98;
    unsigned long long pa0;
    unsigned long long tail[3];  // sub_140dffb60 writes to +0x44 (retail room 0x60)
};
// Drops one reference on a tagged handle (low 2 bits are flags); frees via vtbl slot 0x60 on last release.
__forceinline void rel_handle(unsigned long long h) {
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(h & ~3ULL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h & ~3ULL));
}
}

// sub_141183ea0: scales a float to a 16-bit value, runs record update calls, then releases refcounted handles.
extern "C" __int64 sub_141183ea0(GFxDrawTextImpl* self, float scale /* src: GUESS (low) */, Opaque_141183ea0_arg3* rangeStart /* src: GUESS (low) */, Opaque_141183ea0_arg4* rangeEnd /* src: GUESS (low) */) {
    Rec rec;  // src: GUESS (medium) call record passed to sub_140e50030 / sub_140dffb60
    Out out;  // src: GUESS (medium) output block filled by sub_140dffb60
    Opaque_141183ea0_srcHandle* srcHandle = (Opaque_141183ea0_srcHandle*)self->heap;  // src: GUESS (medium) value at unk60 used as source for both handles
    rec.mode = 1;
    GFxValue_ctor_fcc30(&rec.h28, srcHandle);
    GFxValue_ctor_fcc30(&rec.h38, srcHandle);
    rec.h48 = 0;
    rec.h50 = 0;
    rec.c58 = 0xFF000000;
    rec.s5c = 0;
    rec.b60 = 0;
    int scaled;  // src: GUESS (medium) scale clamped to 16-bit range
    if ((double)scale < 3276.8)
        scaled = scale * 20.0f;
    else
        scaled = 0xffff;
    rec.s5e = scaled;
    rec.s62 = 8;
    BSScaleformTextFieldData* loader = ((BSScaleformTextFieldData*)self->docView);  // src: GUESS (low) loader object owning the update target
    ((void (*)(char*, Rec*, void*, void*))GFxTextDocView_SetTextFormat)((char*)loader, &rec, rangeStart, rangeEnd);
    loader = ((BSScaleformTextFieldData*)self->docView);
    // sub_140dffb60 is MergeAnimGraphVariableOverride; it fills 'out' from the record.
    unsigned int* updateResult = GFxTextFormat_Merge(loader->owner->unk38, (unsigned int*)&out, (long long)&rec);  // src: GUESS (low) result of record update
    // sub_140e45180 is SetResourceDescriptor.
    ((void (*)(void* self, void* src))GFxStyledText_SetDefaultTextFormat_45180)(loader->owner, updateResult);
    // sub_140d4fb80 is ReleaseCountedObject; sub_140cf3270 releases the other pointer-owned block.
    if (out.pa0)
        GFxFontHandle_Release((int*)out.pa0);
    if (out.p98)
        GRefCountNTSImpl_Release((void*)out.p98);
    rel_handle(out.h88);
    rel_handle(out.h78);
    if (rec.h50)
        GFxFontHandle_Release((int*)rec.h50);
    if (rec.h48)
        GRefCountNTSImpl_Release((void*)rec.h48);
    s64 ret = (unsigned int)_InterlockedExchangeAdd(&((GString__DataDesc*)(rec.h38 & ~3ULL))->RefCount, -1);  // src: GUESS (medium) release status of h38
    if ((int)ret == 1)
        ret = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(rec.h38 & ~3ULL));
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(rec.h28 & ~3ULL))->RefCount, -1) == 1)
        return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(rec.h28 & ~3ULL));
    return ret;  // src: GUESS (low)
}
