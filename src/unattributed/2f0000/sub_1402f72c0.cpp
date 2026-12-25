// name: LookupValueByKey  // src: GUESS (confidence: low) (builds a {key,out} record, calls a helper with it, returns the filled output; thin lookup wrapper)
// sub_1402f72c0 -- record {u32 key; u32 pad; u64 out}: key = edx, out = 0; sub_1402f7700(a, &rec); return rec.out.
#include "types/NiAVObject.h"
#include "skd_ints.h"

extern "C" unsigned long long sub_1402f72c0(NiAVObject* ctx /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */) {
    struct Rec {
        unsigned int key;
        unsigned int pad;
        u64 out;
    } rec;  // src: GUESS (medium) (output record filled by the helper)
    rec.key = key;
    rec.out = 0;
    ctx->FindCollisionObjectByLayer((unsigned int*)&rec);
    return rec.out;
}
