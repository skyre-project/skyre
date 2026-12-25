// NiBinaryExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBinaryExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBinaryExtraData.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiExtraData.h"
#include "types/NiBinaryExtraData.h"
struct NiCloningProcess;
struct NiExtraData;

// Opaque_140f0f950_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0f950_buffer;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);  // 140ef9840
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// sub_140f0f950  name: NiBinaryExtraData::CopyMembers  // src: FO4_PDB (NiBinaryExtraData::CopyMembers, obj order: same position between paired neighbours, sim 0.92)
// sub_140f0f950: copy-init a buffer+count record from src (rcx) into dst (rdx); zero dst when count is 0.
long long NiBinaryExtraData::CopyMembers(NiBinaryExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f0f950);
    NiExtraData_CopyMembers(this, pDest, kCloning);
    unsigned int size = this->size;
    if (size) {
        // sub_140eac790 is used here as an allocator: its result is the new buffer.
        Opaque_140f0f950_buffer* buffer = (Opaque_140f0f950_buffer*)crt_NiMalloc(size);  // src: GUESS (medium)
        pDest->pcBinaryData = buffer;
        crt_memcpy(buffer, this->pcBinaryData, this->size);
        unsigned int copySize = this->size;  // src: GUESS (medium)
        pDest->size = copySize;
        return copySize;
    }
    // Nothing to copy: clear dst's buffer fields.
    pDest->pcBinaryData = 0;
    pDest->size = 0;
    return 0;
}
