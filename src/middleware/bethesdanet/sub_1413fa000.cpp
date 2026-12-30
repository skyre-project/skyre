// name: bnet::FixedVector::FixedVector_Move_1413fa000  // src: GUESS (confidence: medium) (construct/assign a block container (a1 <- a2), returns a1)
// sub_1413fa000: construct/assign a block container (a1 <- a2), returns a1

namespace {
// Struct_1413fa000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fa000_a1 {
    unsigned long long heapBegin;           // 00  src: GUESS (medium)
    unsigned long long heapEnd;           // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fa000_a1) == 0x28, "Struct_1413fa000_a1 layout");
}

namespace {
// Struct_1413fa000_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fa000_a2 {
    unsigned long long heapBegin;           // 00  src: GUESS (medium)
    unsigned long long heapEnd;           // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fa000_a2) == 0x20, "Struct_1413fa000_a2 layout");
}
extern "C" __int64 std_vector_dtor_73de0(char* self);  // 141273de0
extern "C" __int64 bnet_FixedVector_clear_745d0(char* self);  // 1412745d0
extern "C" void* bnet_FullObj_FullObj_Move(void* dest, void* src);  // 1413f2d00

extern "C" char* sub_1413fa000(Struct_1413fa000_a1* self, Struct_1413fa000_a2* object /* src: GUESS (low) */) {
    unsigned long long i = 0;
    self->heapBegin = 0;
    self->heapEnd = 0;
    self->heapCapacity = 0;
    self->count = 0;
    bnet_FixedVector_clear_745d0((char*)self);
    if (object->heapBegin == object->heapEnd) {
        unsigned long long unk18 = object->count;
        if (unk18) {
            char* p = (char*)&self->inlineItems;
            do {
                bnet_FullObj_FullObj_Move(p, (void*)((char*)object - (char*)self + (long long)p));
                ++i;
                p += 0x800;
                unk18 = object->count;
            } while (i < unk18);
        }
        self->count = unk18;
        bnet_FixedVector_clear_745d0((char*)object);
    } else {
        if ((char*)self != (char*)object) {
            std_vector_dtor_73de0((char*)self);
            self->heapBegin = object->heapBegin;
            self->heapEnd = object->heapEnd;
            self->heapCapacity = object->heapCapacity;
            object->heapBegin = 0;
            object->heapEnd = 0;
            object->heapCapacity = 0;
        }
        self->count = object->count;
        object->count = 0;
    }
    return (char*)self;
}
