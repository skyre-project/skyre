// name: GArrayDataBase<GFxASCharacter*>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size and makes the block larger, or smaller when less than half is used)
#include "types/Struct_140d50420.h"
#include <intrin.h>

extern "C" void GArrayDataBase_Reserve_50420(Struct_140d50420* self, void* self2, unsigned long long n);
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_140d50ec0(Struct_140d50420* self, unsigned long long newsize) {
    Struct_140d50420* p = self;
    unsigned long long oldsize = p->unk08;
    if (newsize < oldsize) {
        char* d = (char*)&((unsigned long long*)p->items)[oldsize - 1];
        unsigned long long n = oldsize - newsize;
        if (n) {
            do {
                void* v = *(void**)d;
                if (v)
                    GRefCountNTSImpl_Release(v);
                d -= 8;
                --n;
            } while (n);
        }
        if (newsize < ((unsigned long long)p->capacity >> 1))
            GArrayDataBase_Reserve_50420(self, self, newsize);
    } else {
        if (newsize >= (unsigned long long)p->capacity)
            GArrayDataBase_Reserve_50420(self, self, newsize + (newsize >> 2));
    }
    p->unk08 = newsize;
    if (newsize > oldsize)
        __stosq(&((unsigned long long*)p->items)[oldsize], 0, newsize - oldsize);
}
