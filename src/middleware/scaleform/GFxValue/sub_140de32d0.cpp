// name: [thunk]:GASBevelFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBevelFilterObject's vtable 141a3aaf0 in the GFx 3.3.94 library)
// The same for a pointer to the object interface.
struct GASBitmapFilterObject;

extern "C" GASBitmapFilterObject* GASBevelFilterObject_delete(GASBitmapFilterObject* self, unsigned flags);

extern "C" GASBitmapFilterObject* sub_140de32d0(char* objectInterface, unsigned flags) {
    constexpr size_t kObjectInterface = 0x20;  // its place in the object
    return GASBevelFilterObject_delete((GASBitmapFilterObject*)(objectInterface - kObjectInterface), flags);
}
