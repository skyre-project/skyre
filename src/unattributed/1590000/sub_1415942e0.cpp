// name: InitWorkerThreads  // src: GUESS (confidence: low) (starts two BSThread sub-objects at +0x18/+0x98 with 0x10000 stack, then calls sub_140ce4260 with -1 )
// sub_1415942e0: resets two sub-objects at +0x18 and +0x98 via sub_140ce40a0 / sub_140ce4260.
#include "global_names.h"  // global names
struct BSThread;

namespace {
// Struct_1415942e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415942e0_self {
    unsigned char _pad_0[0x18];
    unsigned char socketThread[0x80];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char memOpsThread[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415942e0_self) == 0xA0, "Struct_1415942e0_self layout");
}
extern "C" bool BSThread_Initialize(BSThread* self, int stackSize);  // 140ce40a0
extern "C" void BSThread_SetPriority(void*, int);  // 140ce4260
extern "C" void* DAT_1436991f8;
extern "C" void* DAT_143699200;

// Starts/stops two BSThread-style sub-objects embedded at +0x18 and +0x98.
// sub_140ce40a0 is BSThread::Start; the third argument (a DAT_ global) is passed through the cast.
extern "C" void sub_1415942e0(Struct_1415942e0_self* self /* src: GUESS (medium) */) {
    ((bool (*)(char*, int, void*))BSThread_Initialize)((char*)&self->socketThread, 0x10000, g_strBSSysMonSocket);
    BSThread_SetPriority(&self->socketThread, -1);
    ((bool (*)(char*, int, void*))BSThread_Initialize)((char*)&self->memOpsThread, 0x10000, g_strBSSysMonMemOps);
    BSThread_SetPriority(&self->memOpsThread, -1);
}
