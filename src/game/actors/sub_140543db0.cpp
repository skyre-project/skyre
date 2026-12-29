// name: Actor::TryReserveFurnitureSlot  // src: GUESS (confidence: low) (forwards self+8 and request to a lookup returning a slot, then configures result+0x30 and returns su)
// sub_140543db0: forwards (a2,a3,self+8,a4,0,&v8) to sub_1405452a0; if non-null, calls sub_140544ec0(result+0x30, a5); returns result!=0.
#include <windows.h>
#include "types/Struct_140544ab0.h"

namespace {
// Struct_140543db0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543db0_result {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140543db0_result) == 0x38, "Struct_140543db0_result layout");
}

// Opaque_140543db0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140543db0_result;

extern "C" void* AnimationSetDataSingleton_FindAnimationSet(void* keyPtr, void* a2, void* table, void* a4, void* a5, void* a6);  // 1405452a0
extern "C" bool sub_140544ec0(void* table, void* scrap);

extern "C" bool sub_140543db0(char* self /* src: GUESS (medium) */, char* request /* src: GUESS (low) */, char* target /* src: GUESS (low) */, char* flags /* src: GUESS (low) */, Struct_140544ab0* out /* src: GUESS (low) */) {
    union {
        char outSlot;
        int outRoom;
    };  // sub_1405452a0 stores 4 bytes through arg 6 // src: GUESS (medium)
    Struct_140543db0_result* result = (Struct_140543db0_result*)AnimationSetDataSingleton_FindAnimationSet(request, target, self + 8, flags, 0, &outSlot);  // src: GUESS (medium)
    Opaque_140543db0_result* resultCopy = (Opaque_140543db0_result*)result;  // src: GUESS (medium) // kept separate so the return test reads the lookup result
    if (result)
        sub_140544ec0(&result->unk30, out);
    return resultCopy != 0;
}
