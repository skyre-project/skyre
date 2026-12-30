// name: std::make_shared<bnet::Subscription>_1414179b0  // src: GUESS (confidence: medium) (Allocates a 0x30-byte refcounted node, copies a shared-ptr pair, calls Subscription::Subscription, returns out-pair in a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414179b0: cloned from sub_141417aa0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates a 0x30-byte refcounted node, copies a shared-ptr pair, calls sub_141417c50, returns out-pair in a1.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414179b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414179b0_v10 {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    unsigned char subscription[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414179b0_v10) == 0x18, "Struct_1414179b0_v10 layout");
}

namespace {
// Struct_1414179b0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414179b0_v12 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414179b0_v12) == 0xC, "Struct_1414179b0_v12 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b11ed8[];
extern "C" long long Subscription_ctor(long long self, long long* session, long long counter, short system, short message, short version);  // 141417c50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1414179b0(long long* out /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, long long* a3, long long counter /* src: GUESS (medium) */, unsigned short* system /* src: GUESS (medium) */, short* message /* src: GUESS (medium) */, short* version /* src: GUESS (medium) */) {
    try {
        Struct_1414179b0_v10* newBlock = (Struct_1414179b0_v10*)g_bnet_ModDetails_dtor_pItem(0x30);
        newBlock->useCount = 1;
        newBlock->weakCount = 1;
        newBlock->unk00 = DAT_141b11ed8;
        char* unk10 = (char*)&newBlock->subscription;
        ((void**)unk10)[0] = 0;
        ((void**)unk10)[1] = 0;
        ((void**)unk10)[2] = 0;
        ((void**)unk10)[3] = 0;
        Struct_1414179b0_v12* controlBlock = (Struct_1414179b0_v12*)a3[1];
        if (controlBlock) {
            _InterlockedIncrement((volatile long*)&controlBlock->useCount);
            controlBlock = (Struct_1414179b0_v12*)a3[1];
        }
        long long session[2];
        session[0] = a3[0];
        session[1] = (long long)controlBlock;
        Subscription_ctor((long long)unk10, session, counter, *system, *message, *version);
        out[0] = (long long)unk10;
        out[1] = (long long)newBlock;
        return out;
    } catch (...) {
        throw;
    }
}
