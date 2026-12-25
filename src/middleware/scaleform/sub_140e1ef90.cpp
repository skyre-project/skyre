// name: GArrayDataBase<GPtr<GFxShapeBase>>::Resize  // src: GUESS (confidence: medium) (sets the size, drops the shapes over it and clears the new entries)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e1ee70.h"
#include <intrin.h>

extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" void GArrayDataBase_GPtr_GFxShapeBase_Reserve(Struct_140e1ee70* self, void* self2, unsigned long long cap);

extern "C" void sub_140e1ef90(Struct_140e1ee70* self /* src: GUESS (medium) */, unsigned long long a2) {
    unsigned long long unk08 = self->unk08;
    Struct_140e1ee70* savedSelf = self;
    if (a2 >= unk08) {
        if (a2 >= (unsigned long long)self->unk10) {
            unsigned long long v7 = a2 + (a2 >> 2);
            GArrayDataBase_GPtr_GFxShapeBase_Reserve(self, self, v7);
        }
    } else {
        unsigned long long* cursor = &((unsigned long long*)self->unk00)[(long long)(unk08 - 1)];
        unsigned long long remaining = unk08 - a2;
        do {
            if (*cursor)
                GFxResource_Release_2b2b0((void*)*cursor);
            cursor -= 1;
            --remaining;
        } while (remaining);
        if (a2 < ((unsigned long long)savedSelf->unk10 >> 1))
            GArrayDataBase_GPtr_GFxShapeBase_Reserve(self, self, a2);
    }
    self->unk08 = a2;
    if (a2 > unk08) {
        unsigned long long n = a2 - unk08;
        if (n)
            __stosq(&((unsigned long long*)self->unk00)[(long long)unk08], 0, n);
    }
}
