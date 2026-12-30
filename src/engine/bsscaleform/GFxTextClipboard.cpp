// GFxTextClipboard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextClipboard.h
#include "types/BSTask.h"
#include "types/GFxTextClipboard.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140cfea00.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
struct Opaque_140d9d270_oldObj;
struct Opaque_140d9d270_target;
// Opaque_140d9d270_newObjMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d270_newObjMem;
// Opaque_140d9d270_wrapper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d270_wrapper;
// Opaque_140d9d270_wrapperMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d270_wrapperMem;
extern "C" long long GRefCountNTSImpl_Release(void* p);
extern "C" void* GFxTextAllocator_ctor(void* a, GMemoryHeap* b, bool c);
extern "C" long long Scaleform_Render_Text_StyledText_CopyStyledText(void* a, void* b, int c, long long d);
extern "C" void** GFxStyledText_ctor_3b120(void** t, char* table);
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
// Struct_140d9d490_self: a record only this function uses, as far as it is known; src: SHAPE (used as GFxTextClipboard by the code it comes from or goes to, field names from there)
struct Struct_140d9d490_self {
    unsigned char _pad_0[0x18];
    void* PlainText;                        // 18
    unsigned long long PlainText_Length;           // 20
    unsigned char _pad_28[0x10];
    void* pStyledText;  // 38
};
static_assert(sizeof(Struct_140d9d490_self) == 0x40, "Struct_140d9d490_self layout");
}
extern "C" unsigned long long GString_GetLength(void* p);
extern "C" char GFxWStringBuffer_Resize(void* slot, unsigned long long n);
extern "C" void GUTF8Util_DecodeString(void* dst, void* src, unsigned long long n);
extern "C" char DAT_141a273a8[];
// sub_140d9d530: release +0x38 if set, init sub-object at +0x18, tail-dispatch vtbl[1] with name/+0x20.
namespace {
// Struct_140d9d530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9d530_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9d530_unk00) == 0x10, "Struct_140d9d530_unk00 layout");
}
// Opaque_140d9d530_initArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d530_initArg2;
// Opaque_140d9d530_initArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d530_initArg3;
// Opaque_140d9d530_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d530_owned;
namespace {
// Struct_140d9d530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxTextClipboard at the same offsets
struct Struct_140d9d530_self {
    Struct_140d9d530_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* PlainText;                        // 18
    void* PlainText_Length;                        // 20
    unsigned char _pad_28[0x10];
    void* pStyledText;  // 38
};
static_assert(sizeof(Struct_140d9d530_self) == 0x40, "Struct_140d9d530_self layout");
}
extern "C" void GFxWStringBuffer_SetString_2e800(void* self, void* srcChars, void* length);

// sub_140d9d270  name: GFxTextClipboard::SetStyledText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.830, 2 matched callees agree; declared void GFxTextClipboard::SetStyledText(GFxStyledText *))
// sub_140d9d270: swap-in new 0x48-based object at this+0x38, wrap 0x88 alloc, call sub_140e3dc20, release wrapper.
long long GFxTextClipboard::SetStyledText(void* target__p) {
    SKD_FN(140d9d270);
    Opaque_140d9d270_target* target /* src: GUESS (low) */ = (Opaque_140d9d270_target*)target__p;
    Opaque_140d9d270_oldObj* oldObj = (Opaque_140d9d270_oldObj*)(this->pStyledText);  // src: GUESS (medium) slot at +0x38 holds the previous object
    if (oldObj)
        GRefCountNTSImpl_Release(oldObj);
    GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium) global factory object
    Opaque_140d9d270_wrapperMem* wrapperMem = (Opaque_140d9d270_wrapperMem*)((void* (*)(void*, unsigned int, int))allocator->vtbl->Alloc_A)(allocator, 0x88, 0);  // src: GUESS (medium) 0x88-byte alloc
    BSTask* newSlot = 0;  // src: GUESS (medium) value stored into this+0x38
    Opaque_140d9d270_wrapper* wrapper;  // src: GUESS (medium) wrapper built around the 0x88 block
    if (wrapperMem)
        wrapper = (Opaque_140d9d270_wrapper*)GFxTextAllocator_ctor(wrapperMem, allocator, true);
    else
        wrapper = 0;
    Opaque_140d9d270_newObjMem* newObjMem = (Opaque_140d9d270_newObjMem*)((void* (*)(void*, unsigned int, int))allocator->vtbl->Alloc_A)(allocator, 0x48, 0);  // src: GUESS (medium) 0x48-byte alloc
    if (newObjMem)
        newSlot = (BSTask*)GFxStyledText_ctor_3b120((void**)newObjMem, (char*)wrapper);
    *(void**)&this->pStyledText = newSlot;
    s64 callRes = Scaleform_Render_Text_StyledText_CopyStyledText(target, newSlot, 0, -1LL);  // src: GUESS (low) return of the call
    if (wrapper)
        return GRefCountNTSImpl_Release(wrapper);
    return callRes;  // src: GUESS (low)
}

// sub_140d9d490  name: GFxTextClipboard::SetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.770, 2 matched callees agree; declared void GFxTextClipboard::SetText(GString const &))
// sub_140d9d490: reset handle at +0x38, rebuild string buffer at +0x18 from a2, then tail-call vtbl[1].
long long GFxTextClipboard::SetText(Struct_140cfea00* src /* src: GUESS (medium) */) {
    SKD_FN(140d9d490);
    Struct_140d9d490_self* self /* src: GUESS (medium) */ = (Struct_140d9d490_self*)this;
    void* handle = self->pStyledText;  // src: GUESS (medium)
    if (handle) {
        ((void (*)(void* p))GRefCountNTSImpl_Release)(handle);
        self->pStyledText = 0;
    }
    unsigned long long len = GString_GetLength(src);  // src: GUESS (medium)
    GFxWStringBuffer_Resize(&self->PlainText, len + 1);
    GUTF8Util_DecodeString(self->PlainText, (void*)((src->taggedText & ~3ULL) + 0xC), len);
    void* buf = str_Empty_15;  // src: GUESS (medium)
    void* cur = self->PlainText;  // src: GUESS (medium)
    buf = cur ? cur : buf;  // fall back to the static empty string when no buffer
    // tail call: vtbl slot 1 receives the buffer and the length at +0x20
    return (*(long long (**)(void*, void*, unsigned long long))(*(char**)self + 8))(self, buf, self->PlainText_Length);
}

// sub_140d9d530  name: GFxTextClipboard::SetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared void GFxTextClipboard::SetText(wchar_t const *,unsigned __int64))
// sub_140d9d530: release +0x38 if set, init sub-object at +0x18, tail-dispatch vtbl[1] with name/+0x20.
long long GFxTextClipboard::SetText_140d9d530(void* initArg2__p, void* initArg3__p) {
    SKD_FN(140d9d530);
    Struct_140d9d530_self* self = (Struct_140d9d530_self*)this;
    Opaque_140d9d530_initArg2* initArg2 /* src: GUESS (low) */ = (Opaque_140d9d530_initArg2*)initArg2__p;
    Opaque_140d9d530_initArg3* initArg3 /* src: GUESS (low) */ = (Opaque_140d9d530_initArg3*)initArg3__p;
    Opaque_140d9d530_owned* owned = (Opaque_140d9d530_owned*)self->pStyledText;  // src: GUESS (medium)
    if (owned) {
        ((void (*)(void* p))GRefCountNTSImpl_Release)(owned);
        self->pStyledText = 0;
    }
    GFxWStringBuffer_SetString_2e800(&self->PlainText, initArg2, initArg3);
    void* name = "";  // src: GUESS (medium) empty-string fallback
    if (self->PlainText)
        name = self->PlainText;
    return (*(long long (**)(void*, void*, void*))(self->vtbl)->unk08)(self, name, self->PlainText_Length);
}
