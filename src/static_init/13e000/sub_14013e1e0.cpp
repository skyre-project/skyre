// name: ResetVirtualBaseSubobject  // src: GUESS (confidence: low) (resolves virtual base via vtable offset, calls vfunc[2] on sub-object at +0x48)
// Resolves a virtual-base sub-object via the vtable's offset slot and calls its vfunc[2] if present.

namespace {
// Struct_14013e1e0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e1e0_vt {
    unsigned char _pad_0[0x4];
    int baseOffset;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013e1e0_vt) == 0x8, "Struct_14013e1e0_vt layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_14013e1e0(long long** handle /* src: GUESS (low) */) {
    try {
        char* obj = (char*)*handle;
        Struct_14013e1e0_vt* vt = (Struct_14013e1e0_vt*)*(char**)obj;
        long long result = (long long)vt;
        long long tiedObj = *(long long*)(obj + vt->baseOffset + 0x48);
        if (tiedObj)
            return (*(long long(**)(long long))(*(char**)tiedObj + 0x10))(tiedObj);
        return result;
    } catch (...) {
        throw;
    }
}
