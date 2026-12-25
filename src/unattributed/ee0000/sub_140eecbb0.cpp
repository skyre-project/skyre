// name: BSTSmartPointerArray::Resize  // src: GUESS (confidence: medium) (shrinks by releasing tail entries, reallocates buffer via sub_140eeca10, re-references survivors, ar)
// sub_140eecbb0 -- resize a counted smart-pointer array. Layout: +8 data (8-byte refcounted pointers),
// +0x10 capacity (u16), +0x12 size (u16), +0x14 live count (u16). Shrinking releases the dropped tail
// entries; then a fresh buffer of `n` slots is allocated (sub_140eeca10), surviving entries are re-referenced
// into it (releasing whatever the new slot held), the unused tail is nulled/released, and the old buffer is
// destroyed with an array delete.
#include "types/NiRefObject.h"
#include "mem_ref_hold_crc_array_swap.h"

namespace {
// Struct_140eecbb0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eecbb0_dst {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140eecbb0_dst) == 0x8, "Struct_140eecbb0_dst layout");
}

extern "C" void* AllocCountedArray(unsigned int n);  // 140eeca10
extern "C" void operator_delete_array_sized(void* p, unsigned long long sz);  // 1415a7f50

namespace {
struct SP {
    char* p;
    ~SP() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
    static void operator delete[](void* p, size_t sz) noexcept { operator_delete_array_sized(p, sz); }
};
static __forceinline void Rel1(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
static __forceinline void Rel2(char* o) {
    if (_InterlockedDecrement((volatile long*)(o + 8)) == 0) ((NiRefObject*)o)->DeleteThis();
}
}

extern "C" void sub_140eecbb0(clib::NiTArray<void>* self, unsigned newCap /* src: GUESS (medium) */) {
    if (newCap == self->capacity) return;
    if (newCap < self->freeIdx) {
        unsigned short dropIdx = newCap;  // src: GUESS (medium) first dropped entry
        if (dropIdx < self->freeIdx) {
            do {
                char** slot = (char**)(*(char**)&self->data) + dropIdx;  // src: GUESS (medium) entry slot
                char* entry = *slot;  // src: GUESS (medium) entry being released
                if (entry) {
                    *slot = 0;
                    Rel1(entry);
                    --self->size;
                }
                ++dropIdx;
            } while (dropIdx < self->freeIdx);
        }
        self->freeIdx = newCap;
    }
    char** oldBuf = (char**)self->data;  // src: GUESS (medium) previous data buffer
    self->capacity = newCap;
    if (newCap) {
        self->data = AllocCountedArray((unsigned short)newCap);
        unsigned short copyIdx = 0;  // src: GUESS (medium) copy loop index
        unsigned short liveCount = self->freeIdx;  // src: GUESS (medium) current size
        if (liveCount) {
            do {
                Struct_140eecbb0_dst* dst = (Struct_140eecbb0_dst*)((char**)(*(char**)&self->data) + copyIdx);  // src: GUESS (medium) destination slot
                char* cur = (char*)dst->unk00;  // src: GUESS (medium) entry previously in new slot
                char* src = oldBuf[copyIdx];  // src: GUESS (medium) surviving entry
                if (cur != src) {
                    if (src) _InterlockedIncrement((volatile long*)(src + 8));
                    dst->unk00 = src;
                    if (cur) Rel2(cur);
                }
                ++copyIdx;
            } while (copyIdx < self->freeIdx);
            liveCount = self->freeIdx;
        }
        for (; liveCount < self->capacity; ++liveCount) {
            char** slot = (char**)(*(char**)&self->data) + liveCount;  // src: GUESS (medium) unused tail slot
            char* entry = *slot;  // src: GUESS (medium) tail entry
            if (entry) {
                *slot = 0;
                Rel1(entry);
            }
        }
    } else {
        self->data = 0;
    }
    if (oldBuf) delete[] (SP*)oldBuf;
}
