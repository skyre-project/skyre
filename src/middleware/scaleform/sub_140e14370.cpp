// name: GThread::GetAcquireInterface  // src: SCALEFORM_SDK (slot 2 of GThread's vtable 141a3dc80 in the GFx 3.3.94 library)
// sub_140e14370: returns the address 0x18 bytes into the given object, or null when the object pointer is null.

extern "C" char* sub_140e14370(char* self /* src: GUESS (high) */) {
    if (!self)
        return nullptr;
    return self + 0x18;
}
