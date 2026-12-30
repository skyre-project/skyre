// ItemCrafted: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemCrafted.h
#include "types/ItemCrafted.h"
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
extern "C" char DAT_143256390[];
extern "C" char DAT_1432563a0[];
extern "C" char DAT_1432563a8[];
extern "C" char DAT_1432563b8[];
extern "C" char DAT_1432563c0[];
extern "C" char DAT_1432563d0[];
extern "C" char DAT_1432563d8[];
extern "C" char DAT_1432563e0[];
extern "C" int DAT_1432563e8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_1417a58e0(void);
// Opaque_140915fe0_itemCrafted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140915fe0_itemCrafted;
extern "C" void* ItemCrafted_GetEventSource(void* a);
extern "C" void* EventSource_RegisterSink(BSTEventSource* a, Opaque_140915fe0_itemCrafted* b);
extern "C" __int64 ListenerSet_Remove_26df0(__int64 self, __int64 listener);

// sub_140924920  name: ItemCrafted::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140924920 -- thread-safe function-local static accessor: returns the static block at 0x143256390 (three
// BSTArray-style members built by sub_140ce0cb0/sub_140ce0970 pairs, two zeroed trailing fields), constructing it on
// first use under the _Init_thread_header/footer guard (0x1432563e8) and registering its atexit destructor.
// static
long long* ItemCrafted::GetEventSource() {
    SKD_FN(140924920);
    if (ItemCrafted_GetEventSource_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ItemCrafted_GetEventSource_guard);
        if (ItemCrafted_GetEventSource_guard == -1) {
            try {
                BSTArrayHeapAllocator_ctor(ItemCrafted_GetEventSource_static_data);
                BSTArrayBase_ctor(ItemCrafted_GetEventSource_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(ItemCrafted_GetEventSource_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(ItemCrafted_GetEventSource_static_BSTArrayBase_3);
                *(long long*)ItemCrafted_GetEventSource_static_ptr = 0;
                *(char*)ItemCrafted_GetEventSource_static_flag = 0;
                crt_atexit(sub_1417a58e0);
                crt_Init_thread_footer(&ItemCrafted_GetEventSource_guard);
            } catch (...) {
                throw;
            }
        }
    }
    return (long long*)ItemCrafted_GetEventSource_static_data;
}

// sub_140915fe0  name: ItemCrafted::RegisterSink  // src: GUESS (confidence: medium) (gets the ItemCrafted event source, then registers the ItemCrafted object as its sink; called from in)
// sub_140915fe0: return sub_140924a40(sub_140924920(a1), a1)
void* ItemCrafted::RegisterSink() {
    SKD_FN(140915fe0);
    Opaque_140915fe0_itemCrafted* itemCrafted /* src: GUESS (medium) */ = (Opaque_140915fe0_itemCrafted*)this;
    BSTEventSource* eventSource = (BSTEventSource*)ItemCrafted_GetEventSource(itemCrafted);  // src: GUESS (medium)
    return EventSource_RegisterSink(eventSource, itemCrafted);
}

// sub_140916010  name: ItemCrafted::RemoveEventSink  // src: GUESS (confidence: medium) (fetches the event source via ItemCrafted::GetEventSource, then removes self from it through Listener)
// Calls sub_140924920(a1), then tail-calls sub_140926df0(result, a1).
__int64 ItemCrafted::RemoveEventSink() {
    SKD_FN(140916010);
    __int64 self /* src: GUESS (medium) */ = (__int64)this;
    BSTEventSource* eventSource = (BSTEventSource*)((__int64 (*)(__int64 a1))ItemCrafted_GetEventSource)(self);  // src: GUESS (medium) ItemCrafted::GetEventSource per known names
    return ListenerSet_Remove_26df0((__int64)eventSource, self);
}
