// name: ResetVirtualBaseSubobject  // src: GUESS (confidence: low) (resolves virtual base via vtable offset, calls vfunc[2] on sub-object at +0x48)
// Resolves a virtual-base sub-object via the vtable's offset slot and calls its vfunc[2] if present.

namespace {
// Struct_14013e1e0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e1e0_vt {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
};
static_assert(sizeof(Struct_14013e1e0_vt) == 0x8, "Struct_14013e1e0_vt layout");
}
extern "C" long long sub_14013e1e0(long long** a1) {
    try {
        char* obj = (char*)*a1;
        Struct_14013e1e0_vt* vt = (Struct_14013e1e0_vt*)*(char**)obj;
        long long result = (long long)vt;
        long long v2 = *(long long*)(obj + vt->unk04 + 0x48);
        if (v2)
            return (*(long long(**)(long long))(*(char**)v2 + 0x10))(v2);
        return result;
    } catch (...) {
        throw;
    }
}
