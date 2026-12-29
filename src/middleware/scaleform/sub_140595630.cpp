// name: MarketplaceRequest_Group9_AndFree  // src: GUESS (confidence: low) (sends the platform request sub_1412556f0 in group 9, then frees the text at +8)
// sub_140595630: push {sub_1412556f0,0} record, call global-handle dispatch (EH-wrapped), tail-call on a2+1
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" unsigned long long BNETRequester_StartRequest_f50c0(long long a1, unsigned int requestCode, char* a3, int a4);  // 1405f50c0
extern "C" long long BSPlatform_BSBethesdaPlatform_QuerySubscribed_556f0(void* self, void* a2);  // 1412556f0
extern "C" void* DAT_1432049c0;

extern "C" void sub_140595630(void* unusedArg /* src: GUESS (low) */, void** a2) {
    struct {
        void* fn;
        int v;
    } v4;
    v4.fn = (void*)BSPlatform_BSBethesdaPlatform_QuerySubscribed_556f0;
    v4.v = 0;
    try {
        BNETRequester_StartRequest_f50c0((long long)g_pRequester, 9, (char*)&v4, *(unsigned int*)a2);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull(a2 + 1);
}
