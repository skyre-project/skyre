// name: CompareConstraintInstances  // src: GUESS (confidence: low) (ordering predicate on two constraint instances; compares a keyed u32 then the internal pointer)
// sub_1410d97a0: comparator -- key(x) = u32 +0x13c of ((x+0x60) -> entries[byte +0x2a] at +8);
// less by key, ties broken by the +0x60 pointer value.
#include "types/hkpConstraintInstance.h"
#include "types/hkConstraintInternal.h"
namespace {
inline unsigned key_1410d97a0(char* p /* src: GUESS (medium) entry-owner pointer, layout not in headers */) {
    return *(unsigned*)(*(char**)(p + 8 * (unsigned long long)*(unsigned char*)(p + 0x2a) + 8) + 0x13c);
}
}

// Ordering predicate over constraint instances, keyed through each instance's internal block.
extern "C" bool* sub_1410d97a0(bool* out /* src: GUESS (high) result slot */,
                               hkpConstraintInstance* lhs /* src: GUESS (medium) first operand */,
                               hkpConstraintInstance* rhs /* src: GUESS (medium) second operand */) {
    hkConstraintInternal* internalRhs = rhs->internal;  // src: GUESS (medium) internal block of rhs
    hkConstraintInternal* internalLhs = lhs->internal;  // src: GUESS (medium) internal block of lhs
    if (key_1410d97a0((char*)internalLhs) < key_1410d97a0((char*)internalRhs)) {
        *out = true;
        return out;
    }
    if (key_1410d97a0((char*)internalLhs) != key_1410d97a0((char*)internalRhs)) {
        *out = false;
        return out;
    }
    // Ties: order by internal block address.
    *out = (unsigned long long)internalLhs < (unsigned long long)internalRhs;
    return out;
}
