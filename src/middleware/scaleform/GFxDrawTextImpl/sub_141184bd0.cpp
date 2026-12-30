// name: GFxDrawTextImpl::SetUnderline  // src: SCALEFORM_SDK (slot of a matched vtable 0.599, 2 matched callees agree; declared void GFxDrawTextImpl::SetUnderline(bool,unsigned __int64,unsigned __int64))
#include "types/GMemoryHeap.h"
#include "types/GFxTextFormatRecord.h"
#include "types/BSScaleformTextFieldData.h"
#include "types/GFxDrawTextImpl.h"
#include "types/Struct_140d4fb80.h"
#include <intrin.h>
#include "types/Struct_141183570.h"
#include "global_names.h"  // global names

namespace {
// Struct_dec_ref_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_dec_ref_LL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141184bd0_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141184bd0_LL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141184bd0_o70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141184bd0_o70 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;                    // 28
    long long fontHandle;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141184bd0_o70) == 0x38, "Struct_141184bd0_o70 layout");
}
extern "C" void* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GFxValue_ctor_fcc30(void* self, void* arg);  // 140cfcc30
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* self, void* src);  // 140e45180
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void GFxTextFormat_SetUnderline(void* self, unsigned char b);  // 140e00970
namespace {
struct Blk {
    int v8;
    int p0;
    long long v9;  // +0x08 {node, heap} (sub_140cfcc30)
    char p1[0x8];
    long long v10;  // +0x18 (retail rsp+0x38)
    char p2[0x8];
    long long v11;
    long long v12;
    unsigned v13;
    int v14;
    char v15;
    short v16;
    char pad[0x0c];
    unsigned char o70[0x50];  // +0x50 (retail rsp+0x70): sub_140dffb60 output, written to +0x44 (room 0x50)
};
static_assert(sizeof(Blk) == 0xa0 && __builtin_offsetof(Blk, o70) == 0x50, "retail layout");

__forceinline long long rel_tail(long long p /* src: GUESS (low) */) {  // retail: rdx = p & ~3 passed to Free
    char* obj = (char*)GMemory_pGlobalHeap;  // src: GUESS (low)
    return ((long long (*)(GMemoryHeap*, void*))((GMemoryHeap*)obj)->vtbl->Free)((GMemoryHeap*)obj, (void*)(p & -4LL));
}
__forceinline long dec_ref(long long p /* src: GUESS (low) */) {
    return _InterlockedExchangeAdd((volatile long*)&((Struct_dec_ref_LL*)(p & -4LL))->unk08[0], -1);
}
}

// sub_141184bd0: builds two smart-ptr temps, runs e00970/e50030/dffb60/e45180 sequence, then releases refcounted temps.
extern "C" long long sub_141184bd0(GFxDrawTextImpl* self, unsigned char mode /* src: GUESS (low) */, void* rangeStart /* src: GUESS (low) */, void* rangeEnd /* src: GUESS (low) */) {
    long long src = (long long)self->heap;  // src: GUESS (medium)
    Blk b;  // src: GUESS (medium)
    b.v8 = 1;
    ((void (*)(long long* out, long long src))GFxValue_ctor_fcc30)(&b.v9, src);
    ((void (*)(long long* out, long long src))GFxValue_ctor_fcc30)(&b.v10, src);
    b.v13 = 0xFF000000u;
    b.v11 = 0;
    b.v12 = 0;
    b.v14 = 0;
    b.v15 = 0;
    b.v16 = 0;
    GFxTextFormat_SetUnderline(&b, mode);
    ((void (*)(char*, void*, void*, void*))GFxTextDocView_SetTextFormat)((char*)self->docView, &b, rangeStart, rangeEnd);
    BSScaleformTextFieldData* owner = ((BSScaleformTextFieldData*)self->docView);  // src: GUESS (low)
    GFxTextFormatRecord* resultObj = (GFxTextFormatRecord*)GFxTextFormat_Merge(owner->owner->unk38, (unsigned int*)b.o70, (long long)&b);  // src: GUESS (low)
    ((void (*)(void* self, void* src))GFxStyledText_SetDefaultTextFormat_45180)(owner->owner, resultObj);
    long long tmpNodeA = ((Struct_141184bd0_o70*)b.o70)->unk08;  // src: GUESS (low)
    long long tmpRefB = ((Struct_141184bd0_o70*)b.o70)->unk18;  // src: GUESS (low)
    char* tmpPtrC = (char*)((Struct_141184bd0_o70*)b.o70)->unk28;  // src: GUESS (low)
    Struct_140d4fb80* tmpPtrD = (Struct_140d4fb80*)((Struct_141184bd0_o70*)b.o70)->fontHandle;  // src: GUESS (low)
    if (tmpPtrD)
        GFxFontHandle_Release((int*)tmpPtrD);
    if (tmpPtrC)
        GRefCountNTSImpl_Release(tmpPtrC);
    if (dec_ref(tmpRefB) == 1)
        rel_tail(tmpRefB);
    if (dec_ref(tmpNodeA) == 1)
        rel_tail(tmpNodeA);
    if (b.v12)
        GFxFontHandle_Release((int*)b.v12);
    if (b.v11)
        GRefCountNTSImpl_Release((void*)b.v11);
    long long ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_141184bd0_LL*)(b.v10 & -4LL))->refCount[0], -1);  // src: GUESS (low)
    if ((int)ret == 1)
        ret = rel_tail(b.v10);
    if (dec_ref(b.v9) == 1)
        return rel_tail(b.v9);
    return ret;  // src: GUESS (low)
}
