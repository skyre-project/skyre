// name: GFxDrawTextImpl::SetColor  // src: SCALEFORM_SDK (slot of a matched vtable 0.636, 2 matched callees agree; declared void GFxDrawTextImpl::SetColor(GColor,unsigned __int64,unsigned __int64))
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "types/Struct_141183570.h"
#include "types/BSScaleformTextFieldData.h"
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141183670_colorSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141183670_colorSrc;
extern "C" void* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GFxValue_ctor_fcc30(void* self, void* arg);  // 140cfcc30
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* self, void* src);  // 140e45180
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
namespace {
struct TextFmt {  // src: GUESS (low)
    int f0;  // src: GUESS (low)
    int pad4;
    uintptr_t s1;  // src: GUESS (low)
    long long s1_pad;
    uintptr_t s2;  // src: GUESS (low)
    long long s2_pad;
    void* p28;  // src: GUESS (low)
    int* p30;  // src: GUESS (low)
    int f38;  // src: GUESS (low)
    int f3c;  // src: GUESS (low)
    char f40;  // src: GUESS (low)
    char pad41;
    uint16_t f42;  // src: GUESS (low)
    int pad44;
    long long pad48;
};

// Drops one reference on a tagged string pointer; frees via allocator vtable slot 0x60 at zero.
__forceinline void ReleaseStr(uintptr_t s /* src: GUESS (medium) */) {
    char* rawStr = (char*)(s & ~3ULL);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)rawStr)->RefCount, -1) == 1) {
        void* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
        ((GMemoryHeap*)allocator)->vtbl->Free((GMemoryHeap*)allocator, rawStr);
    }
}

__forceinline void DestroyTextFmt(TextFmt& f /* src: GUESS (medium) */) {
    if (f.p30)
        GFxFontHandle_Release(f.p30);
    if (f.p28)
        GRefCountNTSImpl_Release(f.p28);
    ReleaseStr(f.s2);
    ReleaseStr(f.s1);
}
}
struct Struct_140e0b610;

// sub_141183670: applies color/value to text format range and cleans up temporary format structs
extern "C" void sub_141183670(GFxDrawTextImpl* self, int* value /* src: GUESS (medium) */, u64 key /* src: GUESS (low) */, s64 adj /* src: GUESS (low) */) {
    Opaque_141183670_colorSrc* colorSrc = (Opaque_141183670_colorSrc*)(((self->heap)));  // src: GUESS (low)
    TextFmt f1;  // src: GUESS (low)
    f1.f0 = 1;
    GFxValue_ctor_fcc30(&f1.s1, colorSrc);
    GFxValue_ctor_fcc30(&f1.s2, colorSrc);
    f1.f42 = 1;
    f1.p28 = nullptr;
    f1.p30 = nullptr;
    f1.f3c = 0;
    f1.f40 = 0;
    f1.f38 = *value;

    GFxTextDocView_SetTextFormat((char*)((self->docView)), (char*)&f1, key, adj);
    BSScaleformTextFieldData* owner = (BSScaleformTextFieldData*)((self->docView));  // src: GUESS (medium)
    Struct_141183570* ownerChild = owner->owner;  // src: GUESS (medium)
    TextFmt f2;  // src: GUESS (low)
    unsigned int* result = GFxTextFormat_Merge(ownerChild->unk38, (unsigned int*)&f2, (long long)&f1);  // src: GUESS (low)
    GFxStyledText_SetDefaultTextFormat_45180((char*)ownerChild, result);

    DestroyTextFmt(f2);
    DestroyTextFmt(f1);
}
