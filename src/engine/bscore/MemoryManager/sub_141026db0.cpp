// name: ReleaseObjectSlot  // src: GUESS (confidence: medium) (null-checks slot, calls vtable[2] on the object, then nulls the slot)
// sub_141026db0: if (*a1) { result = (*a1)->vfunc[2](*a1); *a1 = 0; } return result;

namespace {
// Struct_141026db0_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026db0_objSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026db0_objSlot) == 0x8, "Struct_141026db0_objSlot layout");
}

extern "C" __int64 sub_141026db0(Struct_141026db0_objSlot* objSlot /* src: GUESS (medium) */) {
    __int64 returnValue;  // src: GUESS (medium) return value of the vfunc call
    try {
        void* obj = objSlot->unk00;  // src: GUESS (medium) object pointer read from the slot
        if (obj) {
            returnValue = (*(__int64 (**)(void*))(*(char**)obj + 0x10))(obj);
            objSlot->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
    return returnValue;  // src: GUESS (low)
}
