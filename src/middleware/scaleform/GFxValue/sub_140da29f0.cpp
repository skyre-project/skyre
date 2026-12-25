// name: GASPrototype<GASMatrixObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASMatrixObject,GASEnvironment>'s vtable 141a30ee8 in the GFx 3.3.94 library)
// sub_140da29f0: returns true at once when the first object is the one being asked about; otherwise asks the prototype part
// at offset 0x68 of the first object whether it implements the given object, passing the arguments on unchanged.

// sub_140d12430: GASPrototypeBase::DoesImplement; the packet gives three parameters, but retail passes a fourth in r9, so it is declared with four
extern "C" bool GASPrototypeBase_DoesImplement(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) (fourth argument, passed through in r9) */);

extern "C" bool sub_140da29f0(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) (passed through in r9) */) {
    if (self == object)
        return true;
    return GASPrototypeBase_DoesImplement((char*)self + 0x68, environment, object, extra);
}
