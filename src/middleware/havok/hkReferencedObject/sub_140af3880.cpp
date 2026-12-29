// name: hkbStateMachine::StateInfo::StateInfo  // src: LE_MAP (??0StateInfo@hkbStateMachine@@AAE@ABV01@ABV?$hkLocalArray@PAVhkbStateListener@@@@@Z, matched by the vtables it references: hkbBindable,hkbStateMachine::StateInfo)
#include "types/hkbStateMachine__StateInfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af3880_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3880_a3 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140af3880_a3) == 0x10, "Struct_140af3880_a3 layout");
}

extern "C" char DAT_1419c07d8[];
extern "C" char DAT_1419e2968[];
extern "C" char DAT_1420bce08[];

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740

extern "C" hkbStateMachine__StateInfo* sub_140af3880(hkbStateMachine__StateInfo* a1, hkbStateMachine__StateInfo* stateInfo /* name src: FO4_PDB */, Struct_140af3880_a3* clonedListeners /* name src: FO4_PDB */) {
    *(int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkbBindable_vftable;
    char* v = (char*)stateInfo->variableBindingSet;
    if (v) hkReferencedObject_AddReference(v);
    a1->variableBindingSet = stateInfo->variableBindingSet;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbStateMachine_StateInfo_vftable;
    a1->listeners.data = 0;
    a1->listeners.size = 0;
    a1->listeners.capacityAndFlags = 0x80000000;
    a1->enterNotifyEvents = nullptr;
    a1->exitNotifyEvents = nullptr;
    a1->transitions = nullptr;
    v = (char*)stateInfo->generator;
    if (v) hkReferencedObject_AddReference(v);
    a1->generator = stateInfo->generator;
    hkStringPtr_ctor_a7740((unsigned long long*)&a1->name, (unsigned long long*)&stateInfo->name);
    a1->stateId = stateInfo->stateId;
    a1->probability = stateInfo->probability;
    *(char*)&a1->enable = stateInfo->enable;
    v = (char*)stateInfo->transitions;
    if (v) hkReferencedObject_AddReference(v);
    v = (char*)a1->transitions;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    a1->transitions = stateInfo->transitions;
    v = (char*)stateInfo->enterNotifyEvents;
    if (v) hkReferencedObject_AddReference(v);
    v = (char*)a1->enterNotifyEvents;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    a1->enterNotifyEvents = stateInfo->enterNotifyEvents;
    v = (char*)stateInfo->exitNotifyEvents;
    if (v) hkReferencedObject_AddReference(v);
    v = (char*)a1->exitNotifyEvents;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    a1->exitNotifyEvents = stateInfo->exitNotifyEvents;
    if ((a1->listeners.capacityAndFlags & 0x3fffffff) < clonedListeners->unk08) {
        if (a1->listeners.capacityAndFlags >= 0) {
            unsigned int sz = (a1->listeners.capacityAndFlags & 0x3fffffff) * 8;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->listeners.data, sz);
        }
        int tmp = 8 * clonedListeners->unk08;
        a1->listeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&tmp);
        a1->listeners.capacityAndFlags = tmp / 8;
    }
    unsigned long long* p = (unsigned long long*)a1->listeners.data;
    long long cnt = clonedListeners->unk08;
    a1->listeners.size = cnt;
    if ((int)cnt > 0) {
        char* base = (char*)clonedListeners->unk00;
        do {
            long long off = base - (char*)p;
            *p = *(unsigned long long*)((char*)p + off);
            ++p;
            --cnt;
        } while (cnt);
    }
    return a1;
}
