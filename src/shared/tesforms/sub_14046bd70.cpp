// name: TESObjectREFR_SetRefHandleAt0x60  // src: GUESS (confidence: low) (Calls CreateRefHandle on ref, stores the handle at target+0x60, else uses a cached global)
// sub_14046bd70: store a 32-bit value (global or sub_14017e640 result) into obj+0x60 and return it.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14046bd70_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046bd70_target {
    unsigned char _pad_0[0x60];
    unsigned int cached;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14046bd70_target) == 0x68, "Struct_14046bd70_target layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int DAT_14219e55c;

extern "C" long long sub_14046bd70(Struct_14046bd70_target* target /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    // Null or refcount-flagged refs take the handle path; otherwise use the cached global.
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned handle;  // src: GUESS (medium) -- out-param filled by CreateRefHandle
        CreateRefHandle(&handle, ref);
        unsigned result = handle;  // src: GUESS (low)
        target->cached = result;
        return result;
    }
    unsigned cached = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    target->cached = cached;
    return cached;  // src: GUESS (low)
}
