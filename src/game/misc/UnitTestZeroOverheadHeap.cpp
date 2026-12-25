// UnitTestZeroOverheadHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnitTestZeroOverheadHeap.h
#include "types/ZeroOverheadHeap.h"
#include "types/UnitTestZeroOverheadHeap.h"
#include <windows.h>
#include <intrin.h>
struct IMemoryHeap;
struct Opaque_140ce90e0_heapBlock;
extern "C" void IMemoryHeap_dtor_ebe10(IMemoryHeap*);  // 140cebe10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_141a22770[];
struct Opaque_140ce9050_arena;
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* addr, unsigned long long size, unsigned long type);
struct IMemoryStore;
extern "C" char vtbl_141a227f0[];
extern "C" IMemoryStore* IMemoryStore_ctor(void*);

// sub_140ce90e0  name: UnitTestZeroOverheadHeap::`scalar deleting destructor'  // src: FO4_PDB (UnitTestZeroOverheadHeap::`scalar deleting destructor', vtable sim 0.82)
// sub_140ce90e0 -- ZeroOverheadHeap deleting destructor: same teardown as sub_140ce8c20, then if
// (flags & 1) the 0x38-byte object itself is freed. Returns the object pointer.
void* UnitTestZeroOverheadHeap::DeletingDtor(unsigned flags) {
    SKD_FN(140ce90e0);
    UnitTestZeroOverheadHeap* self = this;
    *(void**)self = vtbl_141a22770;
    Opaque_140ce90e0_heapBlock* heapBlock = (Opaque_140ce90e0_heapBlock*)(this->memoryBase);  // src: GUESS (medium) VirtualFree'd below, so a reserved region
    if (heapBlock) VirtualFree(heapBlock, 0, MEM_RELEASE);
    IMemoryHeap_dtor_ebe10(self);
    if (flags & 1) operator_delete_sized(self, 0x38);
    return self;
}

// sub_140ce9050  name: UnitTestZeroOverheadHeap::~UnitTestZeroOverheadHeap  // src: FO4_PDB (??1UnitTestZeroOverheadHeap@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 3.5)
void UnitTestZeroOverheadHeap::Destruct() {
    SKD_FN(140ce9050);
    ZeroOverheadHeap* self = (ZeroOverheadHeap*)this;
    (*(void**)self) = vtbl_141a22770;
    Opaque_140ce9050_arena* arena = (Opaque_140ce9050_arena*)(self->memoryBase);  // src: GUESS (medium)
    if (arena) VirtualFree(arena, 0, MEM_RELEASE);
    ((void* (*)(void*))IMemoryHeap_dtor_ebe10)(self);
}

// sub_140ce8f90  name: UnitTestZeroOverheadHeap::UnitTestZeroOverheadHeap  // src: EXE (stores the vtables ZeroOverheadHeap -> UnitTestZeroOverheadHeap into its object in this order (RTTI))
// sub_140ce8f90 -- UnitTestZeroOverheadHeap constructor: base ctor, record size (+8) and
// parent (+0x10), reserve then commit `size` bytes with VirtualAlloc (release the reservation if
// the commit fails), bump cursor (+0x20) = base (+0x18), counters zero; final vtable is the
// UnitTestZeroOverheadHeap one.
ZeroOverheadHeap* UnitTestZeroOverheadHeap::Construct_140ce8f90(unsigned long long size /* src: GUESS (medium) */, long long parent /* src: GUESS (medium) */) {
    SKD_FN(140ce8f90);
    ZeroOverheadHeap* self = (ZeroOverheadHeap*)this;
    IMemoryStore_ctor(self);
    *(long long*)&self->name = parent;
    (*(void**)self) = vtbl_141a22770;
    self->memSize = size;
    *(long long*)&self->allocations = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    self->lock.lockCount = 0;
    void* base = VirtualAlloc(nullptr, size, MEM_RESERVE, PAGE_READWRITE);  // src: GUESS (high)
    self->memoryBase = base;
    if (base && !VirtualAlloc(base, size, MEM_COMMIT, PAGE_READWRITE)) {
        VirtualFree(self->memoryBase, 0, MEM_RELEASE);
        self->memoryBase = nullptr;
    }
    self->nextFreeMem = self->memoryBase;
    (*(void**)self) = vtbl_141a227f0;
    return self;
}
