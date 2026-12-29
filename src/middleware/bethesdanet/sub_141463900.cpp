// name: bnet::Task::`scalar deleting destructor'_141463900  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x498 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deleting-dtor style teardown: resets vtables, releases members at +0x58/+0x48, frees if (a2&1).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141463900_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463900_v5 {
    char* unk00;                        // 00
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_141463900_v5) == 0x10, "Struct_141463900_v5 layout");
}

namespace {
// Struct_141463900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463900_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    char* unk48;  // 48
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    unsigned char unk60[0x18];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141463900_a1) == 0x98, "Struct_141463900_a1 layout");
}

extern "C" char DAT_141b1cc68[];
extern "C" char DAT_141b1cca0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Buffer_dtor_ac4f0(char* self);  // 1413ac4f0

extern "C" char* sub_141463900(Struct_141463900_a1* self, char flags) {
    self->unk00 = DAT_141b1cc68;
    self->unk18 = DAT_141b1cca0;
    bnet_Subscription_Detach((char*)&self->unk18);
    bnet_Buffer_dtor_ac4f0((char*)&self->unk90);
    std_shared_ptr_dtor_84e80((void**)&self->unk78);
    void (*function)(void*) = *(void (**)(void*))(&self->unk60);
    if (function)
        function(self->unk58);
    self->unk58 = 0;
    Struct_141463900_v5* unk48 = (Struct_141463900_v5*)self->unk48;
    if (unk48) {
        if (_InterlockedExchangeAdd((volatile long*)&unk48->unk08, -1) == 1) {
            (*(void (**)(void*))(unk48->unk00))(unk48);
            if (_InterlockedExchangeAdd((volatile long*)&unk48->unk0C, -1) == 1)
                (*(void (**)(void*))(unk48->unk00 + 8))(unk48);
        }
    }
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    self->unk00 = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x498);
    return (char*)self;
}
