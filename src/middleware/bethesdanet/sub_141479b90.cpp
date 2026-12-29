// name: bnet::SocketOperation::~SocketOperation  // src: GUESS (confidence: medium) (destructor body for a multi-vtable object (sub-object at +0x178, array member at +0xF8))
// sub_141479b90: destructor body for a multi-vtable object (sub-object at +0x178, array member at +0xF8).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141479b90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141479b90_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC8];
    void* unkE8;  // E8
    unsigned char _pad_F0[0x8];
    unsigned char unkF8[0x80];          // F8  src: SHAPE (embedded object: address only)
    void* unk178;                       // 178
    unsigned char _pad_180[0x28];
    void* unk1A8;                       // 1A8
    unsigned char unk1B0[0x8];          // 1B0  src: SHAPE (embedded object: address only)
    void* unk1B8;                       // 1B8
    unsigned char unk1C0[0x18];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x8];          // 1D8  src: SHAPE (embedded object: address only)
    void* unk1E0;                       // 1E0
};
static_assert(sizeof(Struct_141479b90_a1) == 0x1E8, "Struct_141479b90_a1 layout");
}

extern "C" char DAT_141b1f460[];
extern "C" char DAT_141b1f4b0[];
extern "C" char DAT_141b1f4c0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20

extern "C" void sub_141479b90(Struct_141479b90_a1* a1) {
    *(void**)(a1) = DAT_141b1f460;
    a1->unk18 = DAT_141b1f4b0;
    a1->unk178 = DAT_141b1f4c0;
    bnet_Subscription_Detach((char*)&a1->unk178);
    if (a1->unk1E0)
        (*(void (**)(void*))(&a1->unk1D8))(a1->unk1E0);
    if (*(void (**)(void*))(&a1->unk1C0))
        (*(void (**)(void*))(&a1->unk1C0))(a1->unk1B8);
    a1->unk1B8 = nullptr;
    if (*(void (**)(void*))(&a1->unk1B0))
        (*(void (**)(void*))(&a1->unk1B0))(a1->unk1A8);
    a1->unk1A8 = nullptr;
    a1->unk178 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&a1->unk178);
    CRT_EHVectorDestructorIterator(&a1->unkF8, 0x40, 2, bnet_JobShard_dtor_f9f20);
    a1->unkE8 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)a1);
}
