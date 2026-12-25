// name: GFxFontCompactor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the destructor's work, then by the flags frees the object)
// Object cleanup: resets vptr, releases three slot arrays via global allocator vtbl+0x60, sub-dtors, optional free (flags&1; &4 selects sized delete sub_141177a80).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_SlotsRelease_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SlotsRelease_arr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_SlotsRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SlotsRelease_p {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140e7d5e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7d5e0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x20];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x28];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x20];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7d5e0_a1) == 0xC0, "Struct_140e7d5e0_a1 layout");
}
extern "C" char DAT_141a405e8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayPagedBase_ClearAndRelease_7d2f0(void*);  // 140e7d2f0
extern "C" void GArrayPagedBase_ClearAndRelease_7d260(void*);  // 140e7d260
extern "C" void GArrayPagedBase_ClearAndRelease_7d380(void*);  // 140e7d380
extern "C" void GArrayPagedBase_ClearAndRelease_7d1d0(void*);  // 140e7d1d0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

namespace {
__forceinline void SlotsRelease(char* self, size_t off, size_t stride) {
    char* arr = *(char**)(self + off);
    if (arr) {
        size_t i = 0;
        unsigned long long n = ((Struct_SlotsRelease_arr*)arr)->unk08 + 1;
        do {
            char* p = *(char**)(self + off);
            if (((Struct_SlotsRelease_p*)((char*)p + i))->unk10 != -2)
                *(long long*)(p + i + 0x10) = -2;
            i += stride;
            --n;
        } while (n);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, *(void**)(self + off));
        *(void**)(self + off) = 0;
    }
}
}

extern "C" void* sub_140e7d5e0(Struct_140e7d5e0_a1* self, char flags) {
    *(void**)self = DAT_141a405e8;
    GArrayPagedBase_ClearAndRelease_7d2f0(&self->unkB8);
    GArrayPagedBase_ClearAndRelease_7d260(&self->unk98);
    SlotsRelease((char*)self, 0x90, 0x18);
    GArrayPagedBase_ClearAndRelease_7d380(&self->unk70);
    GArrayPagedBase_ClearAndRelease_7d1d0(&self->unk50);
    GArrayPagedBase_ClearAndRelease_7d380(&self->unk30);
    SlotsRelease((char*)self, 0x28, 0x20);
    SlotsRelease((char*)self, 0x20, 0x20);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xE8);
    }
    return self;
}
