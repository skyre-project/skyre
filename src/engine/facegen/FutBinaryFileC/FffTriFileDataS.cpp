// FffTriFileDataS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FffTriFileDataS.h
#include "types/FffTriFileDataS.h"
#include "types/Struct_140437ed0.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include <stdint.h>
namespace {
// Struct_1415a4eb0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a4eb0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1415a4eb0_unk00_el) == 0x38, "Struct_1415a4eb0_unk00_el layout");
}
namespace {
// Struct_1415a5140_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a5140_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1415a5140_unk18_el) == 0x30, "Struct_1415a5140_unk18_el layout");
}
namespace {
// Struct_1415a5070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a5070_entry {
    unsigned char _pad_0[0x28];
    float scale;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1415a5070_entry) == 0x30, "Struct_1415a5070_entry layout");
}
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);
extern "C" void* CompactingStore_Accessor_dtor(void* slot);
extern "C" void* InputEvent_QUserEvent_7eed0(void);
// 140ce48c0
namespace {
struct Guard {
    char d[0x18];
    Guard() { ((char* (*)(void* guardObj /* src: GUESS (low) */))CompactingStore_Accessor_ctor_e4800)(this); }
    ~Guard() { ((void* (*)(void* lockSlot /* src: GUESS (low) */))CompactingStore_Accessor_dtor)(this); }
};
}

// sub_1415a4eb0  name: FffTriFileDataS::GetDiffMorph  // src: FO4_PDB (FffTriFileDataS::GetDiffMorph, exact hash of the masked bytes, unique on both sides)
// sub_1415a4eb0: element address of a 0x38-byte-stride array: a1 = {T* data +0, ..., u32 size +0x10}.  a2 is unused.
// With size == 0 retail returns idx*0x38 (no base), kept.
// body: MUDCRAB (unmapped/leaves/Unk15a4eb0_15a4eb0.cpp)
char* FffTriFileDataS::GetDiffMorph(void* unused /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */) {
    SKD_FN(1415a4eb0);
    Struct_140437ed0* array /* src: GUESS (medium) */ = (Struct_140437ed0*)this;
    unsigned long long base = array->unk10 ? (unsigned long long)array->unk00 : 0;  // src: GUESS (medium)
    return (char*)(base + (unsigned long long)index * 0x38ull);
}

// sub_1415a5140  name: FffTriFileDataS::GetStatMorph  // src: FO4_PDB (FffTriFileDataS::GetStatMorph, exact hash of the masked bytes, unique on both sides)
// sub_1415a5140 -- element address of a 0x30-byte-element array: (count ? data : 0) + idx * 0x30.
// body: MUDCRAB (unmapped/leaves/Unk15a5140_15a5140.cpp)
char* FffTriFileDataS::GetStatMorph(void* unused, unsigned idx) {
    SKD_FN(1415a5140);
    Struct_140437ed0* array /* src: GUESS (medium) */ = (Struct_140437ed0*)this;
    unsigned long long base = array->unk28 ? (unsigned long long)array->unk18 : 0;  // src: GUESS (medium)
    return (char*)(base + (unsigned long long)idx * 0x30ull);
}

// sub_1415a5070  name: FffTriFileDataS::GetDMScale  // src: FO4_PDB (order: between 1415a4eb0 and 1415a5140; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 94, here 92)
// sub_1415a5070: lock-bracketed lookup of float field +0x28 in 0x38-byte entry table at a1->data[a2]; 0 if null.
float FffTriFileDataS::GetDMScale(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1415a5070);
    clib::BSTArray<void>* table /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    void* lockSlot[2];  // src: GUESS (medium)
    s64 entryIndex;  // src: GUESS (high)
    char* entries;  // src: GUESS (medium)
    Struct_1415a5070_entry* entry;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    entryIndex = index;
    // Hold the table lock while the entry is read.
    CompactingStore_Accessor_ctor_e4800(lockSlot);
    if (table->size)
        entries = (char*)table->data;
    else
        entries = 0;
    entry = (Struct_1415a5070_entry*)(entries + 0x38 * entryIndex);
    if (entry)
        value = entry->scale;
    else
        value = 0.0f;
    CompactingStore_Accessor_dtor(lockSlot);
    return value;  // src: GUESS (low)
}

// sub_1415a50e0  name: FffTriFileDataS::GetDMName  // src: FO4_PDB (order: between 1415a5070 and 1415a5140; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 139, here 90)
// sub_1415a50e0: guarded indexed lookup into a 0x38-byte element array; falls back to sub_14017eed0 when the slot is null.
long long* FffTriFileDataS::GetDMName(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1415a50e0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    long long* element;  // src: GUESS (medium)
    {
        Guard guard;  // src: GUESS (low)
        char* elements = 0;  // src: GUESS (medium)
        // flag at +0x10 gates whether the element pointer at +0x0 is valid
        if (array->size)
            elements = (char*)array->data;
        element = (long long*)(elements + (size_t)index * 0x38);
        if (!element)
            element = (long long*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    }
    return element;  // src: GUESS (low)
}
