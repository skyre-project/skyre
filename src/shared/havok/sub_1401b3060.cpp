// name: ReleaseHeldInnerObject  // src: GUESS (confidence: low) (reads holder's object and inner at +0x430, dispatches on holder+8, then nulls holder and sets state )
#include <windows.h>

// Opaque_1401b3060_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b3060_inner;

namespace {
// Struct_1401b3060_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3060_obj {
    unsigned char _pad_0[0x430];
    void* worldWrapper;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3060_obj) == 0x438, "Struct_1401b3060_obj layout");
}

namespace {
// Struct_1401b3060_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3060_holder {
    void* world;                        // 00  src: GUESS (medium)
    unsigned int lockMode;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401b3060_holder) == 0x10, "Struct_1401b3060_holder layout");
}

extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00

// Release-and-reset of the object pointed to by holder (state word at +8 set to 2).
extern "C" void sub_1401b3060(Struct_1401b3060_holder* holder /* src: GUESS (medium) */) {
    try {
        Struct_1401b3060_obj* obj = (Struct_1401b3060_obj*)holder->world;  // src: GUESS (medium)
        if (obj) {
            Opaque_1401b3060_inner* inner = (Opaque_1401b3060_inner*)obj->worldWrapper;  // src: GUESS (medium)
            if (holder->lockMode) {
                if (inner) bhkWorld_UnlockForWrite(inner);
            } else if (inner) {
                bhkWorld_UnlockForRead((char*)inner);
            }
            holder->world = 0;
            holder->lockMode = 2;
        }
    } catch (...) {
        throw;
    }
}
