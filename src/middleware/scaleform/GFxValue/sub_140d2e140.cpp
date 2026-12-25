// name: GASEnvironment::SetLocal  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.985, 1 matched callees agree; declared void GASEnvironment::SetLocal(GASString const &,GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2e140: guarded dispatch on a1->[0x190] slot; calls sub_140d248c0, then sub_140d0be80 or sub_140d1dac0.
#include "types/GASEnvironment.h"
#include "skd_ints.h"
// Opaque_140d2e140_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2e140_a3;
// Opaque_140d2e140_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2e140_a2;
// Opaque_140d2e140_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2e140_v7;
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void* GASEnvironment_FindLocal(GASEnvironment* a, void* b);  // 140d248c0
extern "C" void GASLocalFrame_SetLocal(GASEnvironment* a, void* b, void* c);  // 140d1dac0

extern "C" void sub_140d2e140(GASEnvironment* self, Opaque_140d2e140_a2* varname, Opaque_140d2e140_a3* value) {
    s64 unk190 = self->LocalFrames_Size;
    if (unk190 && *(long long*)((char*)self->LocalFrames + unk190 * 8 - 8)) {
        Opaque_140d2e140_v7* local = (Opaque_140d2e140_v7*)(GASEnvironment_FindLocal(self, varname));
        if (local)
            GASValue_assign((unsigned char*)local, (unsigned char*)value);
        else
            GASLocalFrame_SetLocal(self, varname, value);
    }
}
