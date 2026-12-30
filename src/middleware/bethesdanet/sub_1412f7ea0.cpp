// name: bnet::DeleteNetwork  // src: GUESS (confidence: low) (owner teardown; releases hooked object at +0xd9d0, runs member dtors/vptr stores, final hook call)
// sub_1412f7ea0: owner teardown; releases hooked object at +0xd9d0, runs member dtors/vptr stores, final hook call.
#include "global_names.h"  // global names

namespace {
// Struct_1412f7ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f7ea0_self {
    unsigned char _pad_0[0xB7C0];
    unsigned char unkB7C0[0xE8];        // B7C0  src: SHAPE (embedded object: address only)
    void* unkB8A8;                      // B8A8
    unsigned char _pad_B8B0[0x8];
    unsigned char unkB8B8[0x80];        // B8B8  src: SHAPE (embedded object: address only)
    unsigned char unkB938[0x13D0];      // B938  src: SHAPE (embedded object: address only)
    unsigned char unkCD08[0xB20];       // CD08  src: SHAPE (embedded object: address only)
    unsigned char unkD828[0xE8];        // D828  src: SHAPE (embedded object: address only)
    void* unkD910;                      // D910
    unsigned char _pad_D918[0x8];
    unsigned char unkD920[0x80];        // D920  src: SHAPE (embedded object: address only)
    unsigned char unkD9A0[0x30];        // D9A0  src: SHAPE (embedded object: address only)
    void* buffer;                      // D9D0  src: GUESS (low)
    void* unkD9D8;                      // D9D8
    void* unkD9E0;                      // D9E0
};
static_assert(sizeof(Struct_1412f7ea0_self) == 0xD9E8, "Struct_1412f7ea0_self layout");
}
extern "C" char DAT_141ae63e8[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void Thread_dtor(void* p);  // 141385630
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void bnet_FixedVector_dtor_f99b0(void* p);  // 1412f99b0
extern "C" void* bnet_Network_dtor(void* p);  // 141346800

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412f7ea0(Struct_1412f7ea0_self* self) {
    void* result = nullptr;
    if (self) {
        void* buffer = self->buffer;
        if (buffer) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
            self->buffer = nullptr;
            self->unkD9D8 = nullptr;
            self->unkD9E0 = nullptr;
        }
        Thread_dtor(&self->unkD9A0);
        CRT_EHVectorDestructorIterator(&self->unkD920, 0x40, 2, bnet_JobShard_dtor_f9f20);
        self->unkD910 = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)&self->unkD828);
        bnet_FixedVector_dtor_f99b0(&self->unkCD08);
        Thread_dtor(&self->unkB938);
        CRT_EHVectorDestructorIterator(&self->unkB8B8, 0x40, 2, bnet_JobShard_dtor_f9f20);
        self->unkB8A8 = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)&self->unkB7C0);
        result = bnet_Network_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
