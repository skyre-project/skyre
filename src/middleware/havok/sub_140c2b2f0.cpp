// name: hkSerializeUtil::loadOnHeap  // src: LE_MAP (?loadOnHeap@hkSerializeUtil@@YAPAVhkObjectResource@@PBXHPAUErrorDetails@1@PBVhkClassNameRegistry@@PBVhkTypeInfoRegistry@@ULoadOptions@1@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkIstream.h"
#include <windows.h>

extern "C" void* hkIstream_ctor(void* buf, void* buffer, unsigned int memSize);  // 140c59da0
extern "C" void* hkSerializeUtil_loadOnHeap_2b020(void* rcx, void* rdx, void* r8, void* r9, int options);  // 140c2b020
extern "C" void hkIstream_dtor(void* buf);  // 140c59eb0

// Resolve via temp object, forward to sub_140c2b020, release temp.
struct Opaque_140c2b2f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2b2f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2b2f0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2b2f0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c2b2f0(Opaque_140c2b2f0_a1* source /* src: GUESS (medium) */, unsigned int memSize /* src: GUESS (medium) */, Opaque_140c2b2f0_a3* errorOut /* src: GUESS (medium) */, Opaque_140c2b2f0_a4* classReg /* src: GUESS (medium) */, Opaque_140c2b2f0_a5* typeReg /* src: GUESS (medium) */, int options /* src: GUESS (medium) */) {
    char buf[40];
    hkIstream* istream = (hkIstream*)hkIstream_ctor(buf, source, memSize);
    void* result = hkSerializeUtil_loadOnHeap_2b020(istream->streamReader, errorOut, classReg, typeReg, options);
    hkIstream_dtor(buf);
    return result;
}
