// name: GFxStaticTextRecordList::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 1 matched callees agree; declared void GFxStaticTextRecordList::Clear(void))
// sub_140e08880: drain pointer-array at a1 (entries release via mgr vt+0x60), then reset a1[1]/a1[2]/a1[0].
#include "types/ScaleformByteBuffer.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e08880_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e08880_entry {
    void* chars;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    int type;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* resource;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e08880_entry) == 0x28, "Struct_140e08880_entry layout");
}

namespace {
// Struct_140e08880_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e08880_base {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e08880_base) == 0x18, "Struct_140e08880_base layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GArrayDataBase_Reserve_0a280(ScaleformByteBuffer* a, void* b, __int64);  // 140e0a280

extern "C" long long sub_140e08880(ScaleformByteBuffer* self) {
    ScaleformByteBuffer* base = self;  // src: GUESS (medium) alias of self, layout: [0]=array, [8]=count, [0x10]=tail
    unsigned long long count = base->capacity;  // src: GUESS (medium) entry count
    unsigned long long i = 0;  // src: GUESS (high) loop index
    long long result;  // src: GUESS (medium) return value, carries the tail handle
    if (count) {
        do {
            Struct_140e08880_entry* entry = (Struct_140e08880_entry*)((char**)(base->data))[i];  // src: GUESS (medium) pointer-array element
            if (entry) {
                if (!entry->type) {
                    void* payload = entry->resource;  // src: GUESS (low) owned sub-object
                    if (payload)
                        GFxResource_Release_07fb0((void**)payload);
                }
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, entry->chars);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, entry);
            }
            ++i;
        } while (i < count);
        count = base->capacity;
    }
    result = base->size;
    if (!count) {
        if (!result)
            result = GArrayDataBase_Reserve_0a280(base, base, 0);
        base->capacity = 0;
        return result;
    }
    if ((result & ~1LL) == 0) {
        base->capacity = 0;
        return result;
    }
    if (base->data) {
        result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, base->data);
        base->data = 0;
    }
    base->size = 0;
    base->capacity = 0;
    return result;
}
