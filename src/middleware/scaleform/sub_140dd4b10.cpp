// name: GFxIMEManager::GetIMEMoviePath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867, 1 matched callees agree; declared bool GFxIMEManager::GetIMEMoviePath(GString &))
// sub_140dd4b10: calls sub_140cfd1f0 on (a2, a1->[0x18]+0x18), then tests the low 63 bits of the tagged pointer at *a2 (mask ~3) for nonzero.
#include "types/GString.h"
#include "types/Struct_140dd4920.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd4b10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4b10_p {
    unsigned char _pad_0[0x18];
    unsigned char candidateSwfPath[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4b10_p) == 0x20, "Struct_140dd4b10_p layout");
}
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0

extern "C" bool sub_140dd4b10(GFxIMEManager* self, GString* candidateSwfPath) {
    Struct_140dd4920* p = (Struct_140dd4920*)self->pImpl;
    GString_assign_fd1f0((unsigned long long*)candidateSwfPath, (unsigned long long*)((Struct_140dd4b10_p*)p)->candidateSwfPath);
    unsigned long long v = candidateSwfPath->_dataDesc.unk00 & ~3ULL;
    return (*(unsigned long long*)v & 0x7FFFFFFFFFFFFFFFULL) != 0;
}
