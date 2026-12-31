// BSFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSFile.cpp.
#include "types/NiFile.h"
#include "types/BSFile.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names
struct NiFile;
extern "C" void BSFile_AllocateBuffer(NiFile*, unsigned int);  // 140ebea60
extern "C" unsigned DAT_141a41400;
extern "C" unsigned DAT_1420cec40;

// sub_140ebec00  name: BSFile::ChangeBufferSize  // src: FO4_PDB (order: between 140ebebb0 and 140ebece0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 319, here 205)
// sub_140ebec00 -- resize the file buffer to min(n, max(vfunc[0x50](), 0x2800)) under alloc tag 10; false when allocation fell back
bool BSFile::ChangeBufferSize(unsigned n /* src: GUESS (medium) (requested buffer size) */) {
    SKD_FN(140ebec00);
    bool ok = true;  // src: GUESS (medium) (cleared when the fallback path runs)
    unsigned cap = ((unsigned int (*)(void*))(*(const BSFile_vtbl**)this)->GetSize)(this);  // src: GUESS (medium) (buffer capacity from vfunc 0x50); class: GUESS (confidence: medium) (read, not recorded)
    if (cap < 0x2800) cap = 0x2800;  // minimum buffer size
    if (n > cap) n = cap;
    if (n == this->bufferAllocSize) return ok;  // already at requested size
    AutoMemContext ts(MC_FILE_BUFFER);  // src: GUESS (low) (RAII allocation tag scope)
    this->NiFile::seek(0, kInt32_0);
    this->Flush();
    BSFile_AllocateBuffer(this, n);
    if (this->buffer == nullptr) {
        BSFile_AllocateBuffer(this, uiTESStandardBufferSize);
        ok = false;
    }
    this->trueFilePos = 0;
    return ok;
}
