// TESObjectDOOR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectDOOR.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESObjectDOOR.cpp.
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectDOOR.h"

namespace {
// Struct_140284b20_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140284b20_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x25];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140284b20_form) == 0x41, "Struct_140284b20_form layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" void* vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
namespace {

struct TagScope_140284ce0 {
    unsigned old;
    __forceinline TagScope_140284ce0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140284ce0() {
        core1_tlsAllocTag = old;
    }
};

struct Arr_140284ce0 {
    void* data;
    uint64_t unk8;
    uint32_t size;
};

}

// sub_140284b20  name: TESObjectDOOR::AddRandomTeleport  // src: GUESS (confidence: medium) (appends form to randomTeleports BSTArray after dedupe scan and ReserveSlot, filtered by form type)
// sub_140284b20: conditionally adds form pointer to array at a1 + 0xB8
void TESObjectDOOR::AddRandomTeleport(char* form /* src: GUESS (medium) */) {
    SKD_FN(140284b20);
    TagScope tag(0x65);  // src: GUESS (low)  // RAII slot tag, restored on exit
    if (!form)
        return;
    uint8_t formType = ((Struct_140284b20_form*)form)->formType;  // src: GUESS (medium)  // form type byte at +0x1A
    if (formType == 0x3C) {
        if ((((Struct_140284b20_form*)form)->cellFlags & 1) == 0)
            return;
    } else if (formType != 0x47) {
        return;
    }

    Arr* arr = (Arr*)&this->randomTeleports;  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (low)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (low)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                return;
            idx = i;
            if (arr->data[i] != form)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFF)
            return;
    }

    IAllocatorFunctor func;  // src: GUESS (low)
    func.vtbl = vtbl_1417e16e8;
    func.alloc = arr;
    unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);  // src: GUESS (medium)  // ReserveSlot result
    if (newIdx != 0xFFFFFFFF)
        arr->data[newIdx] = form;
}

// sub_140284ce0  name: TESObjectDOOR::ClearRandomTeleportList  // src: FO4_PDB (?ClearRandomTeleportList@TESObjectDOOR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.2)
// Reconstructs sub_140284ce0: clears the BSTArray at self->randomTeleports (+0xB8) under TLS alloc tag 0x65
void TESObjectDOOR::ClearRandomTeleportList() {
    SKD_FN(140284ce0);
    TagScope_140284ce0 scope(0x65);  // src: GUESS (medium) -- RAII tag restore
    // Element layout of randomTeleports is not in the header; view it through Arr_140284ce0.
    Arr_140284ce0* arr = (Arr_140284ce0*)&this->randomTeleports;  // src: GUESS (medium)
    if (arr->data) {
        BSTArrayHeapAllocator_Deallocate(&arr->data);
        arr->size = 0;
    }
}
