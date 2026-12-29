// name: GASPagedStack<GASValue,32>::Pop  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.818))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2c8d0: loop a2 times: release *a1, step *a1 back 0x20, conditionally call sub_140cf69d0.
#include "types/GASPagedStack_GASValue_32.h"
extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);  // 140cf69d0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" char* sub_140d2c8d0(GASPagedStack_GASValue_32* self, int count /* src: GUESS (low) */) {
    char* result;
    if (count) {
        int remaining = count;
        do {
            GASValue_dtor((char*)self->pCurrent);
            *(char**)&*(void**)&self->pCurrent += -0x20;
            result = (char*)self->pCurrent;
            if ((char*)self->pCurrent < (char*)self->pPageStart)
                GASPagedStack_GASValue_32_PopPage(self);
            --remaining;
        } while (remaining);
    }
    return result;
}
