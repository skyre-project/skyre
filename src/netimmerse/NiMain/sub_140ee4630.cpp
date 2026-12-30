// name: NiWaitHandle::Release  // src: GUESS (confidence: low) (waits on a handle, decrements a counter, releases the held object at +0x2f0, resets state at +0x2d8)
#include "polymorphic_object.h"
#include <intrin.h>
// Releases the held wait-handle/object at +0x2f0, resets state at +0x2d8, returns flag at +0x2dc.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ee4630_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee4630_base {
    unsigned char _pad_0[0x2D8];
    int state;                         // 2D8  src: GUESS (low)
    unsigned char isSucceeded;               // 2DC  src: GUESS (low)
    unsigned char _pad_2DD[0x13];
    void* thread;  // 2F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee4630_base) == 0x2F8, "Struct_140ee4630_base layout");
}
extern "C" unsigned int NiThread_Resume_Thunk(void*);  // 140eaffc0
extern "C" long DAT_1420cedd0;
extern "C" void* DAT_1420cedd8;
extern "C" unsigned char sub_140ee4630(Struct_140ee4630_base* self /* src: GUESS (high) */) {
    Struct_140ee4630_base* base = self;  // src: GUESS (medium)
    int state = base->state;  // src: GUESS (medium)
    if (state == 4) {
        NiThread_Resume_Thunk(base->thread);
        base->state = 1;
    } else if ((unsigned)(state - 1) > 1) {
        return base->isSucceeded;
    }
    if (WaitForSingleObject(g_StaticInit_CreateSemaphore_ptr, 0xFFFFFFFF) != 0x102)
        _InterlockedDecrement(&g_ExecuteAndSignalCompletion_int);
    void** held = (void**)base->thread;  // src: GUESS (medium)
    if (held)
        ((PolymorphicObject*)held)->DeletingDtor(1);
    base->thread = 0;
    base->state = 0;
    return base->isSucceeded;
}
