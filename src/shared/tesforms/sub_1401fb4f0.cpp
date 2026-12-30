// name: TESForm_PushToTypedArray  // src: GUESS (confidence: low) (virtual predicate picks +0x30 or form-type byte at +0x1a picks +0x18, then tail-calls BSTArray_PushS)
// Selects an offset into a1 based on a virtual predicate and object type byte, then tail-calls sub_1401fd9e0.

namespace {
// Struct_1401fb4f0_objRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1401fb4f0_objRef::unk00; class not known)
struct Struct_1401fb4f0_objRef_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A[0x6];  // 1A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fb4f0_objRef_unk00) == 0x20, "Struct_1401fb4f0_objRef_unk00 layout");
}

namespace {
// Struct_1401fb4f0_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fb4f0_objRef {
    Struct_1401fb4f0_objRef_unk00* form;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fb4f0_objRef) == 0x8, "Struct_1401fb4f0_objRef layout");
}
extern "C" long long BSTArray_PushSlot16(long long a1 /* src: GUESS (low) */, void** a2 /* src: GUESS (low) */);  // 1401fd9e0

extern "C" long long sub_1401fb4f0(long long base /* src: GUESS (low) */, Struct_1401fb4f0_objRef* objRef /* src: GUESS (low) */) {
    void* obj = objRef->form;  // src: GUESS (medium)
    // Virtual predicate at vtbl slot 0x160 chooses the +0x30 sub-array.
    if ((*(long long (**)(void*))(*(char**)obj + 0x160))(obj)) {
        base += 0x30;
    } else {
        // Form-type byte at +0x1a selects the +0x18 sub-array for types 0x3C / 0x47.
        unsigned char formType = *(unsigned char*)&objRef->form->unk1A;  // src: GUESS (medium)
        if (formType == 0x3C || formType == 0x47)
            base += 0x18;
    }
    return BSTArray_PushSlot16(base, (void**)objRef);
}
