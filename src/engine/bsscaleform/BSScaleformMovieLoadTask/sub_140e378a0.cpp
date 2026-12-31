// name: InitFromSource  // src: GUESS (confidence: low) (reads a handle from self+0x10 and rebuilds fields +0x00..+0x42 with default state and opaque tint; a)
// Copies two ref-counted handles and assorted fields into *a1 (+0x00..+0x42), then releases temporaries and runs sub_140dfd750/sub_140dfeaf0 on a local record.
#include <intrin.h>
#include "types/GFxTextParagraphFormat.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GMemoryHeap;

namespace {
// Struct_140e378a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e378a0_self {
    int state;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long fontList;           // 08  src: GUESS (low)
    unsigned long long heap;           // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    void* fontHandle;                        // 30  src: GUESS (medium)
    unsigned int tint;                 // 38  src: GUESS (medium)
    unsigned short packed;               // 3C  src: GUESS (medium)
    unsigned short unk3E;               // 3E
    unsigned char flagByte;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0x1];
    unsigned short flagWord;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned char paragraphFormat[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e378a0_self) == 0x50, "Struct_140e378a0_self layout");
}

extern "C" unsigned long long* GFxValue_ctor_fcc30(void* self, GMemoryHeap* src);  // 140cfcc30
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" void* GFxTextParagraphFormat_assign(void* dst, void* src);  // 140dfd750
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" GMemoryHeap* DAT_143275ae0;

#pragma pack(push, 1)
namespace {
struct Loc {
    int state;  // src: GUESS (low)
    char pad0[4];
    unsigned long long handleA[2];  // src: GUESS (medium)
    unsigned long long handleB[2];  // src: GUESS (medium)
    unsigned long long ptrPair[2];  // src: GUESS (medium)
    unsigned int tint;  // src: GUESS (medium) (0xff000000 = opaque ARGB)
    int packed;  // src: GUESS (low)
    unsigned char flagByte;  // src: GUESS (low)
    unsigned short flagWord;  // src: GUESS (low)
};
#pragma pack(pop)

struct Rec {
    int kind;  // src: GUESS (low)
    int pad;  // src: GUESS (low) (padding to keep 8-byte alignment)
    unsigned long long ptrA;  // src: GUESS (low)
    unsigned long long ptrB;  // src: GUESS (low)
    int count;  // src: GUESS (low)
};

}  // namespace
extern "C" void sub_140e378a0(Struct_140e378a0_self* self /* src: GUESS (medium) */) {
    Loc loc;  // src: GUESS (medium)
    unsigned long long srcHandle = self->heap;  // src: GUESS (medium)
    loc.state = 1;
    GFxValue_ctor_fcc30(loc.handleA, (GMemoryHeap*)srcHandle);
    GFxValue_ctor_fcc30(loc.handleB, (GMemoryHeap*)srcHandle);
    loc.tint = 0xff000000;
    loc.packed = 0;
    loc.flagByte = 0;
    loc.ptrPair[0] = 0;
    loc.ptrPair[1] = 0;
    loc.flagWord = 0;
    self->state = loc.state;
    GString_assign_fd1f0(&self->fontList, loc.handleA);
    self->heap = loc.handleA[1];
    GString_assign_fd1f0(&self->unk18, loc.handleB);
    self->unk20 = loc.handleB[1];
    // Take a reference on the new object before releasing the old one.
    if (loc.ptrPair[0])
        ++*(int*)(loc.ptrPair[0] + 8);
    if (self->unk28)
        GRefCountNTSImpl_Release(self->unk28);
    *(unsigned long long*)&self->unk28 = loc.ptrPair[0];
    int* refObj = (int*)loc.ptrPair[1];  // src: GUESS (low)
    if (refObj)
        ++*refObj;
    if (self->fontHandle)
        GFxFontHandle_Release(self->fontHandle);
    refObj = (int*)loc.ptrPair[1];
    self->fontHandle = refObj;
    self->tint = loc.tint;
    self->packed = loc.packed;
    self->unk3E = (unsigned int)loc.packed >> 16;
    self->flagByte = loc.flagByte;
    self->flagWord = loc.flagWord;
    // Drop the local references; the last release goes through the vtable.
    if (refObj)
        GFxFontHandle_Release(refObj);
    if (loc.ptrPair[0])
        GRefCountNTSImpl_Release((void*)loc.ptrPair[0]);
    if (_InterlockedExchangeAdd((volatile long*)((loc.handleB[0] & 0xFFFFFFFFFFFFFFFCULL) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(loc.handleB[0] & 0xFFFFFFFFFFFFFFFCULL));
    if (_InterlockedExchangeAdd((volatile long*)((loc.handleA[0] & 0xFFFFFFFFFFFFFFFCULL) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(loc.handleA[0] & 0xFFFFFFFFFFFFFFFCULL));
    Rec rec;  // src: GUESS (low)
    rec.kind = 1;
    rec.ptrA = 0;
    rec.ptrB = 0;
    rec.count = 0;
    GFxTextParagraphFormat_assign(&self->paragraphFormat, &rec);
    GFxTextParagraphFormat_FreeTabStops(&rec);
}
