// name: bnet::Subscription::Make  // src: GUESS (confidence: low) (Allocates a 0x18-byte object (vtable, a2, a3) into *p, zeroes the slot fields, and stores bnet::Thread::Start(...) result at p+0x18)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x18-byte object (vtable, a2, a3) into *p, zeroes the slot fields, and stores sub_141385700(...) result at p+0x18.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f7940_lpParameter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f7940_lpParameter {
    void* startParameters;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412f7940_lpParameter) == 0x18, "Struct_1412f7940_lpParameter layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141ae6c30[];
extern "C" void* bnet_Thread_Start(void*, void*, int, void*);  // 141385700

extern "C" void* sub_1412f7940(Struct_1412f7940_lpParameter* lpParameter, void* context /* src: GUESS (low) */, void* argument /* src: GUESS (medium) */, void* affinity /* src: GUESS (medium) */, int nPriority, void* a6) {
    void** unk00 = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    unk00[0] = DAT_141ae6c30;
    unk00[1] = context;
    unk00[2] = argument;
    lpParameter->startParameters = unk00;
    ((void**)lpParameter)[1] = 0;
    lpParameter->unk10 = 0;
    ((void**)lpParameter)[3] = bnet_Thread_Start(lpParameter, affinity, nPriority, a6);
    return lpParameter;
}
