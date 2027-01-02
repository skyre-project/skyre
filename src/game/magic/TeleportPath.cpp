// TeleportPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TeleportPath.h
#include "types/TeleportPath.h"
#include "types/MagicFavorites.h"
#include <stdint.h>
#include "types/Struct_1404e6a50.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */) throw(...);  // 140ce0ed0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a) throw(...);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a) throw(...);  // 140ce0970
// sub_1404e6b80 -- dtor of the pair of dynamic arrays at self and self+0x18: for each (data ptr, count@+0x10 / +0x28): if data: free (sub_140ce0ed0), count = 0;
// then sub_140ce0ca0(&count), sub_140ce0f30(array).
namespace {
// Struct_1404e6b80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6b80_self {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long extraEntries;                    // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int extraCount;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404e6b80_self) == 0x30, "Struct_1404e6b80_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* a) throw(...);  // 140ce0ca0

// sub_140951830  name: TeleportPath::Clear  // src: FO4_PDB (TeleportPath::Clear, Diaphora partial match (Same low complexity and names, ratio 0.816), agrees with candidate rank 1)
// Clears two array buffers (+0x10 and +0x28) and zeros their counts (+0x20 and +0x38).
void TeleportPath::Clear() {
    SKD_FN(140951830);
    MagicFavorites* self = (MagicFavorites*)this;
    if (self->spells.data) {
        BSTArrayHeapAllocator_Deallocate(&self->spells);
        self->spells.size = 0;
    }
    if (self->hotkeys.data) {
        BSTArrayHeapAllocator_Deallocate(&self->hotkeys);
        self->hotkeys.size = 0;
    }
}

extern "C" void BSTArrayHeapAllocator_dtor(void* a) throw(...);  // 140ce0f30
extern "C" void BSTArray_dtor_e7450(void* array);  // 1404e7450: the destructor of the first array
namespace {
struct PathAllocator {
    void* data;
    unsigned capacity;
    __forceinline PathAllocator() { BSTArrayHeapAllocator_ctor(this); }
    ~PathAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct PathArray : PathAllocator {
    unsigned size;
    unsigned pad14;
    __forceinline PathArray() { BSTArrayBase_ctor(&size); }
};
struct NodeArray : PathArray {
    __forceinline NodeArray() {}
    ~NodeArray() { BSTArray_dtor_e7450(this); }
};
struct TeleportPathConstructor {
    NodeArray nodes;
    PathArray unk18;
    void* unk30;
    void* unk38;
    void* unk40;
    __forceinline TeleportPathConstructor() : unk30(nullptr), unk38(nullptr), unk40(nullptr) {}
};
static_assert(sizeof(TeleportPathConstructor) == 0x48, "TeleportPath layout");
}

// sub_1404e6a50  name: TeleportPath::TeleportPath  // src: LE_MAP (matched by hand, confidence: medium: body, callers; TeleportPath::TeleportPath: makes the empty arrays of a path over teleport doors; the player's marker path and the quest targets are such paths)
// sub_1404e6a50 -- ctor of a pair of dynamic arrays: sub_140ce0cb0(self), sub_140ce0970(self+0x10), sub_140ce0cb0(self+0x18), sub_140ce0970(self+0x28); zero +0x30/+0x38/+0x40.
Struct_1404e6a50* TeleportPath::Construct_1404e6a50() {
    SKD_FN(1404e6a50);
    ((TeleportPathConstructor*)this)->TeleportPathConstructor::TeleportPathConstructor();
    return (Struct_1404e6a50*)this;
}

// sub_1404e6b80  name: TeleportPath::~TeleportPath  // src: LE_MAP (matched by hand, confidence: medium: body, callers; TeleportPath::~TeleportPath: frees the two arrays that TeleportPath::TeleportPath beside it makes; called for the player's marker path)
// sub_1404e6b80 -- dtor of the pair of dynamic arrays at self and self+0x18: for each (data ptr, count@+0x10 / +0x28): if data: free (sub_140ce0ed0), count = 0;
// then sub_140ce0ca0(&count), sub_140ce0f30(array).
void TeleportPath::Destruct_1404e6b80() noexcept {
    SKD_FN(1404e6b80);
    char* self = (char*)this;
  if (((Struct_1404e6b80_self*)self)->extraEntries != 0) {
    ((void (*)(void* a))BSTArrayHeapAllocator_Deallocate)((char*)&((Struct_1404e6b80_self*)self)->extraEntries);
    ((Struct_1404e6b80_self*)self)->extraCount = 0;
  }
  BSTArrayBase_dtor_e0ca0((char*)&((Struct_1404e6b80_self*)self)->extraCount);
  BSTArrayHeapAllocator_dtor((char*)&((Struct_1404e6b80_self*)self)->extraEntries);
  if (*(long long*)self != 0) {
    ((void (*)(void* a))BSTArrayHeapAllocator_Deallocate)(self);
    ((Struct_1404e6b80_self*)self)->count = 0;
  }
  BSTArrayBase_dtor_e0ca0((char*)&((Struct_1404e6b80_self*)self)->count);
  BSTArrayHeapAllocator_dtor(self);
}
