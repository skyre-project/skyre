// name: hkpArrayAction::hkpArrayAction  // src: HAVOK_SDK (called from a matched function 0.764, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkpArrayAction::hkpArrayAction(hkArray<hkpEntity *,hkContainerHeapAllocator> const &,unsigned long))
// sub_140ca1800: constructs an hkpArrayAction-style object at a1 from the pointer array a2 and owner a3.
#include "types/hkpArrayAction.h"
#include "types/_nested.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141a1b258[];
extern "C" char DAT_1420bce08[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkpArrayAction_referenceBodies(hkpArrayAction* self);  // 140ca1be0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpArrayAction* sub_140ca1800(hkpArrayAction* action /* src: GUESS (medium) */, clib::hkArray* bodyList /* src: GUESS (medium) */, char* userInfo /* src: GUESS (medium) */) {
    *(int*)&action->memSizeAndFlags = 0x1ffff;
    *(void**)action = hkpAction_vftable_2;
    action->world = 0;
    action->island = 0;
    *(char**)&action->userData = userInfo;
    hkStringPtr_ctor_a76c0((char*)&action->name);
    *(void**)action = hkpArrayAction_vftable;
    action->entities.data = 0;
    action->entities.size = 0;
    action->entities.capacityAndFlags = 0x80000000;
    int cap = action->entities.capacityAndFlags & 0x3fffffff;
    if (cap < bodyList->size) {
        if (action->entities.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(0, (unsigned)(8 * cap));
        }
        int bytesNeeded = 8 * bodyList->size;
        action->entities.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bytesNeeded);
        action->entities.capacityAndFlags = bytesNeeded / 8;
    }
    long long* dst = (long long*)action->entities.data;
    long long n = bodyList->size;
    action->entities.size = n;
    long long* src = (long long*)bodyList->data;
    if (n > 0) {
        do {
            *dst++ = *src++;
            --n;
        } while (n);
    }
    hkpArrayAction_referenceBodies(action);
    return action;
}
