// name: hkSerializeUtil::loadOnHeap  // src: LE_MAP (?loadOnHeap@hkSerializeUtil@@YAPAVhkObjectResource@@PBDPAUErrorDetails@1@PBVhkClassNameRegistry@@PBVhkTypeInfoRegistry@@ULoadOptions@1@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkIstream.h"
extern "C" hkIstream* hkIstream_ctor_59d60(void* buf, long long self);  // 140c59d60
extern "C" long long hkSerializeUtil_loadOnHeap_2b020(void* obj, unsigned* a2, long long a3, long long a4, int a5);  // 140c2b020
extern "C" void hkIstream_dtor(void* buf);  // 140c59eb0

extern "C" long long sub_140c2b280(long long a1, unsigned* a2, long long a3, long long a4, int a5) {
    char buffer[40];
    hkIstream* istream = hkIstream_ctor_59d60(buffer, a1);
    long long result = hkSerializeUtil_loadOnHeap_2b020(istream->streamReader, a2, a3, a4, a5);
    hkIstream_dtor(buffer);
    return result;
}
