// Inventory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Inventory.h
#include "types/Inventory.h"
#include <new>
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_141743710();
extern "C" char DAT_1431a4280[];
extern "C" char DAT_1431a4298[];
extern "C" char DAT_1431a42b0[];
extern "C" long long DAT_1431a42c8;
extern "C" char DAT_1431a42d0;
extern "C" int DAT_1431a42d8;
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() {}
};

struct SubB {
    char pad[0x8];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
    __forceinline ~SubB() {}
};

struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() {}
    __forceinline ~Pair() {}
};

struct Guard {
    __forceinline ~Guard() {}
};
}
// sub_140227e30 -- r = sub_140241aa0(obj); tail-jump sub_1402420e0(r, obj).
struct Opaque_140227e30_eventSource;
// Opaque_140227e30_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140227e30_obj;
extern "C" void* Inventory_GetEventSource(void* obj /* src: GUESS (medium) */);
extern "C" void ListenerSet_Remove_420e0(void* r, Opaque_140227e30_obj* obj);
// Packs (a1, a2, a3, a4) into a local event record and forwards it to sub_1402411a0 via sub_140241aa0's result.
// Opaque_14023f880_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023f880_data;
// Opaque_14023f880_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023f880_target;
struct Source;
extern "C" void BSTEventSource_T_SendEvent_411a0(void* self, const void* evn);
// 140241aa0
namespace {
struct Evn {
    void* target;  // src: GUESS (low)
    void* data;  // src: GUESS (low)
    int type;  // src: GUESS (low)
    int flags;  // src: GUESS (low)
};
}

// sub_140241aa0  name: Inventory::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140241aa0 -- thread-safe static singleton initializer for the 3-pair table object at DAT_1431a4280
// static
void* Inventory::GetEventSource() {
    SKD_FN(140241aa0);
    Guard g;
    if (Inventory_GetEventSource_guard <= _Init_thread_epoch) {
        return Inventory_GetEventSource_static_data;
    }
    crt_Init_thread_header(&Inventory_GetEventSource_guard);
    if (Inventory_GetEventSource_guard == -1) {
        void* volatile slot = Inventory_GetEventSource_static_data;
        new (Inventory_GetEventSource_static_data) Pair();
        slot = Inventory_GetEventSource_static_BSTArrayHeapAllocator;
        new (Inventory_GetEventSource_static_BSTArrayHeapAllocator) Pair();
        slot = Inventory_GetEventSource_static_BSTArrayHeapAllocator_2;
        new (Inventory_GetEventSource_static_BSTArrayHeapAllocator_2) Pair();
        Inventory_GetEventSource_static_qword = 0;
        Inventory_GetEventSource_static_flag = 0;
        crt_atexit(sub_141743710);
        crt_Init_thread_footer(&Inventory_GetEventSource_guard);
    }
    return Inventory_GetEventSource_static_data;
}

// sub_140227e30  name: Inventory::UnregisterEventListener  // src: GUESS (confidence: medium) (gets the event source via Inventory::GetEventSource, then removes obj from it with ListenerSet::Remo)
// sub_140227e30 -- r = sub_140241aa0(obj); tail-jump sub_1402420e0(r, obj).
// static
void Inventory::UnregisterEventListener(void* obj__p) {
    SKD_FN(140227e30);
    Opaque_140227e30_obj* obj /* src: GUESS (medium) */ = (Opaque_140227e30_obj*)obj__p;
    // sub_140241aa0 is Inventory::GetEventSource (known name)
    Opaque_140227e30_eventSource* eventSource = (Opaque_140227e30_eventSource*)(Inventory_GetEventSource(obj));  // src: GUESS (medium)
    ListenerSet_Remove_420e0(eventSource, obj);
}

// sub_14023f880  name: Inventory::SendInventoryEvent  // src: GUESS (confidence: medium) (packs four args into a local event record, fetches Inventory::GetEventSource, then calls SendEvent)
// Packs (a1, a2, a3, a4) into a local event record and forwards it to sub_1402411a0 via sub_140241aa0's result.
// static
void Inventory::SendInventoryEvent(void* target__p, void* data__p, int type /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(14023f880);
    Opaque_14023f880_target* target /* src: GUESS (low) */ = (Opaque_14023f880_target*)target__p;
    Opaque_14023f880_data* data /* src: GUESS (low) */ = (Opaque_14023f880_data*)data__p;
    Evn evn;  // src: GUESS (high)
    evn.target = target;
    evn.data = data;
    evn.type = type;
    evn.flags = flags;
    Source* source = (Source*)((void* (*)())Inventory_GetEventSource)();  // src: GUESS (medium)
    BSTEventSource_T_SendEvent_411a0(source, &evn);
}
