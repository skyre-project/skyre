// name: _Ref_count_obj<MarketplaceEvent::make_EventHandlerEnabler>::_Ref_count_obj  // src: GUESS (confidence: medium) (sets the two counts to 1 and installs the vtable of that class)
// Builds a std::make_shared block: reference counts of 1 and an event handler enabler without a handler.
#include "msvc_function.h"
#include "global_names.h"  // global names

struct EventHandlerEnablerBlock {
    const void* vtbl;        // 00
    int uses;                // 08
    int weaks;               // 0C
    int unk10;               // 10
    msvc::Function handler;  // 18
};
static_assert(offsetof(EventHandlerEnablerBlock, handler) == 0x18, "EventHandlerEnablerBlock layout");

extern "C" char DAT_141b59768[];  // its vtable

extern "C" EventHandlerEnablerBlock* sub_14012b0f0(EventHandlerEnablerBlock* self) {
    self->uses = 1;
    self->weaks = 1;
    self->unk10 = 0;
    self->vtbl = std_Ref_count_obj_MarketplaceEvent_make_EventHandlerEnabler_vftable;
    self->handler.callable = nullptr;  // retail then also runs `handler = nullptr`, which has nothing to destroy here
    return self;
}
