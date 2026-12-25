// name: CallWithPackedArgs  // src: GUESS (confidence: low) (packs four register args into a local qword array and forwards ctx, &array to sub_141517630)
// sub_1415148a0: packs rdx/r8/r9/stack args into a local qword array and forwards (a1, &array) to sub_141517630.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" __int64 sub_141517630(__int64, void*);

extern "C" __int64 sub_1415148a0(__int64 ctx /* src: GUESS (low) */, s64 arg0 /* src: GUESS (low) */, s64 arg1 /* src: GUESS (low) */, s64 arg2 /* src: GUESS (low) */, s64 arg3 /* src: GUESS (low) */) {
    __int64 packedArgs[4];  // src: GUESS (medium) packed argument block passed by address
    packedArgs[0] = arg0;
    packedArgs[3] = arg3;
    packedArgs[1] = arg1;
    packedArgs[2] = arg2;
    return sub_141517630(ctx, packedArgs);
}
