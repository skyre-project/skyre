// BSCurrent__ActionArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__ActionArray.h
#include "types/BSCurrent__ActionArray.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "mem_alloc_free_tag_sized_delete.h"
#include "global_names.h"  // global names
namespace {
// Struct_140fcc280_rec_2: the part of an object this function uses; src: SHAPE (a view, used as BSCurrent::ActionArray by the code it comes from or goes to, field names from there)
struct Struct_140fcc280_rec_2 {
    unsigned char _pad_0[0xC];
    unsigned char effectiveSize[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fcc280_rec_2) == 0x10, "Struct_140fcc280_rec_2 layout");
}
namespace {
}
struct MemoryManager;
extern "C" int DAT_1420cf6a8;
// Opaque_140fcc500_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc500_block;
namespace {
}

// sub_140fcc280  name: BSCurrent::ActionArray::ActionArray  // src: LE_MAP (??0ActionArray@BSCurrent@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fcc280: init record {ptr@0, int@8 = base+idx, u64@0xC = 0}; allocate 16*count via MM singleton; return rec.
void* BSCurrent__ActionArray::ActionArray(int index /* src: GUESS (medium) */) {
    SKD_FN(140fcc280);
    BSCurrent__ActionArray* rec /* src: GUESS (medium) */ = this;
    rec->buffer = 0;
    int id = index + BSCurrent_Action_Size;  // src: GUESS (medium) (base offset plus index)
    *(unsigned long long*)((Struct_140fcc280_rec_2*)rec)->effectiveSize = 0;
    rec->bufferSize = id;
    unsigned int allocSize = 0x10 * (unsigned int)id;  // src: GUESS (medium) (16 bytes per entry)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time manager init
    rec->buffer = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0x10u, true);  // src: GUESS (low)
    return rec;  // src: GUESS (low)
}

namespace {
// the destructor of the block holder: a present block goes back to the memory manager (one-time init first)
struct ActionArrayHolder_140fcc500 {
    void* stored;
    ~ActionArrayHolder_140fcc500() {
        if (void* item = stored) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(item, true);
        }
    }
};
}

// sub_140fcc500  name: BSCurrent::ActionArray::~ActionArray  // src: FO4_PDB (??1ActionArray@BSCurrent@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 8.0 above the next one)
// sub_140fcc500 -- free the aligned MemoryManager block held at *p (alignment flag 1).
// body: MUDCRAB (unmapped/support/FreeFunction_fcc500.cpp)
void BSCurrent__ActionArray::Destruct_140fcc500() noexcept {
    SKD_FN(140fcc500);
    // the stored block is released through the holder's destructor, which this method runs on the same object
    ((ActionArrayHolder_140fcc500*)this)->~ActionArrayHolder_140fcc500();
}
