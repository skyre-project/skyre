// name: bnet::ChunkRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Object teardown: reset vptrs, destroy members/array, base dtor, optional delete (size 0x1a8) when flag bit0 set)
// Object teardown: reset vptrs, destroy members/array, base dtor, optional delete (size 0x1a8) when flag bit0 set.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_141470730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470730_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x20];
    unsigned char unk148[0x28];         // 148  src: SHAPE (embedded object: address only)
    void* unk170;                       // 170
    unsigned char unk178[0x8];          // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141470730_self) == 0x180, "Struct_141470730_self layout");
}

extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" char DAT_141b1e0f0[];
extern "C" char DAT_141b1e140[];
extern "C" char DAT_141b1e150[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void* sub_141470730(Struct_141470730_self* self, char flags /* src: GUESS (medium) */) {
    self->unk00 = DAT_141b1e0f0;
    self->unk18 = DAT_141b1e140;
    self->unk120 = DAT_141b1e150;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*fn)(void*) = *(void (**)(void*))(&self->unk178);
    if (fn)
        fn(self->unk170);
    self->unk170 = nullptr;
    bnet_Operation_dtor_03f90((void**)&self->unk148);
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x1a8);
    return self;
}
