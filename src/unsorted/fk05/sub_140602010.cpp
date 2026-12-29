// name: VerletSimulation::AddCapsule  // src: GUESS (confidence: medium) (adds a radius and two end points to the cloth's collision list and returns its index)
// sub_140602010: looks up entry by key (or uses default at +0x20 if null) and appends a 0x38-byte item record via sub_1406036b0
#include "types/NiNode.h"
#include <stdint.h>
#include <new>

extern "C" unsigned int sub_1406036b0(void* arr, void* rec);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {

struct Entry {
    void* key;
    char pad[0x48];
    char arr[0x20];
};

struct Container {
    void* vftable;
    Entry* data;
    uint64_t unk10;
    uint32_t size;
    uint32_t pad1C;
    char defaultArr[0x20];
};

struct PartA {
    void* p0;
    void* p1;
    __forceinline PartA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~PartA() { BSTArrayHeapAllocator_dtor(); }
};

struct PartB {
    uint32_t val;
    uint32_t pad;
    __forceinline PartB() { BSTArrayBase_ctor(this); }
    __forceinline ~PartB() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Item {
    float f0;
    float f1, f2, f3;
    float f4, f5, f6;
    uint32_t pad1C;
    PartA a;
    PartB b;

    __forceinline Item(float a3, const float* a4, const float* a5)
        : f0(a3), f1(a4[0]), f2(a4[1]), f3(a4[2]), f4(a5[0]), f5(a5[1]), f6(a5[2]), a(), b() {}

    __forceinline ~Item() {
        if (a.p0) {
            BSTArrayHeapAllocator_Deallocate(&a.p0);
            b.val = 0;
        }
    }
};

}  // namespace

extern "C" unsigned sub_140602010(Container* container /* src: GUESS (low) */, NiNode* node /* src: GUESS (low) */, float a3, const float* position /* src: GUESS (low) */, const float* offset /* src: GUESS (low) */) {
    uint32_t not_found = 0xFFFFFFFF;
    if (node) {
        uint32_t idx = not_found;
        uint32_t i = 0;
        if (container->size > 0) {
            do {
                if (idx != not_found)
                    break;
                idx = i;
                if (container->data[i].key != node)
                    idx = not_found;
                ++i;
            } while (i < container->size);
        }
        if (idx == not_found)
            return not_found;

        alignas(8) char buf[sizeof(Item)];
        Item* item = new (buf) Item(a3, position, offset);
        unsigned res = sub_1406036b0(container->data[idx].arr, item);
        item->Item::~Item();
        return res;
    } else {
        alignas(8) char buf[sizeof(Item)];
        Item* item = new (buf) Item(a3, position, offset);
        unsigned res = sub_1406036b0(container->defaultArr, item);
        item->Item::~Item();
        return res;
    }
}
