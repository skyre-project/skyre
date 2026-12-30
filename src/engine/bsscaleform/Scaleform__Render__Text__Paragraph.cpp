// Scaleform__Render__Text__Paragraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__Paragraph.h
#include "types/Scaleform__Render__Text__Paragraph.h"
#include "types/Struct_140e426f0.h"
#include "types/StyledTextContextRecord.h"
#include <windows.h>
#include <string.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct IntervalRangeArray;
namespace {
// Struct_140e3b390_srcEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3b390_srcEntries {
    unsigned char _pad_0[0x10];
    unsigned char textFormat[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b390_srcEntries) == 0x18, "Struct_140e3b390_srcEntries layout");
}
namespace {
// Struct_140e3b390_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3b390_d {
    unsigned char _pad_0[0x8];
    void* length;                        // 08  src: GUESS (low)
    void* textFormat;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b390_d) == 0x18, "Struct_140e3b390_d layout");
}
// Opaque_140e3b390_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3b390_newData;
namespace {
}
namespace {
// Struct_140e3b390_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b390_src {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x8];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e3b390_src) == 0x40, "Struct_140e3b390_src layout");
}
typedef unsigned long long u64;
extern "C" void GFxTextFormat_dtor(void* self);
extern "C" unsigned long long GFxTextAllocator_AllocateParagraphFormat(void* self, void* key);
extern "C" unsigned int* GFxTextAllocator_AllocateTextFormat(void* table, void* key);
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);
extern "C" void BSTArray_Resize_44ee0(IntervalRangeArray* v, IntervalRangeArray* a, unsigned long long n);
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e3b390  name: Scaleform::Render::Text::Paragraph::Paragraph  // src: FO4_PDB (??0Paragraph@Text@Render@Scaleform@@QEAA@AEBV0123@PEAVAllocator@123@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 4.1 above the next one)
// Clone/copy-construct a buffer+ref-entry record into dst (returns dst).
long long Scaleform__Render__Text__Paragraph::Paragraph(Struct_140e426f0* src /* src: GUESS (medium) */, StyledTextContextRecord* mgr /* src: GUESS (medium) */) {
    SKD_FN(140e3b390);
    Scaleform__Render__Text__Paragraph* dst /* src: GUESS (medium) */ = this;
    char* allocator = (char*)mgr->textBuffer;  // src: GUESS (low)
    Opaque_140e3b390_newData* newData = (Opaque_140e3b390_newData*)(*(void* (**)(void*, u64, int))(*(char**)allocator + 0x50))(allocator, 2ULL * (u64)src->length, 0);  // src: GUESS (low)
    dst->unk00 = newData;
    u64 count = src->length;  // src: GUESS (medium)
    dst->unk08 = count;
    dst->unk10 = count;
    memcpy(newData, src->unk00, 2ULL * (u64)src->length);
    s64 i = 0;  // src: GUESS (low)
    dst->paragraphFormat = 0;
    dst->formatRuns = 0;
    dst->formatRunCount = 0;
    dst->unk30 = 0;
    u64 entryCount = src->unk28;  // src: GUESS (medium)
    Struct_140e3b390_srcEntries* srcEntries = (Struct_140e3b390_srcEntries*)src->unk20;  // src: GUESS (medium)
    if (entryCount) {
        BSTArray_Resize_44ee0((IntervalRangeArray*)&dst->formatRuns, (IntervalRangeArray*)&dst->formatRuns, entryCount);
        Struct_140e3b390_d* d = (Struct_140e3b390_d*)dst->formatRuns;  // src: GUESS (low)
        char* s = (char*)&srcEntries->textFormat;  // src: GUESS (low)
        do {
            *(void**)d = *(void**)(s - 0x10);
            d->length = *(void**)(s - 8);
            int* refObj = *(int**)s;  // src: GUESS (low)
            if (refObj) {
                ++*refObj;
            }
            d->textFormat = *(void**)s;
            s += 0x18;
            ++d;
            --entryCount;
        } while (entryCount);
    }
    dst->unk38 = src->unk38;
    dst->unk44 = 0;
    int ownerId = mgr->entryCount;  // src: GUESS (low)
    mgr->entryCount = ownerId + 1;
    dst->unk40 = ownerId;
    u64 keyResult = GFxTextAllocator_AllocateParagraphFormat(mgr, src->unk18);  // src: GUESS (low)
    int* oldRef = (int*)dst->paragraphFormat;  // src: GUESS (low)
    u64 newRef = keyResult;  // src: GUESS (low)
    if (oldRef) {
        if (--*oldRef == 0) {
            GFxTextParagraphFormat_FreeTabStops(oldRef);
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, oldRef);
        }
    }
    *(u64*)&dst->paragraphFormat = newRef;
    long long offset = 0;  // src: GUESS (low)
    while (i >= 0 && (unsigned long long)i < (u64)dst->formatRunCount) {
        char* entries = (char*)dst->formatRuns;  // src: GUESS (low)
        int* resolved = (int*)GFxTextAllocator_AllocateTextFormat(mgr, *(int**)(entries + offset + 0x10));  // src: GUESS (low)
        if (resolved)
            ++*resolved;
        int* oldResolved = *(int**)(entries + offset + 0x10);  // src: GUESS (low)
        if (oldResolved) {
            if (--*oldResolved == 0) {
                GFxTextFormat_dtor(oldResolved);
                void* heap = GMemory_pGlobalHeap;  // src: GUESS (low)
                ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, oldResolved);
            }
        }
        *(int**)(entries + offset + 0x10) = resolved;
        if (resolved) {
            if (--*resolved == 0) {
                GFxTextFormat_dtor(resolved);
                void* heap = GMemory_pGlobalHeap;  // src: GUESS (low)
                ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, resolved);
            }
        }
        if ((unsigned long long)i < (u64)dst->formatRunCount) {
            ++i;
            offset += 0x18;
        }
    }
    return (long long)dst;
}
