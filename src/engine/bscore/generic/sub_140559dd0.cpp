// name: `anonymous namespace'::LooseAudioRegistrar::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<BSResource::NameFoundEvent>; 1 of 1 other sourced functions in this slot have the name)
// BSTEventSink<NameFoundEvent> scalar deleting dtor: base dtor, clear global, vptr reset, optional sized free.
#include "types/_A0x952b14fd__LooseAudioRegistrar.h"
#include "global_names.h"  // global names
extern "C" void sub_140ecf7b0(void* a) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_1418ebce0[];
extern "C" char DAT_1418ebcc8[];
extern "C" void* DAT_143204888;


// body: MUDCRAB (unmapped/support/Obj559dd0.cpp)
extern "C" _A0x952b14fd__LooseAudioRegistrar* sub_140559dd0(_A0x952b14fd__LooseAudioRegistrar* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) noexcept {
    *(char**)self = LooseAudioRegistrar_vftable;
    sub_140ecf7b0(self);  // src: GUESS (low)
    g_pLooseAudioRegistrar = 0;
    *(char**)self = BSTEventSink_BSResource_NameFoundEvent_vftable;
    // deleting-dtor path: bit 0 of flags requests freeing the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
