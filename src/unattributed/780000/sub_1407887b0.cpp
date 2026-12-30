// name: SoundHandle::SoundHandle  // src: GUESS (confidence: low) (Initializes a refcounted object pointer AddRef at +0x28, a tag, and a scale with a global default; t)
// sub_1407887b0: init refcounted handle {ptr, tag, float scale}; if scale==0 use DAT default and maybe apply sub_1408083d0 result
#include "types/VATS.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407887b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407887b0_obj {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407887b0_obj) == 0x30, "Struct_1407887b0_obj layout");
}

namespace {
// Struct_1407887b0_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407887b0_srcPtr {
    void* target;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407887b0_srcPtr) == 0x8, "Struct_1407887b0_srcPtr layout");
}

// Opaque_1407887b0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407887b0_obj;

// Opaque_1407887b0_tag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407887b0_tag;

namespace {
// Struct_1407887b0_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407887b0_handle {
    void* target;                        // 00  src: GUESS (medium)
    void* tag;                        // 08  src: GUESS (medium)
    float scale;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407887b0_handle) == 0x18, "Struct_1407887b0_handle layout");
}

extern "C" float DAT_143275608;
extern "C" void* DAT_1431a5720;

extern "C" void* sub_1407887b0(Struct_1407887b0_handle* handle /* src: GUESS (medium) */, Struct_1407887b0_srcPtr* srcPtr /* src: GUESS (medium) */, Opaque_1407887b0_tag* tag /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    try {
        handle->target = srcPtr->target;
        Opaque_1407887b0_obj* obj = (Opaque_1407887b0_obj*)srcPtr->target;  // src: GUESS (medium)
        if (obj)
            // the handle holds its own reference to obj
            _InterlockedIncrement((volatile long*)((Struct_1407887b0_obj*)obj)->refCount);
        handle->target = obj;
        handle->tag = tag;
        handle->scale = scale;
        if (scale == 0.0f) {
            // scale 0 means "use the global default"
            handle->scale = appTimer_2;
            VATS* ctx = (VATS*)VATS_pInstance;  // src: GUESS (low)
            if (ctx->mode == 4 && obj == (void*)ctx->target) {
                float scaled = ctx->GetTargetUpdateMult();  // src: GUESS (low)
                handle->scale = scaled * handle->scale;
            }
        }
        return handle;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
