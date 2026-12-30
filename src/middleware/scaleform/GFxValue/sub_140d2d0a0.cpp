// name: GArrayData<GASWithStackEntry>::PushBack  // src: GUESS (confidence: medium) (makes the array when there is none and adds a 16-byte entry)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140d2d0a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d0a0_a1 {
    void* heap;                        // 00  src: GUESS (medium)
    void* items;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d0a0_a1) == 0x10, "Struct_140d2d0a0_a1 layout");
}

namespace {
struct Vec16 {
    char* data;
    unsigned long long size;
    unsigned long long cap;
};
}

extern "C" void GArrayDataBase_Reserve_175c0(void*, void*, unsigned long long);  // 140d175c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d2d0a0(Struct_140d2d0a0_a1* self, void* value /* src: GUESS (medium) */) {
    Vec16* unk08 = (Vec16*)self->items;
    if (!unk08) {
        void* p = (*(void* (**)(void*, unsigned int, void*))(*(char**)self->heap + 0x50))(self->heap, 0x18, 0);
        if (p) {
            unk08 = (Vec16*)p;
            unk08->data = 0;
            unk08->size = 0;
            unk08->cap = 0;
        } else {
            unk08 = 0;
        }
        self->items = unk08;
    }
    unsigned long long size = unk08->size;
    unsigned long long capacity = unk08->cap;
    unsigned long long newSize = size + 1;
    if (newSize >= size) {
        if (newSize >= capacity) {
            unsigned long long newCapacity = newSize + (newSize >> 2);
            GArrayDataBase_Reserve_175c0(unk08, unk08, newCapacity);
        }
    } else if (newSize < (capacity >> 1)) {
        GArrayDataBase_Reserve_175c0(unk08, unk08, size + 1);
    }
    char* result = unk08->data;
    unk08->size = newSize;
    _mm_storeu_ps((float*)(result + 16 * newSize - 16), _mm_loadu_ps((const float*)value));
    return result;
}
