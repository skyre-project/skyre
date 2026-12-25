// name: ResetSpellsLearnedEventSources  // src: GUESS (confidence: low) (three global holders cleared and cleanup-guarded; sole caller is SpellsLearned::GetEventSource)
// sub_141799c70: conditionally re-init three global holders (ed0 + zero dword), each followed by f30 cleanup via RAII guard.
#include "global_names.h"  // global names
extern "C" void* DAT_143243e70;
extern "C" void* DAT_143243e58;
extern "C" void* DAT_143243e40;
extern "C" unsigned DAT_143243e80;
extern "C" unsigned DAT_143243e68;
extern "C" unsigned DAT_143243e50;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct Rel {
    void* p;
    ~Rel() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_141799c70() {
    {
        Rel r{&SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator_2};
        if (SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate(&SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator_2);
            SpellsLearned_GetEventSource_static_BSTArrayBase_3 = 0;
        }
    }
    {
        Rel r{&SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator};
        if (SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate(&SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator);
            SpellsLearned_GetEventSource_static_BSTArrayBase_2 = 0;
        }
    }
    {
        Rel r{&SpellsLearned_GetEventSource_static_data};
        if (SpellsLearned_GetEventSource_static_data) {
            BSTArrayHeapAllocator_Deallocate(&SpellsLearned_GetEventSource_static_data);
            SpellsLearned_GetEventSource_static_BSTArrayBase = 0;
        }
    }
}
