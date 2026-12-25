// name: TESObjectREFR::GetHandle  // src: GUESS (confidence: medium) (returns a null handle when refcount low bits are zero, otherwise resolves via sub_14017e4b0)
// sub_14036d8a0 -- handle-of(obj): null handle for obj with a clear low-10 refcount field, else resolve via sub_14017e4b0.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" int DAT_14219e55c;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" int* sub_14036d8a0(int* out /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (high) */) {
    if (obj != nullptr && (obj->_refCount & 0x3ff) == 0) {
        *out = BSUntypedPointerHandle_16_10_hNull;
        return out;
    }
    BSPointerHandleManager_GetHandle(out, obj);
    return out;
}
