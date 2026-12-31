// name: [thunk]:GASGlowFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASGlowFilterObject's vtable 141a3a290 in the GFx 3.3.94 library)
// The same for a pointer to the object interface.
struct GASBitmapFilterObject;

extern "C" GASBitmapFilterObject* GASGlowFilterObject_delete(GASBitmapFilterObject* self, unsigned flags);

extern "C" GASBitmapFilterObject* sub_140de05f0(char* objectInterface, unsigned flags) {
    constexpr size_t kObjectInterface = 0x20;  // its place in the object
    return GASGlowFilterObject_delete((GASBitmapFilterObject*)(objectInterface - kObjectInterface), flags);
}
