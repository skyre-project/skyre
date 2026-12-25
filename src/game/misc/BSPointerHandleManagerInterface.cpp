// BSPointerHandleManagerInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPointerHandleManagerInterface.h
#include "types/BSPointerHandleManagerInterface.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);

// sub_140240f50  name: BSPointerHandleManagerInterface::GetHandle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140240f50 -- out-param version of the handle getter: if (obj && !(obj->+0x28 & 0x3ff)) *out = DAT_14219e55c; else sub_14017e640(out, obj); return out.
unsigned* BSPointerHandleManagerInterface::GetHandle(TESObjectREFR* obj /* src: GUESS (high) */) {
    SKD_FN(140240f50);
    unsigned* out /* src: GUESS (high) */ = (unsigned*)this;
    // Null or refcount-masked-zero case uses the cached invalid handle; otherwise build a real handle.
    if (obj != 0 && (obj->_refCount & 0x3ff) == 0) {
        *out = BSUntypedPointerHandle_16_10_hNull;
        return out;
    }
    CreateRefHandle(out, obj);
    return out;
}
