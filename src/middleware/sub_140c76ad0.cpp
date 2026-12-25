// name: hkSubStreamWriter::tell  // src: HAVOK_SDK (vtable slot 0x8 of hkSubStreamWriter, declared by hkStreamWriter: std::int32_t tell())
#include "types/hkStreamWriter.h"
#include "types/hkSubStreamWriter.h"
extern "C" int sub_140c76ad0(hkSubStreamWriter* p) {
    hkStreamWriter* inner = p->childStream;
    return (int)inner->tell() - p->startOffset;
}
