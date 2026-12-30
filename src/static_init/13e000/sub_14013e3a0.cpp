// name: GetSubObjectVirtualResult  // src: GUESS (confidence: low) (vtable-offset thunk; calls vfunc[2] on a sub-object at +0x48, else returns vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
// Thunk: if sub-object at this+vtbl_off+0x48 non-null, return its vfunc[2](); else return vtable.

namespace {
// Struct_14013e3a0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e3a0_vt {
    unsigned char _pad_0[0x4];
    int baseOffset;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013e3a0_vt) == 0x8, "Struct_14013e3a0_vt layout");
}
extern "C" void* sub_14013e3a0(char** handle /* src: GUESS (low) */) {
    try {
        char* obj = *handle;
        Struct_14013e3a0_vt* vt = (Struct_14013e3a0_vt*)*(void***)obj;
        char* streamBuffer = *(char**)(obj + vt->baseOffset + 0x48);
        if (streamBuffer)
            return (*(void* (**)(void*))(*(char**)streamBuffer + 0x10))(streamBuffer);
        return vt;
    } catch (...) {
        throw;
    }
}
