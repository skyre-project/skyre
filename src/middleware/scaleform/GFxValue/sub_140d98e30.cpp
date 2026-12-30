// name: GArrayBase<GArrayData<GRangeData<GPtr<GFxEditTextCharacter::CSSHolder::UrlZone>>>>::RemoveAt  // src: GUESS (confidence: medium) (drops the object of an entry and moves the later ones down)
// Remove element at index from array-like {data, count}; release owned ptr; shift tail down.
#include "types/Struct_140d99140.h"

namespace {
// Struct_140d98e30_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d98e30_data {
    unsigned char _pad_0[0x10];
    void* target;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char nextEntries[0x8];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140d98e30_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d98e30_arr {
    void* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d98e30_arr) == 0x10, "Struct_140d98e30_arr layout");
}

namespace {
// Struct_140d98e30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d98e30_self {
    void* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d98e30_self) == 0x10, "Struct_140d98e30_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_Resize(Struct_140d99140* arr, unsigned long long);  // 140d992c0
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void sub_140d98e30(Struct_140d99140* self) {
    long long idx = self->count;
    if (idx < 0)
        return;
    Struct_140d99140* arr = (Struct_140d99140*)self->entries;
    long long n = arr->count;
    if (idx >= n)
        return;
    if (n == 1) {
        GArray_Resize(arr, 0);
        return;
    }
    char* data = (char*)arr->entries;
    long long off = idx << 5;
    void* p = ((Struct_140d98e30_data*)((char*)data + off))->target;
    if (p)
        GRefCountNTSImpl_Release(p);
    data = (char*)arr->entries;
    n = arr->count;
    crt_memmove(data + off, (char*)&((Struct_140d98e30_data*)((char*)data + off))->nextEntries[0], ((n - idx) << 5) - 0x20);
    --arr->count;
}
