// HavokStreambufReader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokStreambufReader.h
#include "types/HavokStreambufReader.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// sub_1403fe740  name: HavokStreambufReader::~HavokStreambufReader  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokStreambufReader, by order between named slots)
// hkBaseObject scalar deleting destructor (sub_1403fe740): vptr store, conditional free via TLS allocator vtbl+0x10.
HavokStreambufReader* HavokStreambufReader::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403fe740);
    try {
        (*(void**)this) = hkBaseObject_vftable;
        // bit 0 set: free the storage; bit 2 set: use the fixed 0x10 path
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) == 0) {
            unsigned short allocSize = this->memSizeAndFlags;  // src: GUESS (medium)
            unsigned int size;  // src: GUESS (medium)
            // 0xFFFF is a sentinel meaning the default 16-byte size
            if (allocSize == 0xFFFF)
                size = 0x10;
            else
                size = allocSize;
            char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
            (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, size);
        } else {
            crt_global_delete(this, 0x10);
        }
        return this;
    } catch (...) {
        throw;
    }
}
