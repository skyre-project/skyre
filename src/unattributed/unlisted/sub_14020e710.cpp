// name: LocalizedStringEntry_DefaultCtor  // src: GUESS (confidence: low) (zeroes two qwords and returns this; used as CRT vector-ctor iterator by ReadLocalizedString)
// sub_14020e710 -- 16-byte element default ctor (zero both qwords, return this), handed to the CRT
// eh-vector-constructor iterator by the localized-string reader sub_14020d450. Not a function head in
// Ghidra/IDA; from the bytes: xor eax,eax; mov [rcx],rax; mov [rcx+8],rax; mov rax,rcx; ret.

namespace {
// Struct_14020e710_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020e710_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14020e710_elem) == 0x10, "Struct_14020e710_elem layout");
}
extern "C" void* sub_14020e710(Struct_14020e710_elem* elem /* src: GUESS (medium) */) {
    elem->unk00 = 0;
    elem->unk08 = 0;
    return elem;  // src: GUESS (low)
}
