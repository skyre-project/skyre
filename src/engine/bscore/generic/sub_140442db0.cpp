// name: `anonymous namespace'::ActorValueFormFactory::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
#include "new_object.h"

MADE_BY_WITH(ActorValueInfo, 0x128, 140445700, (int, int), "HH");

// Makes one ActorValueInfo.
extern "C" void* sub_140442db0(void* factory) throw(...) {
    return new made::ActorValueInfo(-1, 0);
}
