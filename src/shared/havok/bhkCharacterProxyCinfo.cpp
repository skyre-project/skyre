// bhkCharacterProxyCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterProxyCinfo.h
#include "types/bhkCharacterProxyCinfo.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_141099590  name: bhkCharacterProxyCinfo::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_141099590: hkBaseObject dtor-style: set vptr, optional free via TLS manager (size from +8 or 0x90).
bhkCharacterProxyCinfo* bhkCharacterProxyCinfo::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141099590);
    try {
        // Install the base vtable pointer first, whatever the flags say.
        (*(void**)this) = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x90);
            return this;  // src: GUESS (low)
        }
        unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int size;  // src: GUESS (medium)
        if (sizeField == 0xFFFF)
            size = 0x90;  // 0xFFFF means "use the default size"
        else
            size = sizeField;
        char* manager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned int))(*(char**)manager + 0x10))(manager, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
