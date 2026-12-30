// name: hkbStateMachine::TransitionInfoArray::~TransitionInfoArray  // src: EXE (RTTI hkbStateMachine::TransitionInfoArray; destructor stores vtbl_1419e2928)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbStateMachine::TransitionInfoArray dtor: release element refs, free buffer via MM vtable, reset vptr.
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af37c0_transitionsData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af37c0_transitionsData {
    unsigned char _pad_0[0x20];
    void* transitionEffect;                        // 20  src: GUESS (medium)
    void* condition;                        // 28  src: GUESS (medium)
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419e2928[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140af37c0(hkbStateMachine__TransitionInfoArray* self) {
    long long size = self->transitions.size;
    *(void**)self = hkbStateMachine_TransitionInfoArray_vftable;
    if (size > 0) {
        long long offset = 0;
        do {
            char* transitionsData = *(char**)&self->transitions;
            void* transitionEffect = ((Struct_140af37c0_transitionsData*)((char*)transitionsData + offset))->transitionEffect;
            if (transitionEffect)
                hkReferencedObject_RemoveReference((RefObj*)transitionEffect);
            void* condition = ((Struct_140af37c0_transitionsData*)((char*)transitionsData + offset))->condition;
            if (condition)
                hkReferencedObject_RemoveReference((RefObj*)condition);
            offset += 0x48;
            --size;
        } while (size);
    }
    int capacityAndFlags = self->transitions.capacityAndFlags;
    self->transitions.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned int t = capacityAndFlags & 0x3FFFFFFF;
        unsigned int sz = (t + t * 8) << 3;
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)&self->transitions, sz);
    }
    *(void**)&self->transitions = 0;
    self->transitions.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
