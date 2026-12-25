// name: hkDataObject::operator==  // src: HAVOK_SDK (declared in hkDataObject.h; both handles (16 bytes) are the same)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5a9a0: fetches two 16-byte values via sub_140c5adb0 and returns whether they are equal.
#include <windows.h>

extern "C" void hkDataObject_getHandle(void* self, void* out);  // 140c5adb0

struct Opaque_140c5a9a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c5a9a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140c5a9a0(Opaque_140c5a9a0_a1* self, Opaque_140c5a9a0_a2* object /* src: GUESS (low) */) {
    unsigned long long otherHandle[2];
    unsigned long long ownHandle[2];
    hkDataObject_getHandle(self, ownHandle);
    hkDataObject_getHandle(object, otherHandle);
    return ownHandle[0] == otherHandle[0] && ownHandle[1] == otherHandle[1];
}
