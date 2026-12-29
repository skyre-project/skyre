// name: [thunk]:GASDate::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASDate's vtable 141a350a0 in the GFx 3.3.94 library)
// sub_140dbce04: steps back 0x20 bytes from its argument and tail-jumps to sub_140dbced0 with the same second argument register.

extern "C" char* GASDate_delete(char* self, char flags);  // 140dbced0

// The object this adapter is given is a subobject at +0x20 of the object sub_140dbced0 works on.
// The second argument is never read here; it is forwarded in dl, as the tail jump leaves it untouched.
extern "C" char* sub_140dbce04(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) (passed through in dl) */) {
    return GASDate_delete(self - 0x20, flags);
}
