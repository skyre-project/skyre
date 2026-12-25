// name: BSFixedStringArray::SetAt  // src: GUESS (confidence: medium) (tracks non-empty count, tail-copies handle)
// sub_140ee9f80 -- set element `idx` of a BSFixedString array that also tracks how many entries are
// non-empty.  Layout: +8 data, +0x10 capacity, +0x14 size, +0x18 non-empty count.  Writing at or past the
// size grows the logical size to idx+1 (the slot is counted as empty beforehand); the value is then
// copy-assigned into the slot (tail call sub_140eb11e0) after adjusting the non-empty count according to
// whether the old / new handles equal the empty-string handle.
#include "types/_nested.h"
#include "types/NiTLargeObjectArray.h"
#include "skd_ints.h"

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90: BSFixedString(const char*)
extern "C" void BSFixedString_Release(void* self);  // 140eb1100: ~BSFixedString
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0: copy assign

extern "C" unsigned long long* sub_140ee9f80(NiTLargeObjectArray* self, unsigned idx /* src: GUESS (high) */, clib::BSFixedString* val /* src: GUESS (medium) */) {
    unsigned long long tmp;  // src: GUESS (medium) scratch BSFixedString used to fetch the empty handle
    unsigned long long slot = idx;  // src: GUESS (medium) element index widened for addressing
    if (idx >= self->_freeIdx) {
        // Past the logical size: grow it first, slot counts as empty until assigned
        self->_freeIdx = idx + 1;
        unsigned long long* emptyRef = (unsigned long long*)BSFixedString_ctor_b0f90(&tmp, nullptr);  // src: GUESS (medium) empty-string handle
        unsigned long long newHandle = (unsigned long long)val->data;  // src: GUESS (medium) incoming handle
        u64 emptyHandle = *emptyRef;  // src: GUESS (medium) empty-string handle value
        BSFixedString_Release(&tmp);
        if (newHandle != emptyHandle) ++self->_size;
    } else {
        unsigned long long* emptyRef = (unsigned long long*)BSFixedString_ctor_b0f90(&tmp, nullptr);  // src: GUESS (medium) empty-string handle
        unsigned long long newHandle = (unsigned long long)val->data;  // src: GUESS (medium) incoming handle
        u64 emptyHandleA = *emptyRef;  // src: GUESS (medium) empty-string handle value
        BSFixedString_Release(&tmp);
        u64* emptyRef2 = (u64*)BSFixedString_ctor_b0f90(&tmp, nullptr);  // src: GUESS (medium) empty-string handle
        bool newIsEmpty = (newHandle == emptyHandleA);  // src: GUESS (medium) new value is the empty handle
        unsigned long long emptyHandleB = *emptyRef2;  // src: GUESS (medium) empty-string handle value
        unsigned long long cur = *(unsigned long long*)((char*)self->_data + 8 * slot);  // src: GUESS (medium) current slot handle
        if (newIsEmpty) {
            BSFixedString_Release(&tmp);
            if (cur != emptyHandleB) --self->_size;
        } else {
            BSFixedString_Release(&tmp);
            if (cur == emptyHandleB) ++self->_size;
        }
    }
    return (unsigned long long*)BSFixedString_assign_b11e0((char*)self->_data + 8 * slot, val);
}
