// hkSubStreamWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkSubStreamWriter.h
#include "types/hkSubStreamWriter.h"
#include "types/hkStreamWriter.h"
#include <stdint.h>
struct Opaque_140c76a00_a4;

// sub_140c76a00  name: hkSubStreamWriter::seek  // src: LE_MAP (?seek@hkSubStreamWriter@@UAE?AW4hkResult@@HW4SeekWhence@hkStreamWriter@@@Z, matched by vtable slot 0x7 of hkSubStreamWriter)
// sub_140c76a00: adjusts offset argument when origin is 0 and forwards to inner object's vfunc +0x38.
uint64_t hkSubStreamWriter::seek_140c76a00(uint32_t a2, uint32_t a3, void* a4__p) {
    SKD_FN(140c76a00);
    Opaque_140c76a00_a4* a4 = (Opaque_140c76a00_a4*)a4__p;
    if (a3 == 0) {
        a2 += (uint32_t)this->startOffset;
    }
    hkStreamWriter* inner = this->childStream;
    return ((uint64_t (*)(void*, uint32_t, uint32_t, void*))(*(hkStreamWriter_vtbl**)inner)->seek)(inner, a2, a3, a4);
}
