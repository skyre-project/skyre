// name: bnet::JobQueueSet::Push_1412fc3c0  // src: GUESS (confidence: medium) (lock three critical sections, append a 16-byte record (or call slow path), unlock)
// sub_1412fc3c0: lock three critical sections, append a 16-byte record (or call slow path), unlock.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412fc3c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc3c0_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fc3c0_a1) == 0x58, "Struct_1412fc3c0_a1 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void std_vector_Emplace_reallocate_f8870(void*, void*, void*);  // 1412f8870

extern "C" void sub_1412fc3c0(Struct_1412fc3c0_a1* self /* src: GUESS (medium) */, unsigned long long* item /* src: GUESS (medium) */) {
    char* unk10 = (char*)&self->unk10;
    ((void (*)(void*))bnet_CriticalSection_Lock)(unk10);
    char* unk50 = (char*)&self->unk50;
    ((void (*)(void*))bnet_CriticalSection_Lock)(unk50);
    self = (Struct_1412fc3c0_a1*)((char*)self + ((long long)self->unk08 << 6));
    ((void (*)(void*))bnet_CriticalSection_Lock)(&self->unk10);
    unsigned long long* unk40 = (unsigned long long*)self->unk40;
    if ((unsigned long long*)self->unk48 == unk40) {
        std_vector_Emplace_reallocate_f8870(&self->unk38, unk40, item);
    } else {
        unk40[0] = item[0];
        unk40[1] = item[1];
        item[0] = 0;
        item[1] = 0;
        *(unsigned long long*)&self->unk40 += 0x10;
    }
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->unk10);
    ((void (*)(void*))bnet_CriticalSection_Unlock)(unk50);
    ((void (*)(void*))bnet_CriticalSection_Unlock)(unk10);
}
