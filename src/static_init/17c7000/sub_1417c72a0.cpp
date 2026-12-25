// name: UnregisterSteamCallbacks  // src: GUESS (confidence: low) (re-stamps vtable pointers, conditionally calls unregister thunks on each global, then tail-calls a c)
// sub_1417c72a0: unregister Steam call-result/callbacks (vtable re-stamp + conditional unregister), tail-call sub_1415990f0
#include "global_names.h"  // global names
struct Opaque_1417c72a0_v;
extern "C" void sub_1415990f0(char* a);
extern "C" void (*DAT_1417c93c0)(void*);
extern "C" void (*DAT_1417c93c8)(void*);
extern "C" char DAT_141b51828[];
extern "C" char DAT_141b51800[];
extern "C" char DAT_141b517d8[];
extern "C" char DAT_1436992d0[];
extern "C" void* DAT_143699470;
extern "C" void* DAT_143699480;
extern "C" void* DAT_143699448;
extern "C" unsigned char DAT_143699450;
extern "C" void* DAT_143699420;
extern "C" unsigned char DAT_143699428;
extern "C" void* DAT_1436993f8;
extern "C" unsigned char DAT_143699400;

extern "C" void sub_1417c72a0()
{
    DAT_143699470 = (void*)CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_vftable;
    if (DAT_143699480) {
        DAT_1417c93c0((void*)&DAT_143699470);
        DAT_143699480 = 0;
    }
    DAT_143699448 = (void*)CCallbackImpl_8_vftable;
    if (DAT_143699450 & 1)
        DAT_1417c93c8((void*)&DAT_143699448);
    Opaque_1417c72a0_v* v = (Opaque_1417c72a0_v*)((void*)CCallbackImpl_1_vftable);
    DAT_143699420 = v;
    if (DAT_143699428 & 1)
        DAT_1417c93c8((void*)&DAT_143699420);
    DAT_1436993f8 = v;
    if (DAT_143699400 & 1)
        DAT_1417c93c8((void*)&DAT_1436993f8);
    sub_1415990f0(g_BSWin32SystemUtility);
}
