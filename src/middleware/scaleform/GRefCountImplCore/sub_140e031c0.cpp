// name: GFxResourceKey::KeyInterface::AddRef  // src: GUESS (confidence: medium) (adds a reference to the key's data)
// sub_140e031c0 -- forwards its second argument to sub_140cf31e0 (tail call).
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" long sub_140e031c0(void* a1, char* refTarget /* src: GUESS (high) */) { return RefCountImpl_AddRef(refTarget); }
