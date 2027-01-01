// name: bnet::FixedVector<0x5A8>::FixedVector_Move  // src: GUESS (confidence: medium) (Container copy/move-assign helper: a1 <- a2 (element loop via bnet::Mods::MediaInfo::MediaInfo_Move when a2 is non-empty and begin==end))
// locals: src: GUESS (confidence: medium) (named from their use)
// Container copy/move-assign helper: a1 <- a2 (element loop via sub_1413fb480 when a2 is non-empty and begin==end)

namespace {
// Struct_1413fa0f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fa0f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long inlineCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fa0f0_a1) == 0x20, "Struct_1413fa0f0_a1 layout");
}
extern "C" void bnet_FixedVector_clear_74700(void* p) throw(...);  // 141274700
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(void* a, void* b) throw(...);  // 1413fb480
extern "C" void std_vector_dtor_73e60(void* p) throw(...);  // 141273e60


extern "C" char* sub_1413fa0f0(char* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) noexcept {
    unsigned long long i = 0;
        *(unsigned long long*)(self) = 0;
        ((Struct_1413fa0f0_a1*)self)->end = 0;
        ((Struct_1413fa0f0_a1*)self)->capacityEnd = 0;
        ((Struct_1413fa0f0_a1*)self)->inlineCount = 0;
        bnet_FixedVector_clear_74700(self);
        if (*(unsigned long long*)object == ((Struct_1413fa0f0_a1*)object)->end) {
            unsigned long long n = ((Struct_1413fa0f0_a1*)object)->inlineCount;
            if (n) {
                char* cursor = self + 0x20;
                do {
                    bnet_Mods_MediaInfo_MediaInfo_Move(cursor, cursor + (object - self));
                    ++i;
                    cursor += 0x5A8;
                    n = ((Struct_1413fa0f0_a1*)object)->inlineCount;
                } while (i < n);
            }
            ((Struct_1413fa0f0_a1*)self)->inlineCount = n;
            bnet_FixedVector_clear_74700(object);
        } else {
            if (self != object) {
                std_vector_dtor_73e60(self);
                *(unsigned long long*)self = *(unsigned long long*)object;
                ((Struct_1413fa0f0_a1*)self)->end = ((Struct_1413fa0f0_a1*)object)->end;
                ((Struct_1413fa0f0_a1*)self)->capacityEnd = ((Struct_1413fa0f0_a1*)object)->capacityEnd;
                *(unsigned long long*)object = 0;
                ((Struct_1413fa0f0_a1*)object)->end = 0;
                ((Struct_1413fa0f0_a1*)object)->capacityEnd = 0;
            }
            ((Struct_1413fa0f0_a1*)self)->inlineCount = ((Struct_1413fa0f0_a1*)object)->inlineCount;
            ((Struct_1413fa0f0_a1*)object)->inlineCount = 0;
        }
    return self;
}
