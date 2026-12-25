// name: GASPrototype<GASAmpMarker,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e48 in the GFx 3.3.94 library)
// sub_140dc6c30: returns true at once when the object is the one given; otherwise asks the part stored at offset 0x68 of it, passing the other arguments on unchanged.

extern "C" char GASPrototypeBase_DoesImplement(char* self, void* environment, void* object, void* extra);  // 140d12430: src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement)

extern "C" char sub_140dc6c30(void* self /* src: GUESS (medium) */, void* environment /* src: GUESS (medium) */, void* object /* src: GUESS (medium) */, void* extra /* src: GUESS (medium) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)self + 0x68, environment, object, extra);
}
