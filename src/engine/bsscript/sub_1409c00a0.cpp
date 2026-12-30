// name: BSScript::Internal::ReleaseStateHandles  // src: GUESS (confidence: low) (checks state==1, releases handles at +0x10/+0x18, then sub_140383b70 on the pair)
// sub_1409c00a0: if (*(int*)a1 == 1) { release a1->+0x18 and a1->+0x10 handles, then sub_140383b70(a1+8) }
#include <windows.h>

namespace {
// Struct_1409c00a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c00a0_self {
    int activeType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char heldObject[0x10];          // 08  src: GUESS (low)
    void* extraRef;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c00a0_self) == 0x20, "Struct_1409c00a0_self layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200

extern "C" void sub_1409c00a0(Struct_1409c00a0_self* p /* src: GUESS (medium) */) {
    Struct_1409c00a0_self* self = p;  // src: GUESS (medium) (object whose state is checked and released)
    try {
        if (self->activeType == 1) {
            void** handles = (void**)(&self->heldObject);  // src: GUESS (medium) (pair of handles at +0x10 and +0x18)
            BSScript_BoundScript_DecRef(self->extraRef);
            BSScript_BoundScript_DecRef(handles[1]);
            BSScript_Object_ReleaseHeld(handles);
        }
    } catch (...) {
        throw;
    }
}
