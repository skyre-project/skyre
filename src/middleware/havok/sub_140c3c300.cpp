// name: hkLoader::~hkLoader  // src: LE_MAP (??1hkLoader@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkLoader)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3c300: hkLoader-style dtor; releases element refs, frees element array via global allocator, resets array.
#include "types/hkResource.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkLoader.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c3c300_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3c300_v4 {
    unsigned char _pad_0[0xA];
    short referenceCount;  // 0A  src: GUESS (low) (field of hkResource)
};
static_assert(sizeof(Struct_140c3c300_v4) == 0xC, "Struct_140c3c300_v4 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a05f10[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140c3c300(hkLoader* self) {
    int index = 0;
    *(void***)self = (void**)hkLoader_vftable;
    if (self->loadedData.size > 0) {
        long long offset = 0;
        do {
            Struct_140c3c300_v4* resource = (Struct_140c3c300_v4*)*(char**)(offset + (long long)self->loadedData.data);
            if (resource->referenceCount == 1)
                ((hkResource*)resource)->callDestructors();
            ++index;
            offset += 8;
        } while (index < self->loadedData.size);
    }
    int resourceIndex = 0;
    if (self->loadedData.size > 0) {
        long long byteOffset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((long long)self->loadedData.data + byteOffset));
            ++resourceIndex;
            byteOffset += 8;
        } while (resourceIndex < self->loadedData.size);
    }
    self->loadedData.size = 0;
    int capacityAndFlags = self->loadedData.capacityAndFlags;
    self->loadedData.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->loadedData.data, (unsigned int)(8 * capacityAndFlags));
    self->loadedData.data = 0;
    self->loadedData.capacityAndFlags = 0x80000000u;
    *(void***)self = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
