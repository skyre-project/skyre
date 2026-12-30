// name: ArrayData::SetElement  // src: GUESS (confidence: medium) (grows array via Resize when index is past size, then assigns element via sub_140e184d0)
// sub_140e19500: Scaleform array grow-and-set element at index a2
#include "polymorphic_object.h"
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" void GArrayDataBase_Reserve_0ee10(void* self, void* pheapAddr, unsigned long long newCapacity);  // 140e0ee10
extern "C" void* GFxTextureGlyph_assign(void* dest, void* a2);  // 140e184d0

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3cca8[];

namespace {

struct BaseElem {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;

    __forceinline BaseElem() : vtbl(vtbl_1418ef390), refCount(1) {}
};

struct Elem : BaseElem {
    uint32_t unk10;
    uint32_t pad14;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;

    __forceinline Elem() : BaseElem() {
        vtbl = vtbl_141a3cca8;
        unk10 = 0;
        unk18 = 0;
        unk20 = 0;
        unk28 = 0;
    }
};

struct ArrayData {
    Elem* data;
    uint64_t size;
    uint64_t capacity;

    __forceinline void ResizeNoConstruct(uint64_t newSize) {
        uint64_t oldSize = size;
        if (newSize < oldSize) {
            Elem* p = data + oldSize - 1;
            for (uint64_t count = oldSize - newSize; count != 0; --count, --p) {
                ((PolymorphicObject*)p)->DeletingDtor(0);
            }
            if (newSize < (capacity >> 1)) {
                GArrayDataBase_Reserve_0ee10(this, this, newSize);
            }
        } else if (newSize >= capacity) {
            GArrayDataBase_Reserve_0ee10(this, this, newSize + (newSize >> 2));
        }
        size = newSize;
    }

    __forceinline void Resize(uint64_t newSize) {
        uint64_t oldSize = size;
        ResizeNoConstruct(newSize);
        if (newSize > oldSize) {
            Elem* p = data + oldSize;
            for (uint64_t count = newSize - oldSize; count != 0; --count, ++p) {
                new (p) Elem();
            }
        }
    }
};

struct Container {
    char pad00[0x28];
    ArrayData arr;
};

}  // namespace

extern "C" void sub_140e19500(Container* object /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    size_t idx = index;
    if (idx >= object->arr.size) {
        object->arr.Resize(index + 1);
    }
    if (idx < object->arr.size) {
        GFxTextureGlyph_assign(&object->arr.data[idx], source);
    }
}
