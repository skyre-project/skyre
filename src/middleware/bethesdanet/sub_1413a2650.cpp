// name: bnet::Wallet::NewServerlessResponse  // src: GUESS (confidence: low) (Allocates a 0xD0-byte record, zeroes its header/body fields, and returns it)
// Allocates a 0xD0-byte record, zeroes its header/body fields, and returns it.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413a2650_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a2650_v0 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x2F];          // 21  src: SHAPE (embedded object: address only)
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    unsigned char unk70;                // 70
    unsigned char _pad_71[0x4F];
    long long unkC0;                    // C0
    long long unkC8;                    // C8
};
static_assert(sizeof(Struct_1413a2650_v0) == 0xD0, "Struct_1413a2650_v0 layout");
}

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* DAT_143356368;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413a2650(void) {
    Struct_1413a2650_v0* stateBlock = (Struct_1413a2650_v0*)((void* (*)(unsigned long long))(g_bnet_ModDetails_dtor_pItem))(0xD0);
    crt_memset(&stateBlock->unk21, 0, 0xAF);
    stateBlock->unk00 = 0;
    stateBlock->unk08 = 0;
    stateBlock->unk10 = 0;
    stateBlock->unk18 = 0;
    stateBlock->unk20 = 0;
    _ReadWriteBarrier();
    stateBlock->unk08 = stateBlock->unk00;
    stateBlock->unk50 = 0;
    stateBlock->unk58 = 0;
    stateBlock->unk60 = 0;
    stateBlock->unk68 = 0;
    stateBlock->unk70 = 0;
    _ReadWriteBarrier();
    stateBlock->unk58 = stateBlock->unk50;
    stateBlock->unkC0 = 0;
    stateBlock->unkC8 = 0;
    return stateBlock;
}
