// name: Inventory::RegisterEventSource  // src: GUESS (confidence: low) (fetches event source from obj via GetEventSource, then passes it and obj onward; called from init)
// sub_140227e00 -- r = sub_140241aa0(obj); tail-jump sub_140241b90(r, obj).
#include "types/BSTEventSource.h"
struct Opaque_140227e00_obj;
extern "C" void* Inventory_GetEventSource(void* obj);  // 140241aa0
extern "C" void sub_140241b90(BSTEventSource* eventSource /* src: GUESS (medium) */, void* obj);

extern "C" void sub_140227e00(Opaque_140227e00_obj* obj) {
    // sub_140241aa0 is Inventory::GetEventSource (known name)
    BSTEventSource* eventSource = (BSTEventSource*)Inventory_GetEventSource(obj);  // src: GUESS (medium)
    sub_140241b90(eventSource, obj);
}
