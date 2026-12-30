// name: GFxKeyboardState::ResetState  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.897; declared void GFxKeyboardState::ResetState(void))
// Zero-initialises the tail state block of the object at a1 (memset of 0x640 bytes at a1+0x18) and clears trailing fields; returns 0.
#include "types/GFxKeyboardState.h"

namespace {
// Struct_140ded560_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ded560_a1_2 {
    unsigned char _pad_0[0x665];
    unsigned char unk665[0x8];          // 665  src: SHAPE (embedded object: address only)
    unsigned char unk66D[0x8];          // 66D  src: SHAPE (embedded object: address only)
    unsigned char unk675[0x8];          // 675  src: SHAPE (embedded object: address only)
    unsigned char unk67D[0x3];          // 67D  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ded560_a1_2) == 0x680, "Struct_140ded560_a1_2 layout");
}

namespace {
// Struct_140ded560_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ded560_v2 {
    unsigned char _pad_0[0x640];
    unsigned long long unk640;          // 640
    unsigned int unk648;                // 648
    unsigned char _pad_64C[0x4];
};
static_assert(sizeof(Struct_140ded560_v2) == 0x650, "Struct_140ded560_v2 layout");
}
extern "C" void* crt_memset(void* dst, int val, unsigned __int64 n);  // 1415a97f8

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ded560(GFxKeyboardState* keyboardState /* src: GUESS (medium) */) {
    Struct_140ded560_v2* queueStorage = (Struct_140ded560_v2*)&keyboardState->KeyQueue;
    queueStorage->unk640 = 0;
    queueStorage->unk648 = 0;
    crt_memset(queueStorage, 0, 0x640);
    *(unsigned __int64*)&keyboardState->Keymap = 0;
    *(unsigned __int64*)((Struct_140ded560_a1_2*)keyboardState)->unk66D = 0;
    *(unsigned __int64*)((Struct_140ded560_a1_2*)keyboardState)->unk675 = 0;
    *(unsigned __int64*)((Struct_140ded560_a1_2*)keyboardState)->unk67D = 0;
    return 0;
}
