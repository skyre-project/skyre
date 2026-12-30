// name: GArrayDataBase<GPtr<GFxShapeBase>>::Resize  // src: GUESS (confidence: medium) (sets the size, drops the shapes over it and clears the new entries)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e1ee70.h"
#include <intrin.h>

extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" void GArrayDataBase_GPtr_GFxShapeBase_Reserve(Struct_140e1ee70* self, void* self2, unsigned long long cap);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e1ef90(Struct_140e1ee70* self /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (low) */) {
    unsigned long long unk08 = self->unk08;
    Struct_140e1ee70* savedSelf = self;
    if (count >= unk08) {
        if (count >= (unsigned long long)self->capacity) {
            unsigned long long newCapacity = count + (count >> 2);
            GArrayDataBase_GPtr_GFxShapeBase_Reserve(self, self, newCapacity);
        }
    } else {
        unsigned long long* cursor = &((unsigned long long*)self->items)[(long long)(unk08 - 1)];
        unsigned long long remaining = unk08 - count;
        do {
            if (*cursor)
                GFxResource_Release_2b2b0((void*)*cursor);
            cursor -= 1;
            --remaining;
        } while (remaining);
        if (count < ((unsigned long long)savedSelf->capacity >> 1))
            GArrayDataBase_GPtr_GFxShapeBase_Reserve(self, self, count);
    }
    self->unk08 = count;
    if (count > unk08) {
        unsigned long long n = count - unk08;
        if (n)
            __stosq(&((unsigned long long*)self->items)[(long long)unk08], 0, n);
    }
}
