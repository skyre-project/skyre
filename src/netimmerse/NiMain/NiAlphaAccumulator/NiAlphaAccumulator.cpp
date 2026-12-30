// NiAlphaAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAlphaAccumulator.h
#include "types/MemoryManager.h"
#include "types/NiAlphaAccumulator.h"
#include "types/NiBackToFrontAccumulator.h"
#include <stdint.h>
#include <stddef.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140f0f370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0f370_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    unsigned short observeNoSortHint;  // 50  src: GUESS (low) (field of NiAlphaAccumulator)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140f0f370_self) == 0x58, "Struct_140f0f370_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a4c860[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long NiBackToFrontAccumulator_CopyMembers(void* aw1, void* aw2, void* aw3);  // 140f1e630
extern "C" NiBackToFrontAccumulator* NiBackToFrontAccumulator_ctor(NiBackToFrontAccumulator* self);  // 140f1e770
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiAlphaAccumulatorObj {
    void* vftable;
    char pad[0x48];
    uint16_t flags50;
    uint8_t flag52;
    char pad53[5];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiAlphaAccumulatorObj() {
        NiBackToFrontAccumulator_ctor((NiBackToFrontAccumulator*)this);
        vftable = vtbl_141a4c860;
        flags50 = 1;
        flag52 = 0;
    }
};
}
extern "C" char DAT_141a4c860[];
extern "C" void* NiBackToFrontAccumulator_dtor_1e7c0(void*);  // 140f1e7c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_140f0f210_a3;
namespace {
// Struct_140f0f210_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0f210_dst {
    unsigned char _pad_0[0x50];
    unsigned char observeNoSortHint;                // 50  src: GUESS (low) (field of NiAlphaAccumulator)
    unsigned char sortByClosestPoint;                // 51  src: GUESS (low) (field of NiAlphaAccumulator)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140f0f210_dst) == 0x58, "Struct_140f0f210_dst layout");
}
extern "C" int DAT_14369a278;
// module TLS +0x768
namespace {
struct TagScope_140f0f2b0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140f0f2b0(unsigned* s /* src: GUESS (high) */, unsigned v /* src: GUESS (high) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f0f2b0() { *slot = old; }
};
}
namespace {
struct TagScope_140f0f3e0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f0f3e0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f0f3e0() { *slot = old; }
};
}

// sub_140f0f120  name: NiAlphaAccumulator::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone([[maybe_unused]] NiCloningProcess& a_cloning) override)
// NiAlphaAccumulator::CreateClone
void* NiAlphaAccumulator::CreateClone(__int64 cloning /* src: GUESS (medium) */) {
    SKD_FN(140f0f120);
    NiBackToFrontAccumulator* self = (NiBackToFrontAccumulator*)this;
    TagScope scope(0x3D);  // src: GUESS (high) tag applied for the duration of the allocation
    NiAlphaAccumulatorObj* clone = new NiAlphaAccumulatorObj();  // src: GUESS (medium)
    NiBackToFrontAccumulator_CopyMembers(self, clone, (void*)cloning);
    *((uint8_t*)clone + 0x50) = (*(uint8_t*)&((NiAlphaAccumulator*)self)->observeNoSortHint);
    *((uint8_t*)clone + 0x51) = (*(uint8_t*)&((NiAlphaAccumulator*)self)->sortByClosestPoint);
    return clone;
}

// sub_140f0f370  name: NiAlphaAccumulator::NiAlphaAccumulator  // src: FO4_PDB (NiAlphaAccumulator::NiAlphaAccumulator, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140f0f370 -- NiAlphaAccumulator constructor.
NiAlphaAccumulator* NiAlphaAccumulator::Construct() {
    SKD_FN(140f0f370);
    Struct_140f0f370_self* self = (Struct_140f0f370_self*)this;
    // Run the base-class constructor first, then set this class's fields.
    ((NiBackToFrontAccumulator*)self)->Construct();
    self->observeNoSortHint = 1;
    // Install the derived vtable after the base constructor has run.
    self->vtbl = vtbl_141a4c860;
    ((NiAlphaAccumulator*)self)->interfaceSort = false;
    return (NiAlphaAccumulator*)self;
}

// sub_140f0f4a0  name: NiAlphaAccumulator::~NiAlphaAccumulator  // src: COMMONLIB (vtable slot 0x0: ~NiAlphaAccumulator() override = default)
// sub_140f0f4a0: NiAlphaAccumulator scalar deleting destructor (vptr set, base dtor, optional free of 0x58 bytes).
NiAlphaAccumulator* NiAlphaAccumulator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f0f4a0);
    NiAlphaAccumulator* self /* src: GUESS (high) */ = this;
    // Reset vptr to NiAlphaAccumulator's vtable before running the base destructor.
    *(void**)self = NiAlphaAccumulator_vftable;
    NiBackToFrontAccumulator_dtor_1e7c0(self);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the 0x58-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x58);
    return self;  // src: GUESS (low)
}

// sub_140f0f210  name: NiAlphaAccumulator::CopyMembers  // src: FO4_PDB (NiAlphaAccumulator::CopyMembers, exact hash of the masked bytes, unique on both sides)
__int64 NiAlphaAccumulator::CopyMembers(void* pkDest__p, void* kCloning__p) {
    SKD_FN(140f0f210);
    Struct_140f0f210_dst* src /* src: GUESS (low) */ = (Struct_140f0f210_dst*)this;
    Struct_140f0f210_dst* pkDest /* name src: FO4_PDB */ = (Struct_140f0f210_dst*)pkDest__p;
    Opaque_140f0f210_a3* kCloning /* name src: FO4_PDB */ = (Opaque_140f0f210_a3*)kCloning__p;
    (void)kCloning;
    // Base-class copy first; the two trailing bytes below are copied by this function.
    NiBackToFrontAccumulator_CopyMembers(src, pkDest, kCloning);
    pkDest->observeNoSortHint = src->observeNoSortHint;
    unsigned char byte51 = src->sortByClosestPoint;  // src: GUESS (low)
    pkDest->sortByClosestPoint = byte51;
    return byte51;
}

// sub_140f0f2b0  name: NiAlphaAccumulator::CreateObject  // src: FO4_PDB (NiAlphaAccumulator::CreateObject, grow rv6 G3)
// sub_140f0f2b0: NiAlphaAccumulator factory - TLS tag scope, MM alloc 0x58, ctor, vtable + field init.
// static
NiAlphaAccumulator* NiAlphaAccumulator::CreateObject() {
    SKD_FN(140f0f2b0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);  // src: GUESS (medium)
    unsigned* tagSlot = &tlsBlock->memContext;  // src: GUESS (medium)
    TagScope_140f0f2b0 scope(tagSlot, 0x3D);  // src: GUESS (medium)
    NiAlphaAccumulator* obj;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    obj = (NiAlphaAccumulator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (obj) {
        NiBackToFrontAccumulator_ctor((NiBackToFrontAccumulator*)obj);  // src: GUESS (low)
        *(void**)obj = NiAlphaAccumulator_vftable;
        *(unsigned short*)&obj->observeNoSortHint = 1;
        obj->interfaceSort = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f0f3e0  name: NiAlphaAccumulator::CreateInstance  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, runs ctor sub_140f1e770, sets vtable and fields)
// sub_140f0f3e0: TLS-tagged allocate+construct of NiAlphaAccumulator (0x58 bytes); returns object or null.
// static
NiAlphaAccumulator* NiAlphaAccumulator::CreateInstance() {
    SKD_FN(140f0f3e0);
    // Per-thread TLS block; the tag is restored on scope exit.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (*(unsigned*)&g_tls_index));  // src: GUESS (high) (TLS base via gs:[0x58] index)
    TagScope_140f0f3e0 tagGuard((unsigned*)&tlsBase->memContext, 0x3D);  // src: GUESS (low) (scoped TLS slot tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    NiAlphaAccumulator* accum = (NiAlphaAccumulator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium) (allocated NiAlphaAccumulator)
    if (accum) {
        NiBackToFrontAccumulator_ctor((NiBackToFrontAccumulator*)accum);  // src: GUESS (low)
        (*(void**)accum) = NiAlphaAccumulator_vftable;  // vtable pointer at offset 0
        *(unsigned short*)&accum->observeNoSortHint = 1;
        accum->interfaceSort = 0;
    } else {
        accum = 0;
    }
    return accum;  // src: GUESS (low)
}
