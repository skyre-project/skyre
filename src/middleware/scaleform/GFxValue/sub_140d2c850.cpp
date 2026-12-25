// name: GASPagedStack<GASValue,32>::Pop3  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.956))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2c850: unwind a 0x20-byte-stride stack of records (3 steps), calling dtor/helper per step.
#include "skd_ints.h"
#include "types/GASPagedStack_GASValue_32.h"
// Opaque_140d2c850_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2c850_v2;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" long long sub_140d2c850(GASPagedStack_GASValue_32* self) {
    Opaque_140d2c850_v2* unk00 = (Opaque_140d2c850_v2*)self->pCurrent;
    s64 result;
    if ((unsigned long long)unk00 - 0x60 >= (unsigned long long)self->pPageStart) {
        GASValue_dtor((char*)unk00);
        self->pCurrent -= 0x20;
        GASValue_dtor((char*)self->pCurrent);
        self->pCurrent -= 0x20;
        result = ((long long (*)(char*))GASValue_dtor)((char*)self->pCurrent);
        self->pCurrent -= 0x20;
    } else {
        int remaining = 3;
        do {
            GASValue_dtor((char*)self->pCurrent);
            self->pCurrent -= 0x20;
            result = self->pCurrent;
            if ((unsigned long long)self->pCurrent < (unsigned long long)self->pPageStart)
                result = ((long long (*)(long long*))GASPagedStack_GASValue_32_PopPage)((long long*)self);
            --remaining;
        } while (remaining);
    }
    return result;
}
