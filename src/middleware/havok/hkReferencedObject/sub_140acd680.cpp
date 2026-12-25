// name: hkbBehaviorGraph::initVariablesBeforeActivate  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; makes the variable value set from the data's start values when there is none)
// sub_140acd680 -- lazily create the hkbVariableValueSet-like block at self+0xd8 (allocator vfunc 1 on the TLS heap) and init it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbVariableValueSet.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkbVariableValueSet_copyFrom(hkbVariableValueSet*, void*);  // 140adc1a0
extern "C" char vtbl_1419c09a8[];
extern "C" unsigned DAT_14325a844;
extern "C" void sub_140acd680(hkbBehaviorGraph* self) {
    hkbBehaviorGraphData* a = self->data;
    if (a != nullptr && a->variableInfos.size > 0 && self->variableValueSet.unk00 == nullptr) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** heap = (void**)t->heap;
        hkbVariableValueSet* o = (hkbVariableValueSet*)(char*)((hkMemoryAllocator*)heap)->blockAlloc(0x40);
        (*(void**)o) = vtbl_1419c09a8;
        *(unsigned int*)&o->memSizeAndFlags = 0x1ffff;
        o->wordVariableValues.data = 0;
        o->wordVariableValues.size = 0;
        o->wordVariableValues.capacityAndFlags = 0x80000000;
        o->quadVariableValues.data = 0;
        o->quadVariableValues.size = 0;
        o->quadVariableValues.capacityAndFlags = 0x80000000;
        o->variantVariableValues.data = 0;
        o->variantVariableValues.size = 0;
        o->variantVariableValues.capacityAndFlags = 0x80000000;
        self->variableValueSet.unk00 = o;
        hkbVariableValueSet_copyFrom(o, self->data->variableInitialValues);
    }
}
