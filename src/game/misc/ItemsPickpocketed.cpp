// ItemsPickpocketed: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemsPickpocketed.h
#include "types/ItemsPickpocketed.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14369a278;
extern "C" int DAT_143256288;
extern "C" char DAT_143256230[];
extern "C" char DAT_143256240[];
extern "C" char DAT_143256248[];
extern "C" char DAT_143256258[];
extern "C" char DAT_143256260[];
extern "C" char DAT_143256270[];
extern "C" char DAT_143256278[];
extern "C" char DAT_143256280[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void ItemsPickpocketed_DestroyEventSource(void);
extern "C" long long ItemsPickpocketed_GetEventSource(long long self);
extern "C" long long sub_140915980(BSTEventSource* self, long long item);
// sub_14090fc00: forwards a1 through sub_140915710, then tail-calls sub_140915db0(result, a1).
struct Opaque_14090fc00_eventSource;
// Opaque_14090fc00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090fc00_self;
extern "C" long long BSTEventSource_RemoveSink_15db0(void* self, Opaque_14090fc00_self* entry);

// sub_140915710  name: ItemsPickpocketed::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140915710: thread-safe (magic static) lazy init getter; returns &DAT_143256230
// static
char* ItemsPickpocketed::GetEventSource() {
    SKD_FN(140915710);
    try {
        if (ItemsPickpocketed_GetEventSource_guard <= _Init_thread_epoch)
            return ItemsPickpocketed_GetEventSource_static_data;
        crt_Init_thread_header(&ItemsPickpocketed_GetEventSource_guard);
        if (ItemsPickpocketed_GetEventSource_guard != -1)
            return ItemsPickpocketed_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(ItemsPickpocketed_GetEventSource_static_data);
        BSTArrayBase_ctor(ItemsPickpocketed_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(ItemsPickpocketed_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(ItemsPickpocketed_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(ItemsPickpocketed_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(ItemsPickpocketed_GetEventSource_static_BSTArrayBase_3);
        *(long long*)ItemsPickpocketed_GetEventSource_static_ptr = 0;
        ItemsPickpocketed_GetEventSource_static_flag[0] = 0;
        crt_atexit(ItemsPickpocketed_DestroyEventSource);
        crt_Init_thread_footer(&ItemsPickpocketed_GetEventSource_guard);
        return ItemsPickpocketed_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}

// sub_14090fbd0  name: ItemsPickpocketed::RegisterEventSink  // src: GUESS (confidence: medium) (gets event source via GetEventSource, then passes it and self to a registration call; called from In)
// sub_14090fbd0: calls sub_140915710(a1), then tail-calls sub_140915980(result, a1).
long long ItemsPickpocketed::RegisterEventSink() {
    SKD_FN(14090fbd0);
    long long self /* src: GUESS (medium) (object passed to GetEventSource and the registration call) */ = (long long)this;
    BSTEventSource* eventSource = (BSTEventSource*)ItemsPickpocketed_GetEventSource(self);  // src: GUESS (medium) (result of ItemsPickpocketed::GetEventSource) [retyped eventSource -> BSTEventSource: GUESS (confidence: low), read off the code]
    return sub_140915980(eventSource, self);
}

// sub_14090fc00  name: ItemsPickpocketed::RegisterEventSink  // src: GUESS (confidence: low) (fetches the event source via ItemsPickpocketed::GetEventSource, then passes it and self to another c)
// sub_14090fc00: forwards a1 through sub_140915710, then tail-calls sub_140915db0(result, a1).
long long ItemsPickpocketed::RegisterEventSink_14090fc00() {
    SKD_FN(14090fc00);
    Opaque_14090fc00_self* self /* src: GUESS (low) (passed to both callees unchanged) */ = (Opaque_14090fc00_self*)this;
    Opaque_14090fc00_eventSource* eventSource = (Opaque_14090fc00_eventSource*)(((void* (*)(void* a1))ItemsPickpocketed_GetEventSource)(self));  // src: GUESS (medium) (result of ItemsPickpocketed::GetEventSource)
    return BSTEventSource_RemoveSink_15db0(eventSource, self);
}
