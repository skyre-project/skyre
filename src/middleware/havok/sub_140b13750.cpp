// name: hkbModifierList::cloneNode  // src: LE_MAP (?cloneNode@hkbModifierList@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbModifierList)
// sub_140b13750: if [a1+0x10] set, allocate 0x60-byte object via TLS allocator and forward to sub_140b13400; else set flag byte +0x42=3, call sub_140aa26b0, return a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkbModifierList.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __int64 hkbModifierList_ctor(hkbModifierList* a, hkbModifierList* b);  // 140b13400
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b13750(hkbModifierList* modList /* src: GUESS (medium) */) {
    if (modList->variableBindingSet) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        hkbModifierList* clone = (hkbModifierList*)obj->blockAlloc(0x60);
        clone->memSizeAndFlags = 0x60;
        return hkbModifierList_ctor(clone, modList);
    } else {
        modList->cloneState = 3;
        modList->AddReference();
        return (__int64)modList;
    }
}
