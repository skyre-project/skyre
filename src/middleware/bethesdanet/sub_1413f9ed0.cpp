// name: bnet::FixedVector<0xA0>::FixedVector_Move  // src: GUESS (confidence: medium) (Move-construct/assign a 0xA0-stride container from a2 into a1; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-construct/assign a 0xA0-stride container from a2 into a1; returns a1.

namespace {
// Struct_1413f9ed0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9ed0_a1 {
    void* heapBegin;                        // 00  src: GUESS (medium)
    void* objectEnd;                        // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f9ed0_a1) == 0x28, "Struct_1413f9ed0_a1 layout");
}

namespace {
// Struct_1413f9ed0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9ed0_a2 {
    void* heapBegin;                        // 00  src: GUESS (medium)
    void* objectEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f9ed0_a2) == 0x20, "Struct_1413f9ed0_a2 layout");
}
extern "C" void* bnet_FixedVector_0xA0_Destroy_Inline(char* self);  // 1413fc720
extern "C" void std_Destroy_range_64f50(void* b, void* e, void* self);  // 141264f50
extern "C" void FixedString_FixedString_Move_f99c0(void* dst, void* src);  // 1413f99c0
extern "C" long long std_vector_dtor_73be0(char* self);  // 141273be0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413f9ed0(Struct_1413f9ed0_a1* self /* src: GUESS (medium) */, Struct_1413f9ed0_a2* object /* src: GUESS (low) */) {
    self->heapBegin = 0;
    self->objectEnd = 0;
    self->heapCapacity = 0;
    self->count = 0;
    void* unk00 = self->heapBegin;
    void* unk08 = self->objectEnd;
    if (unk00 == unk08) {
        bnet_FixedVector_0xA0_Destroy_Inline((char*)self);
    } else {
        std_Destroy_range_64f50(unk00, unk08, self);
        self->objectEnd = self->heapBegin;
    }
    self->count = 0;
    if (object->heapBegin == object->objectEnd) {
        unsigned long long index = 0;
        unsigned long long unk18 = object->count;
        if (unk18) {
            char* unk20 = (char*)&self->inlineItems;
            do {
                FixedString_FixedString_Move_f99c0(unk20, (void*)((char*)object - (char*)self + (long long)unk20));
                ++index;
                unk20 += 0xA0;
                unk18 = object->count;
            } while (index < unk18);
        }
        self->count = unk18;
        void* objectEnd = object->objectEnd;
        if (object->heapBegin == objectEnd) {
            bnet_FixedVector_0xA0_Destroy_Inline((char*)object);
        } else {
            std_Destroy_range_64f50(object->heapBegin, objectEnd, object);
            object->objectEnd = object->heapBegin;
        }
    } else {
        if ((char*)self != (char*)object) {
            std_vector_dtor_73be0((char*)self);
            self->heapBegin = object->heapBegin;
            self->objectEnd = object->objectEnd;
            *(void**)&self->heapCapacity = object->heapCapacity;
            object->heapBegin = 0;
            object->objectEnd = 0;
            object->heapCapacity = 0;
        }
        self->count = object->count;
    }
    object->count = 0;
    return (char*)self;
}
