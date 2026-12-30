// name: hkSerializeUtil::load  // src: FO4_PDB (order: between 140c2ab70 and 140c2af10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 82, here 81)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2aeb0: init 40-byte local ctx via sub_140c59d60, forward ctx->+0x10 + args to sub_140c2ab70, then sub_140c59eb0(ctx).
#include "types/hkIstream.h"
extern "C" long long hkSerializeUtil_load_2ab70(long long, void*, long long, unsigned int);  // 140c2ab70
extern "C" hkIstream* hkIstream_ctor_59d60(void*, long long);  // 140c59d60
extern "C" void hkIstream_dtor(void*);  // 140c59eb0

struct Opaque_140c2aeb0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c2aeb0(long long source /* src: GUESS (medium) */, Opaque_140c2aeb0_a2* errorDetails /* src: GUESS (medium) */, long long typeReg /* src: GUESS (medium) */, unsigned int options /* src: GUESS (medium) */) {
    char buffer[40];
    hkIstream* istream = hkIstream_ctor_59d60(buffer, source);
    long long result = hkSerializeUtil_load_2ab70((long long)istream->streamReader, errorDetails, typeReg, options);
    hkIstream_dtor(buffer);
    return result;
}
