// bhkCharacterState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterState.h
#include "types/bhkCharacterState.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// sub_141069860  name: bhkCharacterState::~bhkCharacterState  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterState() override)
// hkBaseObject dtor/free: sets vptr, optional free via TLS allocator (sub_141069860)
bhkCharacterState* bhkCharacterState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141069860);
    try {
        // reset vptr to the base class vtable before any free path
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x10);
            return this;  // src: GUESS (low)
        }
        unsigned short size = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int allocSize;  // src: GUESS (medium)
        if (size == 0xFFFF)
            allocSize = 0x10;  // 0xFFFF means "no stored size", use minimum block
        else
            allocSize = size;
        char* memMgr = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(char*, char*, unsigned int))(*(char**)memMgr + 0x10))(memMgr, (char*)this, allocSize);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
