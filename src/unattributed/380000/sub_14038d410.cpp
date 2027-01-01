// name: BGSEntryPointPerkEntry::AddRangeToValue  // src: COMMUNITY (CrashLogger; the code agrees: adds random value within range data to the value)
// Guarded float blend: validates ptr array + vtable check, one-time TLS-guarded init, then *out = lerp(a5[2],a5[3],rng)+*out.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" unsigned int DAT_14209a1f0;

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(BSRandom* rng, unsigned int n);  // 140ce44e0

extern "C" void sub_14038d410(void* self /* src: GUESS (low) */, int mode /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */, float** ptrs /* src: GUESS (medium) */, float* range /* src: GUESS (medium) */) {
    unsigned int ptrIndex;  // src: GUESS (medium) - walks the ptr array
    float** ptrCursor;  // src: GUESS (medium) - current slot in ptrs
    float* outValue;  // src: GUESS (medium) - destination blended into
    float rangeMax;  // src: GUESS (medium) - range[3]
    float rangeMin;  // src: GUESS (medium) - range[2]
    (void)self;
    if (mode == 0 && BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount == (unsigned int)count) {
        ptrIndex = 0;
        if (count) {
            ptrCursor = ptrs;
            while (*ptrCursor) {
                ++ptrIndex;
                ++ptrCursor;
                if (ptrIndex >= count)
                    goto LABEL_7;
            }
        } else {
        LABEL_7:
            // range is an object whose vtable slot 1 must report state 2 before blending
            if (!range || (*(unsigned (**)(void*))(*(char**)range + 8))(range) == 2) {
                outValue = *ptrs;
                rangeMax = range[3];
                rangeMin = range[2];
//DEL
                BSRandom* random = QInstance<BSRandom>();
                float rnd = (float)(long long)(unsigned)BSRandom_UnsignedInt(random, 0xFFFFFFFFu);  // src: GUESS (low)
                *outValue = ((((rangeMax - rangeMin) * rnd) * 2.3283064e-10f) + rangeMin) + *outValue;
            }
        }
    }
}
