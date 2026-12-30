// name: std::_Ref_count_obj::_Destroy_1414616a0  // src: GUESS (confidence: medium) (when the object is there, destroys the part at +0x10)
// sub_1414616a0: if (a1->+8) LeaveCriticalSection((LPCRITICAL_SECTION)(a1->+8 + 0x10));

namespace {
// Struct_1414616a0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414616a0_v1 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414616a0_v1) == 0x18, "Struct_1414616a0_v1 layout");
}

namespace {
// Struct_1414616a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414616a0_a1 {
    unsigned char _pad_0[0x8];
    char* lockObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414616a0_a1) == 0x10, "Struct_1414616a0_a1 layout");
}
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1414616a0(Struct_1414616a0_a1* guard /* src: GUESS (medium) */) {
    try {
        Struct_1414616a0_v1* lockObj = (Struct_1414616a0_v1*)guard->lockObj;
        if (lockObj)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(&lockObj->lock);
    } catch (...) {
        throw;
    }
}
