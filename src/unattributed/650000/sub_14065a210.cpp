// name: UpdateGlobalObjectFloatParam  // src: GUESS (confidence: low) (gated by global flags and self+0x16, forwards a global float to an object at global+0x100)
// sub_14065a210: unless (DAT_1432303b3 set and DAT_143230520 clear) or a1->+0x16 is set, take the object at
// (DAT_1432303b8)->+0x100 and, if present, tail-call sub_140411ec0(obj, DAT_143230524) (float in xmm1).
#include "types/Main.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1432303b3;
extern "C" unsigned char DAT_143230520;
extern "C" TES* DAT_1432303b8;  // class: TES (te: singleton (methods retail calls on it + heap scan))
extern "C" float DAT_143230524;

extern "C" void sub_14065a210(Main* self /* src: GUESS (medium) */, void* /*rdx passes through, unused by the callee*/) {
    if (Main_bInMenuMode && !g_Main_OnIdle_flag) return;
    if (self->freezeTime) return;
    Sky* obj = (Sky*)(*(char**)&g_tes->sky);  // src: GUESS (medium)
    if (obj) obj->Update(Main_fFrameAnimTime);
}
