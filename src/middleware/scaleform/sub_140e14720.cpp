// name: GWaitConditionImpl::NotifyAll  // src: GUESS (confidence: medium) (under the lock takes every waiter off the queue and sets its event)
// sub_140e14720 -- signal all waiters: cs = *this; EnterCriticalSection(cs); pop each queued waiter {event@0,next@8,prev@0x10}
// from the list head/tail at cs+0x30/+0x38 and SetEvent(event); LeaveCriticalSection(cs) (tail call).
#include "mem_tag_field_vcall.h"

namespace {
// Struct_140e14720_cs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14720_cs {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140e14720_cs) == 0x40, "Struct_140e14720_cs layout");
}

namespace {
// Struct_140e14720_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14720_e {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140e14720_e) == 0x18, "Struct_140e14720_e layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" void sub_140e14720(char** self) {
    Struct_140e14720_cs* cs = (Struct_140e14720_cs*)*self;
    EnterCriticalSection(cs);
    Struct_140e14720_e* e = (Struct_140e14720_e*)cs->unk30;
    if (e != 0) {
        Struct_140e14720_e* nx = (Struct_140e14720_e*)e->unk08;
        if (nx == 0) {
            cs->unk30 = 0;
            cs->unk38 = 0;
        } else {
            cs->unk30 = nx;
            nx->unk10 = 0;
        }
        while (e != 0) {
            SetEvent(e->unk00);
            e = (Struct_140e14720_e*)cs->unk30;
            if (e == 0) break;
            nx = (Struct_140e14720_e*)e->unk08;
            if (nx == 0) {
                cs->unk30 = 0;
                cs->unk38 = 0;
            } else {
                cs->unk30 = nx;
                nx->unk10 = 0;
            }
        }
    }
    LeaveCriticalSection(cs);
}
