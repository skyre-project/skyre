// HavokStreambufFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokStreambufFactory.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/HavokFileStreambufWriter.h"
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include "types/HavokStreambufFactory.h"
#include <windows.h>

namespace {
// Struct_1403ff190_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ff190_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1403ff190_tls) == 0x60, "Struct_1403ff190_tls layout");
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
struct BSFile;
extern "C" char DAT_141866cd8[];
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1403fe6b0  name: HavokStreambufFactory::~HavokStreambufFactory  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokStreambufFactory, by order between named slots)
// hkBaseObject ctor/scalar-deleting dtor: set vftable, optional free via TLS allocator (sub_1403fe6b0)
HavokStreambufFactory* HavokStreambufFactory::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403fe6b0);
    try {
        (*(void**)(this)) = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x10);
            return this;
        }
        uint16_t sizeField = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int allocSize;  // src: GUESS (medium)
        if (sizeField == 0xFFFF)
            allocSize = 0x10;
        else
            allocSize = sizeField;
        // per-thread allocator pointer lives in the TLS block
        hkMemoryAllocator* allocator = (hkMemoryAllocator*)*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        allocator->blockFree(this, allocSize);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1403ff190  name: HavokStreambufFactory::openWriter  // src: LE_MAP (?openWriter@HavokStreambufFactory@@UAEPAVhkStreamWriter@@PBD@Z, matched by vtable slot 0x4 of HavokStreambufFactory; was: HavokStreambufFactory::openWriter (src: FNV_XBOX_PDB))
// Allocates a HavokFileStreambufWriter (0x20 bytes) and opens a BSFile stream on the given name.
void* HavokStreambufFactory::openWriter_1403ff190(const char* apName /* name src: FO4_PDB */) {
    SKD_FN(1403ff190);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) thread-local context
    hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low) object whose vtable slot 1 allocates
    HavokFileStreambufWriter* writer = (HavokFileStreambufWriter*)allocator->blockAlloc(0x20);  // src: GUESS (medium) HavokFileStreambufWriter
    writer->memSizeAndRefCount = 0x1ffff;
    *(void**)writer = HavokFileStreambufWriter_vftable;
    writer->owned = 1;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFile* file = (BSFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, 0);  // src: GUESS (medium) allocated BSFile storage
    if (file) {
        file = (BSFile*)file->Construct_140ebe730(apName, 1, 0x2800, 0);
    }
    writer->file = file;
    return writer;  // src: GUESS (low)
}
