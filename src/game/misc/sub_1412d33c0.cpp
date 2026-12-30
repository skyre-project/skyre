// name: bnet_CallbackHolder_Clone  // src: GUESS (confidence: low) (allocates 0xCE0 object, move-copies embedded callback slot at +8, returns deleter pair)
// Reconstructs sub_1412d33c0: move-clone bnet::Callback into a scoped pointer pair with deleter sub_1412d0580.
#include "types/Callback.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1412d33c0_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412d33c0_res;

namespace {
// Struct_1412d33c0_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412d33c0_clone {
    void* vtbl;                        // 00  src: GUESS (medium)
    __int64 storedCallback;                      // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned char params[0xC60];         // 78  src: GUESS (medium)
    unsigned char unkCD8;               // CD8
    unsigned char _pad_CD9[0x7];
};
static_assert(sizeof(Struct_1412d33c0_clone) == 0xCE0, "Struct_1412d33c0_clone layout");
}

namespace {
// Struct_1412d33c0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412d33c0_out {
    long long clone;                    // 00  src: GUESS (low)
    long long deleter;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d33c0_out) == 0x10, "Struct_1412d33c0_out layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char vtbl_141ae1758[];
extern "C" char vtbl_141ae1778[];
extern "C" char* bnet_CallbackParams_CallbackParams_MoveText(void* self, void* a2);  // 1412d15b0
extern "C" void* bnet_std_Functional_assign_d1d10(void* target, void* source);  // 1412d1d10
extern "C" void* bnet_DeleteObject_d0580(void* p);  // 1412d0580

namespace {
struct TempHolder {
    __int64 ptr;
    void (*del)(__int64);
    ~TempHolder() {
        if (del)
            del(ptr);
    }
};
}  // namespace

extern "C" __int64* sub_1412d33c0(Callback* self /* src: GUESS (medium) */, Struct_1412d33c0_out* out /* src: GUESS (medium) */) {
    Struct_1412d33c0_clone* clone = (Struct_1412d33c0_clone*)g_bnet_ModDetails_dtor_pItem(0xCE0);  // src: GUESS (medium) (new 0xCE0-byte object)
    clone->vtbl = vtbl_141ae1758;
    __int64* dst = &clone->storedCallback;  // src: GUESS (medium) (embedded callback slot)
    dst[0] = 0;
    dst[1] = 0;
    Struct_1412d33c0_out* srcSlot = (Struct_1412d33c0_out*)&self->storedCallback;  // src: GUESS (medium) (source callback slot)
    if (dst != (__int64*)srcSlot) {
        __int64 rcx = srcSlot->clone;  // src: GUESS (low) (inline-storage object pointer)
        if (rcx && rcx == (__int64)((__int64*)srcSlot + 2)) {
            // source uses inline storage: move it into the destination
            TempHolder tmp;  // src: GUESS (low) (scoped guard for moved-from result)
            typedef __int64* (*MoveFn)(__int64, TempHolder*, char*, unsigned int);
            Opaque_1412d33c0_res* res = (Opaque_1412d33c0_res*)(*(MoveFn*)(*(__int64*)rcx + 0x18))(rcx, &tmp, (char*)(dst + 2), 0x60);  // src: GUESS (low) (virtual move into dst)
            bnet_std_Functional_assign_d1d10(dst, res);
            if (tmp.del)
                tmp.del(tmp.ptr);
            tmp.del = nullptr;
            tmp.ptr = 0;
            typedef void (*CleanFn)(__int64);
            CleanFn fn = (CleanFn)srcSlot->deleter;  // src: GUESS (low) (source deleter)
            srcSlot->deleter = 0;
            s64* owned = (s64*)srcSlot->clone;  // src: GUESS (low) (source payload)
            srcSlot->clone = 0;
            if (fn) {
                fn((__int64)owned);
                fn(0);
            }
        } else {
            bnet_std_Functional_assign_d1d10(dst, srcSlot);
        }
    }
    bnet_CallbackParams_CallbackParams_MoveText(&clone->params, &self->params);
    clone->unkCD8 = self->unkCD8;
    clone->vtbl = vtbl_141ae1778;
    out->clone = (__int64)clone;
    out->deleter = (__int64)&bnet_DeleteObject_d0580;
    return (__int64*)out;  // src: GUESS (low)
}
