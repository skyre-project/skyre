// name: bnet::FixedVector::FixedVector_Move_1413fa1e0  // src: GUESS (confidence: medium) (clears the vector and takes the elements of the other over)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1413fa1e0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fa1e0_v6_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x68];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fa1e0_v6_2) == 0x78, "Struct_1413fa1e0_v6_2 layout");
}

namespace {
// Struct_1413fa1e0_v6: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413fa1e0_v6 {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
    unsigned char _pad_70[0x50];
};
static_assert(sizeof(Struct_1413fa1e0_v6) == 0xC0, "Struct_1413fa1e0_v6 layout");
}

namespace {
// Struct_1413fa1e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fa1e0_a1 {
    long long heapBegin;                    // 00  src: GUESS (medium)
    long long heapEnd;                    // 08  src: GUESS (medium)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long count;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fa1e0_a1) == 0x70, "Struct_1413fa1e0_a1 layout");
}

namespace {
// Struct_1413fa1e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fa1e0_a2 {
    long long heapBegin;                    // 00  src: GUESS (medium)
    long long heapEnd;                    // 08  src: GUESS (medium)
    long long heapCapacity;                    // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fa1e0_a2) == 0x20, "Struct_1413fa1e0_a2 layout");
}
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void bnet_FixedVector_clear_74840(void* p);  // 141274840
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470
extern "C" void std_vector_dtor_73fb0(void* p);  // 141273fb0
// Container move/copy-assign: rebuild a1 from a2 (element-wise copy of 0xC0-byte records or steal storage), returns a1.
extern "C" char* sub_1413fa1e0(Struct_1413fa1e0_a1* self, Struct_1413fa1e0_a2* object /* src: GUESS (low) */) {
    try {
        unsigned long long i = 0;
        self->heapBegin = 0;
        self->heapEnd = 0;
        self->heapCapacity = 0;
        self->count = 0;
        bnet_FixedVector_clear_74840(self);
        if (object->heapBegin == object->heapEnd) {
            unsigned long long unk18 = object->count;
            if (unk18) {
                Struct_1413fa1e0_v6* unk68 = (Struct_1413fa1e0_v6*)&self->unk68;
                long long sourceOffset = (char*)object - (char*)self;
                do {
                    FixedString_FixedString_Move_0c6e0((long long*)((char*)unk68 - 0x48), (long long*)((char*)unk68 + sourceOffset - 0x48));
                    *(long long*)unk68 = *(long long*)((char*)unk68 + sourceOffset);
                    FixedString_FixedString_Move_7c470(((Struct_1413fa1e0_v6_2*)unk68)->unk08, (char*)unk68 + sourceOffset + 0x8);
                    unk68->unk68 = *(long long*)((char*)unk68 + sourceOffset + 0x68);
                    *((char*)((Struct_1413fa1e0_v6_2*)unk68)->unk70) = *((char*)unk68 + sourceOffset + 0x70);
                    ++i;
                    ++unk68;
                    unk18 = object->count;
                } while (i < unk18);
            }
            self->count = unk18;
            bnet_FixedVector_clear_74840(object);
        } else {
            if ((char*)self != (char*)object) {
                std_vector_dtor_73fb0(self);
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
    } catch (...) { throw; }
}
