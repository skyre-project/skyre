// name: GFxStaticTextCharacterDef::~GFxStaticTextCharacterDef_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxStaticTextCharacterDef::`scalar deleting destructor' and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e080c0: clear/release a pointer array (count at +8, data at +0, cap/flags at +0x10) via global manager vtable +0x60
#include "types/ScaleformByteBuffer.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e080c0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e080c0_v5;

namespace {
// Struct_140e080c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e080c0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140e080c0_a1) == 0x18, "Struct_140e080c0_a1 layout");
}

namespace {
// Struct_140e080c0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e080c0_v4 {
    void* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    int handleType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* resource;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e080c0_v4) == 0x28, "Struct_140e080c0_v4 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GArrayDataBase_Reserve_0a280(ScaleformByteBuffer* a, void* b, __int64);  // 140e0a280

extern "C" long long sub_140e080c0(ScaleformByteBuffer* scaleformByteBuffer) {
    size_t capacity = scaleformByteBuffer->capacity;
    size_t index = 0;
    if (capacity) {
        do {
            Struct_140e080c0_v4* object = (Struct_140e080c0_v4*)((void**)scaleformByteBuffer->data)[index];
            if (object) {
                if (object->handleType == 0) {
                    Opaque_140e080c0_v5** unk20 = (Opaque_140e080c0_v5**)object->resource;
                    if (unk20)
                        GFxResource_Release_07fb0((void**)unk20);
                }
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->buffer);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
            }
            ++index;
        } while (index < capacity);
        capacity = scaleformByteBuffer->capacity;
    }
    size_t size = scaleformByteBuffer->size;
    if (capacity) {
        if ((size & ~(size_t)1) != 0) {
            if (scaleformByteBuffer->data) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, scaleformByteBuffer->data);
                scaleformByteBuffer->data = 0;
            }
            *(void**)&scaleformByteBuffer->size = 0;
        }
    } else if (!size) {
        GArrayDataBase_Reserve_0a280(scaleformByteBuffer, scaleformByteBuffer, 0);
    }
    *(void**)&scaleformByteBuffer->capacity = 0;
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, scaleformByteBuffer->data);
}
