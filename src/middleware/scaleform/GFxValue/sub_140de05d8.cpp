// name: [thunk]:GASPrototype<GASGlowFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASGlowFilterObject,GASEnvironment>'s vtable 141a3a380 in the GFx 3.3.94 library)
// sub_140de05d8: adjusts the object pointer back by 0x20 and tail-calls sub_140de0620 with the same second argument register.

#include <cstdint>

// The callee takes the second argument in rdx. It is declared here with the full 64-bit register so that rdx is forwarded unchanged, as the tail jump does.
extern "C" void* GASPrototype_GASGlowFilterObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (high) (raw rdx, forwarded unchanged) */);  // 140de0620

extern "C" void* sub_140de05d8(void* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (raw rdx, forwarded unchanged) */) {
    return GASPrototype_GASGlowFilterObject_GASEnvironment_delete(static_cast<char*>(self) - 0x20, flags);
}
