// name: GFxFontCompactor::~GFxFontCompactor  // src: GUESS (confidence: medium) (sets the vtable, frees the tables and the paged arrays and destroys the base)
// Teardown: set vtable, release sub-objects and tagged arrays, tail-call sub_140cf3100.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_drop_arr_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_drop_arr_arr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_drop_arr_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_drop_arr_cur {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140e7d410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7d410_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x20];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x28];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x20];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7d410_self) == 0xC0, "Struct_140e7d410_self layout");
}
extern "C" char DAT_141a405e8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GArrayPagedBase_ClearAndRelease_7d260(void* p);  // 140e7d260
extern "C" void GArrayPagedBase_ClearAndRelease_7d380(void* p);  // 140e7d380
extern "C" void GArrayPagedBase_ClearAndRelease_7d2f0(void* p);  // 140e7d2f0
extern "C" void GArrayPagedBase_ClearAndRelease_7d1d0(void* p);  // 140e7d1d0

namespace {
__forceinline void drop_arr(char* self, long off, long stride) {
    char* arr = *(char**)(self + off);
    if (arr) {
        long i = 0;
        unsigned long long n = ((Struct_drop_arr_arr*)arr)->unk08 + 1;
        do {
            char* cur = *(char**)(self + off);
            if (((Struct_drop_arr_cur*)((char*)cur + i))->unk10 != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(cur + i + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            i += stride;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, *(void**)(self + off));
        *(void**)(self + off) = 0;
    }
}
}

extern "C" void sub_140e7d410(void** a) {
    Struct_140e7d410_self* self = (Struct_140e7d410_self*)a;
    *a = DAT_141a405e8;
    GArrayPagedBase_ClearAndRelease_7d2f0(&self->unkB8);
    GArrayPagedBase_ClearAndRelease_7d260(&self->unk98);
    drop_arr((char*)self, 0x90, 0x18);
    GArrayPagedBase_ClearAndRelease_7d380(&self->unk70);
    GArrayPagedBase_ClearAndRelease_7d1d0(&self->unk50);
    GArrayPagedBase_ClearAndRelease_7d380(&self->unk30);
    drop_arr((char*)self, 0x28, 0x20);
    drop_arr((char*)self, 0x20, 0x20);
    return GRefCountImplCore_dtor_f3100(a);
}
