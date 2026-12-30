// name: BSTSmartPointer_At10<FaceGenJob>::operator=  // src: GUESS (confidence: medium) (takes a reference to the job at +0x10 of the other object and drops the old one through FaceGenJob::Release)
#include <intrin.h>

// Opaque_140435070_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140435070_newPtr;

namespace {
// Struct_140435070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140435070_self {
    unsigned char _pad_0[0x10];
    void* meshData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140435070_self) == 0x18, "Struct_140435070_self layout");
}

extern "C" void BSFaceGenModelMeshData_Release(void* p);  // 140435d30

// Refcounted pointer copy-assign at +0x10: AddRef new, store, release old; returns self.
extern "C" char* sub_140435070(Struct_140435070_self* self /* src: GUESS (medium) */, Struct_140435070_self* src /* src: GUESS (medium) */) {
    Opaque_140435070_newPtr* newPtr = (Opaque_140435070_newPtr*)src->meshData;  // src: GUESS (high)
    Opaque_140435070_newPtr* oldPtr = (Opaque_140435070_newPtr*)self->meshData;  // src: GUESS (high)
    if (newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)newPtr);  // AddRef before the old one is released
        self->meshData = newPtr;
        BSFaceGenModelMeshData_Release(oldPtr);  // FaceGenJob::Release on the old pointer
    }
    return (char*)self;  // src: GUESS (low)
}
