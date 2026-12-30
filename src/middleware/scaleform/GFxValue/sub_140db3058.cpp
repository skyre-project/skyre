// name: [thunk]:GASPrototype<GASStringObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStringObject,GASEnvironment>'s vtable 141a33448 in the GFx 3.3.94 library)
// sub_140db3058: subtracts 0x20 from the object pointer and forwards the call, with the deleting flags unchanged, to sub_140db30a0.

#include <cstdint>

// Prototype_141a33400: the class whose secondary vtable this thunk is in; src: GUESS (confidence: high) (name taken from the callee declaration in the packet)
struct Prototype_141a33400;

extern "C" Prototype_141a33400* GASPrototype_GASStringObject_GASEnvironment_delete(Prototype_141a33400* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140db30a0

extern "C" Prototype_141a33400* sub_140db3058(Prototype_141a33400* secondaryBase /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    // The thunk is entered at a secondary base; the primary object starts 0x20 bytes before it.
    Prototype_141a33400* self = reinterpret_cast<Prototype_141a33400*>(reinterpret_cast<char*>(secondaryBase) - 0x20);
    return GASPrototype_GASStringObject_GASEnvironment_delete(self, flags);
}
