// name: SetMatchingLeafData  // src: GUESS (confidence: medium) (passes a value by address to SetMatchingLeafDataRecursive)
// sub_141516f10: stores rdx to a stack temp and forwards (rcx, &temp) to sub_141518010.
#include "skd_ints.h"
extern "C" int sub_141518010(long long node, long long* data);

extern "C" int sub_141516f10(long long context /* src: GUESS (low) */, s64 value /* src: GUESS (low) */) {
    s64 valueCopy = value;  // src: GUESS (medium) stack temp whose address is passed on
    return sub_141518010(context, &valueCopy);
}
