// name: ActorValueOwner::GetBaseValue  // src: GUESS (confidence: low) (non-virtual thunk from +0xB8 base; reads float at +0x148 of pointer at +0x1F8)
// sub_14041db50 -- thunk from a secondary base (at +0xB8 in the complete object) to the complete object: returns
// the float at +0x148 of the object pointed to by the complete object's +0x1F8 field. The null-adjusted
// static_cast (p ? p - 0xB8 : 0) is kept, so a null `p` reads through address 0x1F8 like retail.

namespace {
// Struct_14041db50_completeObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041db50_completeObj {
    unsigned char _pad_0[0x1F8];
    char* innerObj;  // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14041db50_completeObj) == 0x200, "Struct_14041db50_completeObj layout");
}

namespace {
// Struct_14041db50_innerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041db50_innerObj {
    unsigned char _pad_0[0x148];
    float unk148;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_14041db50_innerObj) == 0x150, "Struct_14041db50_innerObj layout");
}
extern "C" float sub_14041db50(char* secondaryBase /* src: GUESS (medium) */) {
    Struct_14041db50_completeObj* completeObj = (Struct_14041db50_completeObj*)(secondaryBase ? secondaryBase - 0xB8 : 0);  // src: GUESS (high)
    Struct_14041db50_innerObj* innerObj = (Struct_14041db50_innerObj*)completeObj->innerObj;  // src: GUESS (medium)
    return innerObj->unk148;
}
