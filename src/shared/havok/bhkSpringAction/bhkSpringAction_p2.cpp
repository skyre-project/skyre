// bhkSpringAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSpringAction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkSpringAction.cpp.
#include "types/bhkSpringAction.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// sub_1410c1320  name: bhkSpringAction_DispatchThreadContext  // src: GUESS (confidence: low) (TLS context lookup, then virtual slot +0x10 call with dispatcher, self, index; generic dispatch shap)
// sub_1410c1320: TLS-looked-up dispatcher; forwards (this,a1,index or a2) to vtable slot +0x10.
long long bhkSpringAction::sub_1410c1320(unsigned int fallbackIndex /* src: GUESS (medium) */) {
    SKD_FN(1410c1320);
    try {
        // 16-bit field at +8 (overlaps _refCount); 0xFFFF means "no per-object index"
        unsigned short slotIndex = *(unsigned short*)&this->_refCount;  // src: GUESS (medium)
        // TLS slot holds a per-thread context; +0x58 is the dispatcher object
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        unsigned int index = (slotIndex != 0xFFFF) ? (unsigned int)slotIndex : fallbackIndex;  // src: GUESS (medium)
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, this, index);
    } catch (...) {
        throw;
    }
}
