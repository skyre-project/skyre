// name: TESObjectREFR_GetHandle  // src: GUESS (confidence: medium) (zeroes out-handle, creates handle via CreateRefHandle for valid refs, else returns a global handle c)
// sub_140530b30: zero *a1; if a2 is null or a2->+0x28 & 0x3FF != 0 store via sub_14017e640, else store DAT_14219e55c; return a1.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" unsigned int DAT_14219e55c;

extern "C" unsigned int* sub_140530b30(unsigned int* outHandle /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */) {
    unsigned int handle;  // src: GUESS (medium)
    *outHandle = 0;
    // Null refs, or refs whose low ref-count bits are set, get a freshly created handle.
    if (!((long long)refr) || (refr->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, refr);
        *outHandle = handle;
        return outHandle;  // src: GUESS (low)
    }
    *outHandle = BSUntypedPointerHandle_16_10_hNull;
    return outHandle;  // src: GUESS (low)
}
