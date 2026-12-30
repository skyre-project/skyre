// name: GArray<GFxMesh>::DestructArray  // src: GUESS (confidence: medium) (destroys a number of 0x98-byte meshes from the last to the first)
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown loop over 0x98-byte records (reverse order): vtable releases, global dispatch, sub_140e86b10.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e65320_v3: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e65320_v3 {
    unsigned char _pad_0[0x8];
    void* cacheData;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x88];
};
static_assert(sizeof(Struct_140e65320_v3) == 0x98, "Struct_140e65320_v3 layout");
}

namespace {
// Struct_140e65320_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e65320_v5 {
    unsigned char _pad_0[0x18];
    void* buffer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* cacheEntry;                        // 30  src: GUESS (medium)
    void* cacheData;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e65320_v5) == 0x40, "Struct_140e65320_v5 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e86b10(char* a);

extern "C" __int64 sub_140e65320(char* strokes /* src: GUESS (medium) */, __int64 count /* src: GUESS (low) */) {
    __int64 result;
    if (count) {
        __int64 remaining = count;
        char* cursor = strokes + count * 0x98 - 0x10;
        do {
            if (*(void**)cursor)
                (*(void (**)(void*, void*, int))(*(char**)*(void**)cursor + 0xE8))(*(void**)cursor, cursor, 1);
            *(void**)cursor = 0;
            ((Struct_140e65320_v3*)cursor)->cacheData = 0;
            void* cacheRelease = *(void**)(cursor - 0x68);
            if (cacheRelease)
                (*(void (**)(void*, void*, int))(*(char**)cacheRelease + 0xE8))(cacheRelease, cursor - 0x68, 1);
            *(void**)(cursor - 0x68) = 0;
            *(void**)(cursor - 0x60) = 0;
            Struct_140e65320_v5* object = (Struct_140e65320_v5*)*(char**)(cursor - 0x40);
            if (object) {
                void* unk30 = object->cacheEntry;
                if (unk30)
                    (*(void (**)(void*, void*, int))(*(char**)unk30 + 0xE8))(unk30, &object->cacheEntry, 2);
                object->cacheEntry = 0;
                object->cacheData = 0;
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->buffer);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
            }
            sub_140e86b10(cursor - 0x20);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)(cursor - 0x58));
            result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *(void**)(cursor - 0x80));
            cursor -= 0x98;
            --remaining;
        } while (remaining);
    }
    return result;
}
