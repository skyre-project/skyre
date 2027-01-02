// name: hkStackTracer::getSharedInstance  // src: GUESS (confidence: medium) (constructs the static hkStackTracer at 14325ba40 and clears its size word, so that it is never freed)
// sub_140ab2e80: fetch singleton via sub_140ab3170(&DAT_14325ba40), clear word at +8, return it.
#include "types/hkStackTracer.h"

extern "C" void* hkStackTracer_ctor(void*);  // 140ab3170
extern "C" char DAT_14325ba40[];

extern "C" void* sub_140ab2e80() {
    hkStackTracer* result = (hkStackTracer*)hkStackTracer_ctor(DAT_14325ba40);
    result->memSizeAndFlags = 0;
    return result;
}
