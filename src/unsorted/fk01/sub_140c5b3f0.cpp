// name: hkDataClass::isNull  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkDataClass::isNull: true if the implementation pointer is null; callers pass the result of a class lookup or of getParent)
// sub_140c5b3f0: returns 1 if the qword at *classPtr is zero, else 0.
// fkmwfix: retail `xor eax,eax; cmp [rcx],rax; setz al` defines all of eax and sub_140c738e0 does `test eax,eax`
// on the result; the old bool return only defined al (narrow return).
extern "C" int sub_140c5b3f0(const void* const* classPtr /* src: GUESS (high) */) {
    return *classPtr == nullptr ? 1 : 0;
}
