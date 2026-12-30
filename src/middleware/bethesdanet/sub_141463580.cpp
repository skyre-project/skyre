// name: bnet::ConnectJob::`scalar deleting destructor'  // src: GUESS (confidence: low) (drops the shared pointers and the owned object at +0x880, destroys the base and by the flag frees the task)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141463580_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463580_p {
    unsigned char _pad_0[0x18];
    void* first;                        // 18  src: GUESS (medium)
    void* last;                        // 20  src: GUESS (medium)
    void* end;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x840];
    void* controlBlock;  // 870  src: GUESS (medium)
    unsigned char _pad_878[0x8];
    void* userData;                       // 880  src: GUESS (low)
    void* deleter;                       // 888  src: GUESS (medium)
    unsigned char _pad_890[0x10];
    unsigned char unk8A0[0x8];  // 8A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141463580_p) == 0x8A8, "Struct_141463580_p layout");
}
// sub_141463580: object teardown (release callbacks, refcounted member, vtable reset, optional free).
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141afd3e0[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void** sub_141463580(void** self, char flags) {
    Struct_141463580_p* p = (Struct_141463580_p*)self;
    std_shared_ptr_dtor_84e80((void**)&p->unk8A0);
    void (*unk888)(void*) = (void (*)(void*))p->deleter;
    if (unk888)
        unk888(p->userData);
    p->userData = 0;
    volatile long* unk870 = (volatile long*)p->controlBlock;
    if (unk870) {
        if (_InterlockedExchangeAdd(unk870 + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)unk870 + 0))((void*)unk870);
            if (_InterlockedExchangeAdd(unk870 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)unk870 + 8))((void*)unk870);
        }
    }
    void* unk18 = p->first;
    if (unk18) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk18);
        p->first = 0;
        p->last = 0;
        p->end = 0;
    }
    *self = bnet_Job_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x8c0);
    return self;
}
