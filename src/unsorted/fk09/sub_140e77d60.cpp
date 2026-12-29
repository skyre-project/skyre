// name: ConstructRefCountedObject  // src: GUESS (confidence: low) (placement-new into self, sets refCount=1, vtable, float defaults 1.0 and 1.2, three args)
// sub_140e77d60: GRefCountImplCore-derived object constructor
#include <stdint.h>
#include <new>

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fed0[];

namespace {
struct Base {
    void* vftable;
    uint32_t unk08;
    uint32_t pad0C;
    uint32_t refCount;
    uint32_t pad14;

    __forceinline Base() {
        refCount = 1;
        vftable = vtbl_1418ef390;
    }
};

struct Derived : Base {
    uint64_t unk18;
    uint32_t unk20;
    uint32_t unk24;
    uint32_t unk28;
    uint32_t unk2C;
    uint32_t unk30;

    __forceinline Derived(uint32_t a2, uint32_t a3, uint32_t a4) {
        vftable = vtbl_141a3fed0;
        unk08 = 1;
        unk18 = 0;
        unk20 = 0x3F800000;
        unk24 = a2;
        unk28 = 0x3F99999A;
        unk2C = a3;
        unk30 = a4;
    }
};
}  // namespace

extern "C" void* sub_140e77d60(void* self, uint32_t width /* src: GUESS (medium) */, uint32_t height /* src: GUESS (medium) */, uint32_t format /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) Derived(width, height, format);
}
