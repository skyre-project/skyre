// bhkCharacterStateFlying: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateFlying.h
#include "types/bhkCharacterStateFlying.h"
#include "global_names.h"  // global names
extern "C" void crt_global_delete(void*, int);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// sub_141069980  name: bhkCharacterStateFlying::~bhkCharacterStateFlying  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateFlying() override)
// hkBaseObject scalar deleting dtor: set vtable, then free via flag-selected path (TLS allocator or sub_141177a80).
bhkCharacterStateFlying* bhkCharacterStateFlying::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141069980);
    try {
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;
        if (flags & 4) {
            // Flag 4 selects the fixed-size free path.
            crt_global_delete(this, 0x10);
            return this;
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium)
        // 0xFFFF is a sentinel meaning the default 0x10-byte block.
        unsigned int size = (storedSize == 0xFFFF) ? 0x10u : (unsigned int)storedSize;  // src: GUESS (low)
        char* heap = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned int))(*(char**)heap + 0x10))(heap, this, size);
        return this;
    } catch (...) {
        throw;
    }
}
