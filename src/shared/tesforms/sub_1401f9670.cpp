// name: TESForm::FlushSubobjectState  // src: GUESS (confidence: low) (calls a callee with an out-buffer and flag on this+8, then a second callee on the same subobject; pu)
// Calls sub_1401fc700 (ClearNestedTables) on this+8 under an EH scope, then tail-calls sub_1401fd5b0 (TESFormPtrArray::Clear) on this+8.

namespace {
// Struct_1401f9670_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9670_owner {
    unsigned char _pad_0[0x8];
    unsigned char formArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9670_owner) == 0x10, "Struct_1401f9670_owner layout");
}
extern "C" long long BSTScatterTableBase_ClearEachImpl(void* self, void* buf, bool flag);  // 1401fc700
extern "C" void TESFormPtrArray_Clear(void* self);  // 1401fd5b0

extern "C" long long sub_1401f9670(Struct_1401f9670_owner* owner /* src: GUESS (medium) */) {
    char* self = (char*)&owner->formArray;  // src: GUESS (medium) (subobject at +8 passed to both callees)
    try {
        char buf;  // src: GUESS (low) (out-buffer passed by address)
        BSTScatterTableBase_ClearEachImpl(self, &buf, true);
    } catch (...) {
        throw;
    }
    TESFormPtrArray_Clear(self);
}
