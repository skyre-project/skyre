// name: TESObjectREFR::GetHandle  // src: GUESS (confidence: medium) (wraps CreateRefHandle for the slow path, returns a cached handle constant on the fast path)
// sub_140530ae0: zero *out; if rdx null or (rdx+0x28)&0x3ff set, store sub_14017e640 result, else store DAT_14219e55c; return out
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" unsigned DAT_14219e55c;

extern "C" unsigned* sub_140530ae0(unsigned* out /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (high) */) {
    unsigned tmp;  // src: GUESS (medium)
    *out = 0;
    // Null ref, or refCount low bits set: take the slow path via CreateRefHandle.
    if (!((long long)ref) || (ref->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&tmp, ref);
        *out = tmp;
        return out;  // src: GUESS (low)
    }
    *out = BSUntypedPointerHandle_16_10_hNull;
    return out;  // src: GUESS (low)
}
