// hkRemoteObjectProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkRemoteObjectProcess.h
#include "types/hkRemoteObjectProcess.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_141124000_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124000_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x27];
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_141124000_p) == 0x50, "Struct_141124000_p layout");
}
extern "C" char vtbl_141a98580[];
extern "C" char vtbl_141a985a0[];
namespace {
// Struct_141124360_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141124360_block {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141124360_block) == 0x10, "Struct_141124360_block layout");
}
namespace {
// Struct_141124360_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141124360_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141124360_tls) == 0x60, "Struct_141124360_tls layout");
}
extern "C" DWORD DAT_14325a844;
extern "C" void* hkRemoteObjectProcess_ctor(void*);

// sub_141124000  name: hkRemoteObjectProcess::hkRemoteObjectProcess  // src: LE_MAP (??0hkRemoteObjectProcess@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141124000: hkRemoteObjectProcess constructor
void* hkRemoteObjectProcess::Construct_141124000() {
    SKD_FN(141124000);
    Struct_141124000_p* self = (Struct_141124000_p*)this;
    Struct_141124000_p* p = self;
    p->unk08 = 0x1FFFF;
    p->unk18 = 1;
    p->unk00 = vtbl_141a98580;
    p->unk10 = vtbl_141a985a0;
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk4C = 0x80000000u;
    return self;
}

// sub_141124360  name: hkRemoteObjectProcess::create  // src: FO4_PDB (hkRemoteObjectProcess::create, Diaphora partial match (Local affinity, ratio 0.533) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// TLS-block allocation via vtable slot 1, tag word at +8, then sub_141124000 with +0x10 on success.
// static
void* hkRemoteObjectProcess::create() {
    SKD_FN(141124360);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (high) (TlsGetValue slot)
    char* obj = (char*)tls->heap;  // src: GUESS (medium) (allocator object stored at +0x58)
    Struct_141124360_block* block = (Struct_141124360_block*)((hkMemoryAllocator*)obj)->blockAlloc(0x50);  // src: GUESS (medium) (allocated 0x50-byte block)
    block->unk08 = 0x50;  // tag word stores the block size
    char* result = (char*)hkRemoteObjectProcess_ctor(block);  // src: GUESS (medium) (init result)
    if (result) result += 0x10;  // success: return payload past the header
    return result;
}
