// name: hkbStateMachine::StateInfo::StateInfo  // src: LE_MAP (??0StateInfo@hkbStateMachine@@AAE@ABV01@ABV?$hkLocalArray@PAVhkbStateListener@@@@@Z, matched by the vtables it references: hkbBindable,hkbStateMachine::StateInfo)
#include "types/hkbStateMachine__StateInfo.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419c07d8[];
extern "C" char DAT_1419e2968[];
extern "C" char DAT_1420bce08[];

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740

extern "C" hkbStateMachine__StateInfo* sub_140af3880(hkbStateMachine__StateInfo* self /* src: GUESS (high) */, hkbStateMachine__StateInfo* stateInfo /* name src: FO4_PDB */, clib::hkArray* clonedListeners /* name src: FO4_PDB */) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkbBindable_vftable;
    char* v = (char*)stateInfo->variableBindingSet;
    if (v) hkReferencedObject_AddReference(v);
    self->variableBindingSet = stateInfo->variableBindingSet;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    *(char*)&self->areBindablesCached = 0;
    *(void**)self = hkbStateMachine_StateInfo_vftable;
    self->listeners.data = 0;
    self->listeners.size = 0;
    self->listeners.capacityAndFlags = 0x80000000;
    self->enterNotifyEvents = nullptr;
    self->exitNotifyEvents = nullptr;
    self->transitions = nullptr;
    v = (char*)stateInfo->generator;
    if (v) hkReferencedObject_AddReference(v);
    self->generator = stateInfo->generator;
    hkStringPtr_ctor_a7740((unsigned long long*)&self->name, (unsigned long long*)&stateInfo->name);
    self->stateId = stateInfo->stateId;
    self->probability = stateInfo->probability;
    *(char*)&self->enable = stateInfo->enable;
    v = (char*)stateInfo->transitions;
    if (v) hkReferencedObject_AddReference(v);
    v = (char*)self->transitions;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    self->transitions = stateInfo->transitions;
    v = (char*)stateInfo->enterNotifyEvents;
    if (v) hkReferencedObject_AddReference(v);
    v = (char*)self->enterNotifyEvents;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    self->enterNotifyEvents = stateInfo->enterNotifyEvents;
    v = (char*)stateInfo->exitNotifyEvents;
    if (v) hkReferencedObject_AddReference(v);
    v = (char*)self->exitNotifyEvents;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    self->exitNotifyEvents = stateInfo->exitNotifyEvents;
    if ((self->listeners.capacityAndFlags & 0x3fffffff) < clonedListeners->size) {
        if (self->listeners.capacityAndFlags >= 0) {
            unsigned int sz = (self->listeners.capacityAndFlags & 0x3fffffff) * 8;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->listeners.data, sz);
        }
        int tmp = 8 * clonedListeners->size;
        self->listeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&tmp);
        self->listeners.capacityAndFlags = tmp / 8;
    }
    unsigned long long* p = (unsigned long long*)self->listeners.data;
    long long cnt = clonedListeners->size;
    self->listeners.size = cnt;
    if ((int)cnt > 0) {
        char* base = (char*)clonedListeners->data;
        do {
            long long off = base - (char*)p;
            *p = *(unsigned long long*)((char*)p + off);
            ++p;
            --cnt;
        } while (cnt);
    }
    return self;
}
