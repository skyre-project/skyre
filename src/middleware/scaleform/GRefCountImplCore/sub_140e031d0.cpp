// name: GFxResourceKey::KeyInterface::Release  // src: GUESS (confidence: medium) (drops the reference to the key's data)
// sub_140e031d0 -- forwards its second argument to sub_140cf3250 (tail call).
// Opaque_140e031d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e031d0_a2;
// Opaque_140e031d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e031d0_a1;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void sub_140e031d0(Opaque_140e031d0_a1* a1, Opaque_140e031d0_a2* releaseTarget /* src: GUESS (high) */) { RefCountImpl_Release(releaseTarget); }
