// name: ReadByteAndStore  // src: GUESS (confidence: low) (forwards src to sub_1406af230, stores byte result via out and returns it)
// sub_1407c6ff0: forwards arg4 to sub_1406af230 and stores the byte result through arg5.
#include "types/Actor.h"
extern "C" unsigned char sub_1406af230(void* a);

extern "C" char sub_1407c6ff0(long long unusedArg1 /* src: GUESS (low) */, long long unusedArg2 /* src: GUESS (low) */, long long unusedArg3 /* src: GUESS (low) */, Actor* src /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    char byteResult = sub_1406af230(src);  // src: GUESS (medium)
    *out = byteResult;
    return byteResult;  // src: GUESS (low)
}
