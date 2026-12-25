// BSNiAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNiAllocator.h
#include "types/MemoryManager.h"
#include "types/BSNiAllocator.h"

// Opaque_140eae860_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eae860_block;

// Opaque_140eae5d0_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eae5d0_memory;

// Opaque_140eae760_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eae760_mem;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* MemoryManager_func_de4a0(void*, void*, unsigned long long, unsigned, int);  // 140cde4a0
extern "C" char DAT_141a41510[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140eae5d0  name: BSNiAllocator::Allocate  // src: COMMONLIB (vtable slot 0x1: void* Allocate(std::size_t& a_sizeInBytes, std::size_t& a_alignment, NiMemEventType a_eventType, bool a_provideAccurateSizeOnDeallocate, const char* a_file, std::int32_t a_line, const char* a_function) override)
// sub_140eae5d0 -- allocator callback: allocate and zero *size bytes from the MemoryManager.  For
// mode 7 the alignment comes from *align and the aligned path is requested; otherwise unaligned.
void* BSNiAllocator::Allocate(unsigned long long* size /* src: GUESS (medium) */, unsigned* align /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140eae5d0);
    unsigned alignment;  // src: GUESS (medium)
    bool useAligned;  // src: GUESS (medium)
    if (mode == 7) {
        // one-time init of the MemoryManager singleton before first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alignment = *align;
        useAligned = true;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alignment = 0;
        useAligned = false;
    }
    Opaque_140eae5d0_memory* memory = (Opaque_140eae5d0_memory*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, *size, alignment, useAligned);  // src: GUESS (medium)
    crt_memset(memory, 0, *size);  // zero the new block (src: GUESS (low))
    return memory;  // src: GUESS (low)
}

// sub_140eae660  name: BSNiAllocator::Deallocate  // src: COMMONLIB (vtable slot 0x2: void Deallocate(void* a_memory, NiMemEventType a_eventType, std::size_t a_sizeInBytes) override)
// sub_140eae660 -- stream allocator hook Free(self, p, tag): forwards to the MemoryManager free,
// aligned=(tag==0xA).
void BSNiAllocator::Deallocate(void* memory /* src: GUESS (medium) */, int tag /* src: GUESS (medium) */) {
    SKD_FN(140eae660);
    bool isAligned;  // src: GUESS (medium) -- tag 0xA selects the aligned free path
    if (tag == 0xA) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        isAligned = true;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        isAligned = false;
    }
    MemoryManager_Instance_cbuffer.Deallocate(memory, isAligned);
}

// sub_140eae6d0  name: BSNiAllocator::Reallocate  // src: COMMONLIB (vtable slot 0x3: void* Reallocate(void* a_memory, size_t& a_sizeInBytes, std::size_t& a_alignment, NiMemEventType a_eventType, bool a_provideAccurateSizeOnDeallocate, std::size_t a_sizeCurrent, const char* a_file, std::int32_t a_line, const char* a_function) override)
// sub_140eae6d0 -- allocator callback: reallocate `old` to *size bytes via the MemoryManager.  For
// mode 8 the alignment comes from *align and the aligned path is requested; otherwise unaligned.
void* BSNiAllocator::Reallocate(void* oldMemory /* src: GUESS (high) */, unsigned long long* sizeInBytes /* src: GUESS (high) */, unsigned* alignment /* src: GUESS (high) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140eae6d0);
    unsigned requestedAlignment;  // src: GUESS (medium)
    char useAligned;  // src: GUESS (medium)
    if (mode == 8) {
        // lazy init guard on DAT_14369ac98 (2 = ready)
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        requestedAlignment = *alignment;
        useAligned = 1;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        requestedAlignment = 0;
        useAligned = 0;
    }
    mode = useAligned;
    return MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, oldMemory, *sizeInBytes, requestedAlignment, mode);
}

// sub_140eae760  name: BSNiAllocator::AllocateExternal  // src: LE_MAP (?AllocateExternal@BSNiAllocator@@UAEPAXAAI0W4NiMemEventType@@_NPBDH3@Z in nisystem:BSNiAllocator.obj, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSNiAllocator::TrackAllocate)
// sub_140eae760 -- stream allocator hook AllocZeroed(self, size*, align*, tag): MemoryManager
// allocate (aligned only for tag 0xD) then zero-fill *size bytes.
void* BSNiAllocator::TrackAllocate(unsigned long long* allocSize /* src: GUESS (high) */, unsigned* allocAlign /* src: GUESS (high) */, int allocTag /* src: GUESS (medium) */) {
    SKD_FN(140eae760);
    unsigned alignment;  // src: GUESS (medium)
    bool aligned;
    if (allocTag == 0xD) {
        // MemoryManager init check before first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alignment = *allocAlign;
        aligned = true;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alignment = 0;
        aligned = false;
    }
    Opaque_140eae760_mem* mem = (Opaque_140eae760_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, *allocSize, alignment, aligned);  // src: GUESS (medium)
    crt_memset(mem, 0, *allocSize);  // src: GUESS (low)
    return mem;  // src: GUESS (low)
}

// sub_140eae7f0  name: BSNiAllocator::DeallocateExternal  // src: LE_MAP (?DeallocateExternal@BSNiAllocator@@UAEXPAXW4NiMemEventType@@I@Z in nisystem:BSNiAllocator.obj, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSNiAllocator::TrackDeallocate)
// sub_140eae7f0 -- allocator callback: free `p` through the MemoryManager; mode 0x10 selects the
// aligned-free path.
void BSNiAllocator::TrackDeallocate(void* memory /* src: GUESS (high) */, int eventType /* src: GUESS (medium) */) {
    SKD_FN(140eae7f0);
    bool aligned;  // src: GUESS (medium) (set by the 0x10 event type check)
    if (eventType == 0x10) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        aligned = true;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        aligned = false;
    }
    MemoryManager_Instance_cbuffer.Deallocate(memory, aligned);
}

// sub_140eae860  name: BSNiAllocator::ReallocateExternal  // src: LE_MAP (?ReallocateExternal@BSNiAllocator@@UAEPAXPAXAAI1W4NiMemEventType@@_NIPBDH4@Z, matched by vtable slot 0x6 of BSNiAllocator)
// sub_140eae860 -- stream allocator hook Realloc(self, p, size*, align*, tag): MemoryManager
// reallocate (aligned only for tag 0xE), tail-called.
void* BSNiAllocator::ReallocateExternal(Opaque_140eae860_block* block /* src: GUESS (medium) */, unsigned long long* size /* src: GUESS (medium) */, unsigned* align /* src: GUESS (medium) */, int tag /* src: GUESS (high) */) {
    SKD_FN(140eae860);
    unsigned alignment;  // src: GUESS (medium) (alignment passed to MemoryManager realloc)
    bool aligned;  // src: GUESS (high) (true only for tag 0xE)
    if (tag == 0xE) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alignment = *align;
        aligned = true;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alignment = 0;
        aligned = false;
    }
    return ((void* (*)(void* mm /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned align /* src: GUESS (medium) */, bool aligned /* src: GUESS (medium) */))MemoryManager_func_de4a0)(&MemoryManager_Instance_cbuffer, block, *size, alignment, aligned);
}

// sub_140eae930  name: BSNiAllocator::~BSNiAllocator  // src: COMMONLIB (vtable slot 0x0: ~BSNiAllocator() override)
// sub_140eae930 -- allocator object (vftable 0x141a41510) scalar-deleting destructor: install the
// vftable and free the 8-byte object when bit 0 of `flags` is set.
BSNiAllocator* BSNiAllocator::DeletingDtor(unsigned char flags /* src: GUESS (high) (bit 0 tested for delete) */) {
    SKD_FN(140eae930);
    *((void**)this) = NiAllocator_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}
