// name: ClearElementArray  // src: GUESS (confidence: low) (loops over 0x68-stride elements calling a destructor, frees buffer via sub_140ce11f0, zeroes count a)
// Clears a 0x68-stride element array at a1+8 (count at a1+0x18), then tail-calls a no-op.
#include <windows.h>

namespace {
// Struct_14153af90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153af90_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14153af90_self) == 0x20, "Struct_14153af90_self layout");
}
struct ScrapArray;
extern "C" void LocalMapCamera_dtor_495e0(void* p);  // 1402495e0: per-element destructor (LocalMapCamera::~LocalMapCamera)
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

extern "C" void sub_14153af90(Struct_14153af90_self* self /* src: GUESS (medium) */) {
    try {
        char* elem = self->entries;  // src: GUESS (medium) first element of the array
        unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium) element count
        if (elem) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (high) loop counter
                do {
                    LocalMapCamera_dtor_495e0(elem);
                    elem += 0x68;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
