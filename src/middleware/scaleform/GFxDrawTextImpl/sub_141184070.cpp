// name: GFxDrawTextImpl::SetFontStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625, 2 matched callees agree; declared void GFxDrawTextImpl::SetFontStyle(GFxDrawText::FontStyle,unsigned __int64,unsigned __int64))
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

// Opaque_141184070_textArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141184070_textArg;
extern "C" void* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GFxValue_ctor_fcc30(void* self, void* arg);  // 140cfcc30
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* self, void* src);  // 140e45180
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void GFxTextFormat_SetEnabled(char* self, unsigned char v);  // 140e00240
extern "C" void GFxTextFormat_SetItalic(char* self, unsigned char v);  // 140e00740
namespace {
struct TextFmt_141184070 {
    int f0;
    int pad4;
    uintptr_t s1;
    long long s1_pad;
    uintptr_t s2;
    long long s2_pad;
    void* p28;
    int* p30;
    unsigned int f38;
    int f3c;
    char f40;
    char pad41;
    uint16_t f42;
    int pad44;
    long long pad48;
};

__forceinline void ReleaseStr_141184070(uintptr_t s) {
    char* ptr = (char*)(s & ~3ULL);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)ptr)->RefCount, -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, ptr);
    }
}

__forceinline void DestroyTextFmt_141184070(TextFmt_141184070& f) {
    if (f.p30)
        GFxFontHandle_Release(f.p30);
    if (f.p28)
        GRefCountNTSImpl_Release(f.p28);
    ReleaseStr_141184070(f.s2);
    ReleaseStr_141184070(f.s1);
}
}
struct Struct_140e0b610;

// sub_141184070: sets font style flags on text format range and cleans up temporary format structs
extern "C" void sub_141184070(GFxDrawTextImpl* self, int mode /* src: GUESS (medium) */, u64 key /* src: GUESS (low) */, s64 adj /* src: GUESS (low) */) {
    Opaque_141184070_textArg* textArg = (Opaque_141184070_textArg*)(((self->heap)));  // src: GUESS (low)
    TextFmt_141184070 styleFmt;  // src: GUESS (medium)
    styleFmt.f0 = 1;
    GFxValue_ctor_fcc30(&styleFmt.s1, textArg);
    GFxValue_ctor_fcc30(&styleFmt.s2, textArg);
    styleFmt.f38 = 0xFF000000u;
    styleFmt.p28 = nullptr;
    styleFmt.p30 = nullptr;
    styleFmt.f3c = 0;
    styleFmt.f40 = 0;
    styleFmt.f42 = 0;

    // mode bits: bit 0 -> first style flag, bit 1 -> second style flag
    if (mode == 0) {
        GFxTextFormat_SetEnabled((char*)&styleFmt, 0);
        GFxTextFormat_SetItalic((char*)&styleFmt, 0);
    } else if (mode == 1) {
        GFxTextFormat_SetEnabled((char*)&styleFmt, 1);
        GFxTextFormat_SetItalic((char*)&styleFmt, 0);
    } else if (mode == 2) {
        GFxTextFormat_SetEnabled((char*)&styleFmt, 0);
        GFxTextFormat_SetItalic((char*)&styleFmt, 1);
    } else if (mode == 3) {
        GFxTextFormat_SetEnabled((char*)&styleFmt, 1);
        GFxTextFormat_SetItalic((char*)&styleFmt, 1);
    }

    GFxTextDocView_SetTextFormat((char*)((self->docView)), (char*)&styleFmt, key, adj);
    BSScaleformTextFieldData* owner = (BSScaleformTextFieldData*)((self->docView));  // src: GUESS (low)
    Struct_141183570* ownerChild = owner->owner;  // src: GUESS (low)
    TextFmt_141184070 tempFmt;  // src: GUESS (low)
    unsigned int* resultPtr = GFxTextFormat_Merge(ownerChild->unk38, (unsigned int*)&tempFmt, (long long)&styleFmt);  // src: GUESS (low)
    GFxStyledText_SetDefaultTextFormat_45180((char*)ownerChild, resultPtr);

    DestroyTextFmt_141184070(tempFmt);
    DestroyTextFmt_141184070(styleFmt);
}
