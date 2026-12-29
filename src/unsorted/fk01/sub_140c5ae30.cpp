// name: hkDataObject::isNull  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkDataObject::isNull: true if the implementation pointer is null; stands with the functions of hkDataObject; toResource and getMemberValue return early if it is true)
// sub_140c5ae30: returns 1 if the 64-bit value at *implPtr is zero, else 0.
// fkmwfix: retail `xor eax,eax; cmp [rcx],rax; setz al` defines all of eax (callers test eax); a bool return
// only defines al -> garbage upper bits. Return a full int.
#include <stdint.h>

extern "C" int sub_140c5ae30(const void** implPtr /* src: GUESS (high) */) {
    return (const uint64_t)*implPtr == 0 ? 1 : 0;
}
