// BGSConstructedForms: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructedForms.h
#include "types/BGSConstructedForms.h"
#include "types/_nested.h"
// sub_1401fb4a0: for 3 records of 0x18 bytes, if *rec != 0 call sub_140ce0ed0(rec) and clear rec->+0x10.
namespace {
// Struct_1401fb4a0_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1401fb4a0_rec {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401fb4a0_rec) == 0x18, "Struct_1401fb4a0_rec layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" bool sub_1401fc420(const void* item, unsigned id);
namespace {
struct Item_1401fb560 {  // src: SHAPE
    unsigned char unk00[0x10];
};
struct Lists_1401fb560 {  // src: SHAPE
    clib::BSTArray<void> lists[3];
};

__forceinline unsigned FindMatch(const clib::BSTArray<void>& list, unsigned id) {
    unsigned found = ~0u;
    for (unsigned i = 0, count = list.size; i < count && found == ~0u; ++i)
        if (sub_1401fc420((const Item_1401fb560*)list.data + i, id))
            found = i;
    return found;
}
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);

// sub_1401fb4a0  name: BGSConstructedForms::Clear  // src: FO4_PDB (?Clear@BGSConstructedForms@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 7.8)
// sub_1401fb4a0: for 3 records of 0x18 bytes, if *rec != 0 call sub_140ce0ed0(rec) and clear rec->+0x10.
void BGSConstructedForms::Clear() {
    SKD_FN(1401fb4a0);
    Struct_1401fb4a0_rec* rec /* src: GUESS (medium) walks the 0x18-byte array */ = (Struct_1401fb4a0_rec*)this;
    int remaining = 3;  // src: GUESS (high) loop count from do/while
    do {
        if (*(void**)rec) {
            BSTArrayHeapAllocator_Deallocate(rec);
            rec->unk10 = 0;  // clears the field at +0x10 after release
        }
        ++rec;
        --remaining;
    } while (remaining);
}

// sub_1401fb560  name: BGSConstructedForms::FindForm  // src: FO4_PDB (?FindForm@BGSConstructedForms@@QEBA_NI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.9 above the next one)
// Whether any item of the three lists matches the number.
bool BGSConstructedForms::FindForm(unsigned id /* src: GUESS (medium) */) {
    SKD_FN(1401fb560);
    const Lists_1401fb560* self = (const Lists_1401fb560*)this;
    for (const clib::BSTArray<void>& list : self->lists)
        if (FindMatch(list, id) != ~0u)
            return true;
    return false;
}

// sub_1401fd470  name: BGSConstructedForms::~BGSConstructedForms  // src: FO4_PDB (??1BGSConstructedForms@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.9 above the next one)
// sub_1401fd470: if *(a1) != 0 { sub_140ce0ed0(a1); a1->[0x10]=0; } ca0(a1+0x10); tail-call sub_140ce0f30(a1)
void* BGSConstructedForms::Destruct_1401fd470() {
    SKD_FN(1401fd470);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    try {
        // Release the held buffer first, then clear the array header if it was populated.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
