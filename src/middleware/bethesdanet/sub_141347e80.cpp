// name: bnet::Client::CreateHttpWorkers  // src: GUESS (confidence: medium) (Allocates count*0x8698 bytes and initializes each 0x8698-byte element via HttpWorker::HttpWorker)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates count*0x8698 bytes and initializes each 0x8698-byte element via sub_1413e3ae0.
#include "global_names.h"  // global names

namespace {
// Struct_141347e80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141347e80_self {
    unsigned char _pad_0[0x55A8];
    unsigned int unk55A8;  // 55A8
    unsigned char _pad_55AC[0x4];
    unsigned long long unk55B0;         // 55B0
    unsigned char unk55B8[0x8];         // 55B8  src: SHAPE (embedded object: address only)
    unsigned char unk55C0[0x8];         // 55C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141347e80_self) == 0x55C8, "Struct_141347e80_self layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void sub_1413e3ae0(void* elem, void* self, unsigned int n, unsigned long long p, unsigned char flag, void* q, void* r);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141347e80(Struct_141347e80_self* self, unsigned long long count /* src: GUESS (low) */) {
    char* result = (char*)g_bnet_ModDetails_dtor_pItem(0x8698 * count);
    unsigned long long i = 0;
    char* base = result;
    if (count) {
        do {
            bool isWorker = (i != 0) || (count == 1);
            unsigned char workerFlag = 1;
            if (isWorker)
                workerFlag = 0xFF;
            sub_1413e3ae0(base + 0x8698 * i, self, self->unk55A8, self->unk55B0, workerFlag, &self->unk55C0, &self->unk55B8);
            i++;
        } while (i < count);
        return base;
    }
    return result;
}
