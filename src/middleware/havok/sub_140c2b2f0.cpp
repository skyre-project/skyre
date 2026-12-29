// name: hkSerializeUtil::loadOnHeap  // src: LE_MAP (?loadOnHeap@hkSerializeUtil@@YAPAVhkObjectResource@@PBXHPAUErrorDetails@1@PBVhkClassNameRegistry@@PBVhkTypeInfoRegistry@@ULoadOptions@1@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkIstream.h"
#include <windows.h>

extern "C" void* hkIstream_ctor(void* buf, void* a1, unsigned int a2);  // 140c59da0
extern "C" void* hkSerializeUtil_loadOnHeap_2b020(void* rcx, void* rdx, void* r8, void* r9, int a6);  // 140c2b020
extern "C" void hkIstream_dtor(void* buf);  // 140c59eb0

// Resolve via temp object, forward to sub_140c2b020, release temp.
struct Opaque_140c2b2f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2b2f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2b2f0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2b2f0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c2b2f0(Opaque_140c2b2f0_a1* a1, unsigned int a2, Opaque_140c2b2f0_a3* a3, Opaque_140c2b2f0_a4* a4, Opaque_140c2b2f0_a5* a5, int a6) {
    char buf[40];
    hkIstream* istream = (hkIstream*)hkIstream_ctor(buf, a1, a2);
    void* result = hkSerializeUtil_loadOnHeap_2b020(istream->streamReader, a3, a4, a5, a6);
    hkIstream_dtor(buf);
    return result;
}
