// name: GArray<GFxStyledText::HTMLImageTagInfo>::~GArray  // src: GUESS (confidence: medium) (destroys 0x40-byte records of image description and two strings, filled by ParseHtml, then frees the buffer)
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8de50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8de50_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8de50_obj) == 0xC, "Struct_140d8de50_obj layout");
}

namespace {
// Struct_140d8de50_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140d8de50_cursor {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
    unsigned char _pad_20[0x20];
};
static_assert(sizeof(Struct_140d8de50_cursor) == 0x40, "Struct_140d8de50_cursor layout");
}

namespace {
// Struct_140d8de50_recordArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8de50_recordArray {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8de50_recordArray) == 0x10, "Struct_140d8de50_recordArray layout");
}
// sub_140d8de50: walk count records (0x40 bytes each) backwards, release two tagged refcounts and the head pointer, then tail-call manager vfunc+0x60
extern "C" void GRefCountNTSImpl_Release(void* mem /* src: GUESS (low) */);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d8de50(Struct_140d8de50_recordArray* recordArray /* src: GUESS (medium) */) {
    long long remaining = recordArray->count;  // src: GUESS (high) record count
    Struct_140d8de50_cursor* cursor = (Struct_140d8de50_cursor*)&((unsigned char(*)[0x40])recordArray->entries)[remaining - 1];  // src: GUESS (medium) last record
    for (; remaining; --remaining) {
        Struct_140d8de50_obj* obj = (Struct_140d8de50_obj*)(cursor->unk18 & ~3LL);  // src: GUESS (low) tagged refcounted object
        if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);  // retail rdx = p (and rdx,-4)
        obj = (Struct_140d8de50_obj*)(cursor->unk08 & ~3LL);
        if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);  // retail rdx = p (and rdx,-4)
        if (*(void**)cursor)
            GRefCountNTSImpl_Release(*(void**)cursor);
        --cursor;
    }
    return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)recordArray->entries);
}
