// name: std::_Ref_count_obj::_Destroy_141386820  // src: GUESS (confidence: medium) (when the object is there, destroys the part at +0x10)
// Thunk: if (a1->next) LeaveCriticalSection(&a1->next->cs) (cs at +0x10).

namespace {
// Struct_141386820_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386820_v1 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141386820_v1) == 0x18, "Struct_141386820_v1 layout");
}

namespace {
// Struct_141386820_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386820_a1 {
    unsigned char _pad_0[0x8];
    char* lockedObject;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141386820_a1) == 0x10, "Struct_141386820_a1 layout");
}
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141386820(Struct_141386820_a1* self /* src: GUESS (medium) */) {
    try {
        Struct_141386820_v1* lockedObject = (Struct_141386820_v1*)self->lockedObject;
        if (lockedObject)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(&lockedObject->lock);
    } catch (...) {
        throw;
    }
}
