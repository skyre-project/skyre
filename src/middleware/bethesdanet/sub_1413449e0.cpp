// name: bnet::JobThread::Start  // src: GUESS (confidence: medium) (Allocates a 0x18 object (vtable + 2 fields) into *self, zeroes self+8/+0x10, stores bnet::Thread::Start result at self+0x18; returns self)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x18 object (vtable + 2 fields) into *self, zeroes self+8/+0x10, stores sub_141385700 result at self+0x18; returns self.
#include "global_names.h"  // global names

namespace {
// Struct_1413449e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413449e0_self {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_1413449e0_self) == 0x14, "Struct_1413449e0_self layout");
}
extern "C" char DAT_141af1cc8[];
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Thread_Start(void*, unsigned long long, int, const char*);  // 141385700

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413449e0(Struct_1413449e0_self* self, long long* functionPtr /* src: GUESS (medium) */, long long* argumentPtr /* src: GUESS (medium) */, unsigned long long* a4, int* a5, const char* threadName /* src: GUESS (medium) */) {
    unsigned long long affinity = *a4;
    long long argument = *argumentPtr;
    long long function = *functionPtr;
    int priority = *a5;
    void** copy = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    copy[0] = bnet_JobThread_Function_vftable;
    copy[1] = (void*)function;
    copy[2] = (void*)argument;
    ((void**)self)[0] = copy;
    ((void**)self)[1] = 0;
    self->unk10 = 0;
    ((void**)self)[3] = bnet_Thread_Start(self, affinity, priority, threadName);
    return (void**)self;
}
