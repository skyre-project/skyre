// name: InitTwoSubObjects  // src: GUESS (confidence: low) (calls the same callee on base and base+8 with the same count; the return value is the second call's )
// sub_1410d0fd0: if (a1) { sub_140aa77c0(a1, a2); return sub_140aa77c0(a1 + 8, a2); } return uninitialized

namespace {
// Struct_1410d0fd0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d0fd0_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d0fd0_base) == 0x10, "Struct_1410d0fd0_base layout");
}
extern "C" char* sub_140aa77c0_2(char* a /* src: GUESS (low) */, unsigned int b /* src: GUESS (low) */);
#pragma comment(linker, "/alternatename:sub_140aa77c0_2=sub_140aa77c0")

extern "C" char* sub_1410d0fd0(Struct_1410d0fd0_base* base /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    char* result;  // src: GUESS (low) (uninitialised on the null path, kept as-is)
    if (base) {
        sub_140aa77c0_2((char*)base, count);
        return sub_140aa77c0_2((char*)&base->unk08, count);  // second sub-object at +8
    }
    return result;
}

#pragma comment(linker, "/include:sub_140aa77c0")
