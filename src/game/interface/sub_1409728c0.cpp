// name: IMenu::ReleaseResources  // src: GUESS (confidence: low) (releases the handle at +8 and zeroes +0x10, then runs two cleanup calls; the class is a guess from t)
// sub_1409728c0: if this->+8 is set, release it via sub_140ce0ed0 and zero the int at +0x10; then call sub_140ce0ca0 and sub_140ce0f30(this+8).
#include <windows.h>

namespace {
// Struct_1409728c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409728c0_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409728c0_self) == 0x10, "Struct_1409728c0_self layout");
}

namespace {
// Struct_1409728c0_handleField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409728c0_handleField {
    void* storage;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409728c0_handleField) == 0x18, "Struct_1409728c0_handleField layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1409728c0(Struct_1409728c0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1409728c0_handleField* handleField = (Struct_1409728c0_handleField*)&self->entries;  // src: GUESS (medium) pointer-sized field at +8 holding a handle
        if (handleField->storage) {
            BSTArrayHeapAllocator_Deallocate(handleField);
            handleField->count = 0;  // clears the companion int at +0x10 after release
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
