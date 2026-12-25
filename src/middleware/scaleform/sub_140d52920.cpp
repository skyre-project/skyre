// name: GFxMouseState::SetTopmostEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 1 matched callees agree; declared void GFxMouseState::SetTopmostEntity(GFxASCharacter *))
// Refcounted pointer reassign at a1 (ptr +0, shadow +8, flags +0x2C) from a2; returns a2==0.
#include "types/GFxASCharacter.h"
#include "types/GFxMouseState.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(void* a);  // 140cf31f0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void rel(int* rc) {
    if (--*rc == 0) {
        GMemoryHeap* m = GMemory_pGlobalHeap;
        m->vtbl->Free(m, rc);
    }
}
}

extern "C" bool sub_140d52920(GFxMouseState* a1, GFxASCharacter* a2) {
    if (a1->TopmostEntity)
        ++*(int*)a1->TopmostEntity;
    int* r = (int*)a1->PrevTopmostEntity;
    if (r)
        rel(r);
    a1->PrevTopmostEntity = a1->TopmostEntity;
    unsigned char t = a1->unk2C;
    unsigned char c = (unsigned char)((((unsigned char)(t + t)) ^ t) & 2) ^ t;
    a1->unk2C = c;
    void* v8;
    if (a2) {
        v8 = GRefCountWeakSupportImpl_CreateWeakProxy(a2);
        int* o = (int*)a1->TopmostEntity;
        if (o)
            rel(o);
    } else {
        int* o = (int*)a1->TopmostEntity;
        if (o)
            rel(o);
        v8 = 0;
    }
    a1->TopmostEntity = v8;
    a1->unk2C &= 0xfe;
    bool z = (a2 == 0);
    a1->unk2C |= (unsigned char)z;
    return z;
}
