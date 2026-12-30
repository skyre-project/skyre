// name: InitSingletonSubobjects  // src: GUESS (confidence: low) (stores self in a global, inits subobjects at +8 and +0x18, clears +0x20, returns self)
// sub_1407d7ce0: stores a1 to global, runs two sub-object inits at +8/+0x18, clears dword +0x20, returns a1
#include "types/Struct_1407d7ce0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407d7ce0_subObjA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7ce0_subObjA {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d7ce0_subObjA) == 0x18, "Struct_1407d7ce0_subObjA layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* DAT_14219e5c8;
extern "C" char* sub_1407d7ce0(Struct_1407d7ce0* self /* src: GUESS (medium) */) {
    try {
        AnimationObjects_pInstance = self;
        Struct_1407d7ce0_subObjA* subObjA = (Struct_1407d7ce0_subObjA*)&self->entries;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(subObjA);
        BSTArrayBase_ctor(&subObjA->count);
        self->lock = 0;
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
