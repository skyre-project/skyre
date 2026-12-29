#include "global_names.h"
// name: bnet::Account::RetrieveTask::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the vtables, releases callback and request and by the flag frees 0x178 bytes)

namespace {
// Struct_1413b68a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b68a0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x18];
    void* unk140;                       // 140
    void* unk148;                       // 148
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    void* unk158;                       // 158
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413b68a0_self) == 0x168, "Struct_1413b68a0_self layout");
}
extern "C" char DAT_141b05848[];
extern "C" char DAT_141b05898[];
extern "C" char DAT_141b058a8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

// Scalar-deleting destructor: resets vptrs, releases members, optional sized delete when flags&1.
extern "C" void* sub_1413b68a0(Struct_1413b68a0_self* self, int flags) {
    *(void**)self = DAT_141b05848;
    self->unk18 = DAT_141b05898;
    self->unk120 = DAT_141b058a8;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*f)(void*) = *(void (**)(void*))(&self->unk160);
    if (f)
        f(self->unk158);
    self->unk158 = nullptr;
    void (*g)(void*) = *(void (**)(void*))(&self->unk150);
    if (g)
        g(self->unk148);
    self->unk148 = nullptr;
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x178);
    return self;
}
