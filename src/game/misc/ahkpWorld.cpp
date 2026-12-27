// ahkpWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpWorld.h
#include "types/hkThreadMemory.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a7cd48[];
extern "C" DWORD DAT_14325a844;
extern "C" void hkpWorld_dtor_5b5e0(hkpWorld*);  // 140b5b5e0
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_140403540  name: ahkpWorld::GetUserData  // src: GUESS (confidence: medium) (null-checks self, returns the userData pointer at +0x430 as bhkSerializable)
// sub_140403540: null-safe getter of the pointer at +0x430.
bhkSerializable* ahkpWorld::GetUserData() {
    SKD_FN(140403540);
    if (this) return (bhkSerializable*)(this->userData);
    return nullptr;
}

// sub_141051470  name: ahkpWorld::~ahkpWorld  // src: COMMONLIB (vtable slot 0x0: ~ahkpWorld() override)
// ahkpWorld scalar deleting dtor: set vtable, base dtor, optional free via TLS allocator.
ahkpWorld* ahkpWorld::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141051470);
    try {
        (*(void**)this) = ahkpWorld_vftable;
        hkpWorld_dtor_5b5e0(this);  // src: GUESS (low)
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x440);
            return this;  // src: GUESS (low)
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int allocSize = (storedSize == 0xFFFF) ? 0x440u : (unsigned int)storedSize;  // src: GUESS (medium)
        hkThreadMemory* allocator = (hkThreadMemory*)*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) [retyped allocator -> hkThreadMemory: GUESS (confidence: medium), read off the code]
        allocator->blockFree(this, allocSize);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
