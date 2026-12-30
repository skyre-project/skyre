// name: std::_Ref_count_obj::_Destroy_141461ab0  // src: GUESS (confidence: medium) (when the object is there, destroys the part at +0x10)
// sub_141461ab0: if (a1->+8) LeaveCriticalSection((char*)a1->+8 + 0x10)

namespace {
// Struct_141461ab0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461ab0_a1 {
    unsigned char _pad_0[0x8];
    void* lockObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141461ab0_a1) == 0x10, "Struct_141461ab0_a1 layout");
}

namespace {
// Struct_141461ab0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461ab0_v1 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141461ab0_v1) == 0x18, "Struct_141461ab0_v1 layout");
}
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141461ab0(Struct_141461ab0_a1* guard /* src: GUESS (medium) */) {
    try {
        Struct_141461ab0_v1* lockObj = (Struct_141461ab0_v1*)guard->lockObj;
        if (lockObj)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(&lockObj->lock);
    } catch (...) {
        throw;
    }
}
