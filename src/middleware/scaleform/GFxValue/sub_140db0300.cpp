// name: Thunk_140db0300  // src: GUESS (confidence: low) (an adjustor thunk: it moves its object pointer back by 0x68 and jumps to sub_140db0340; the name is a placeholder until the owning class is known)
// sub_140db0300: turns a pointer to an inner part of an object back into a pointer to the whole object (0x68 below) and
// tail-calls sub_140db0340, passing the second argument on unchanged.

namespace {
// Struct_140db0340_p: the object sub_140db0340 is given; this thunk only passes it on, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct Struct_140db0340_p;
}

extern "C" void* GASPrototype_GASStageObject_GASEnvironment_delete(Struct_140db0340_p* self /* src: SHAPE (opaque placeholder) */, char deleteFlags /* src: GUESS (low) (char flag of what looks like a deleting destructor) */);

extern "C" void* sub_140db0300(char* innerPart /* src: GUESS (high) (pointer into the object; the whole object starts 0x68 below it) */, char deleteFlags /* src: GUESS (low) (passed on unchanged, as the jump leaves the register alone) */) {
    Struct_140db0340_p* wholeObject = reinterpret_cast<Struct_140db0340_p*>(innerPart - 0x68);  // src: GUESS (high) (the adjusted pointer)
    return GASPrototype_GASStageObject_GASEnvironment_delete(wholeObject, deleteFlags);
}
