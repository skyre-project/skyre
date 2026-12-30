// name: BSPlatform::BNet::UserContentManager::UserContentManager  // src: GUESS (confidence: medium) (ctor -- vptr at +0, member ctors at +0x8 and +0x18, stores a3 at +0x20, returns this)
// sub_1412bd790: ctor -- vptr at +0, member ctors at +0x8 and +0x18, stores a3 at +0x20, returns this

namespace {
// Struct_1412bd790_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd790_m {
    unsigned char _pad_0[0x10];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bd790_m) == 0x18, "Struct_1412bd790_m layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" void* sub_1412bd790(void** self, void* backing /* src: GUESS (medium) */, void* capacity /* src: GUESS (medium) */) {
    *self = backing;
    Struct_1412bd790_m* m = (Struct_1412bd790_m*)(self + 1);
    try {
        BSTArrayHeapAllocator_ctor((char*)m);
        BSTArrayBase_ctor((char*)&m->size);
    } catch (...) {
        throw;
    }
    self[4] = capacity;
    return self;
}
