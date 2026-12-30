// name: GWaitConditionImpl::NotifyAll  // src: GUESS (confidence: medium) (under the lock takes every waiter off the queue and sets its event)
// sub_140e14720 -- signal all waiters: cs = *this; EnterCriticalSection(cs); pop each queued waiter {event@0,next@8,prev@0x10}
// from the list head/tail at cs+0x30/+0x38 and SetEvent(event); LeaveCriticalSection(cs) (tail call).
#include "mem_tag_field_vcall.h"

namespace {
// Struct_140e14720_cs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14720_cs {
    unsigned char _pad_0[0x30];
    void* head;                        // 30  src: GUESS (medium)
    void* tail;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e14720_cs) == 0x40, "Struct_140e14720_cs layout");
}

namespace {
// Struct_140e14720_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14720_e {
    void* eventHandle;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    void* prev;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e14720_e) == 0x18, "Struct_140e14720_e layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" void sub_140e14720(char** self) {
    Struct_140e14720_cs* cs = (Struct_140e14720_cs*)*self;
    EnterCriticalSection(cs);
    Struct_140e14720_e* e = (Struct_140e14720_e*)cs->head;
    if (e != 0) {
        Struct_140e14720_e* nx = (Struct_140e14720_e*)e->next;
        if (nx == 0) {
            cs->head = 0;
            cs->tail = 0;
        } else {
            cs->head = nx;
            nx->prev = 0;
        }
        while (e != 0) {
            SetEvent(e->eventHandle);
            e = (Struct_140e14720_e*)cs->head;
            if (e == 0) break;
            nx = (Struct_140e14720_e*)e->next;
            if (nx == 0) {
                cs->head = 0;
                cs->tail = 0;
            } else {
                cs->head = nx;
                nx->prev = 0;
            }
        }
    }
    LeaveCriticalSection(cs);
}
