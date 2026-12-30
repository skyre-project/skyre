// BSPlatform__BSUploadWithProgressRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUploadWithProgressRequest.h
#include "types/BSPlatform__BSUploadWithProgressRequest.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ad92b8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_BSAsyncRequestBase_dtor_b3560(void* self, unsigned int flags);  // 1412b3560
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610
namespace {
// Struct_1412b3ae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3ae0_self {
    unsigned char _pad_0[0x88];
    unsigned long long totalBytes;           // 88  src: GUESS (medium)
    unsigned long long currentBytes;           // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b3ae0_self) == 0x98, "Struct_1412b3ae0_self layout");
}

// sub_1412b3a80  name: BSPlatform::BSUploadWithProgressRequest::~BSUploadWithProgressRequest  // src: GUESS (confidence: high) (scalar deleting dtor; resets vtable, calls base dtor, frees 0xa0 bytes if flags bit 0)
// sub_1412b3a80: scalar deleting dtor for BSPlatform::BSUploadWithProgressRequest (size 0xa0)
BSPlatform__BSUploadWithProgressRequest* BSPlatform__BSUploadWithProgressRequest::Destruct_1412b3a80(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412b3a80);
    BSPlatform__BSUploadWithProgressRequest* self /* src: GUESS (high) */ = this;
    *(void**)self = BSPlatform_BSUploadWithProgressRequest_vftable;
    BSPlatform_BSAsyncRequestBase_dtor_b3560(self, flags);
    // bit 0 of flags requests freeing the object itself (0xa0 bytes)
    if (flags & 1)
        operator_delete_sized(self, 0xa0);
    return self;
}

// sub_1412b3ac0  name: BSPlatform_InitSubsystemFlag  // src: GUESS (confidence: low) (calls a helper on self+8 then sets flag byte at 0x98 to 1; purpose unclear)
// sub_1412b3ac0: calls sub_1412ed610(this+8), sets this->byte[0x98]=1, returns the call result.
void BSPlatform__BSUploadWithProgressRequest::sub_1412b3ac0() {
    SKD_FN(1412b3ac0);
    bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);
    this->unk98 = 1;
}

// sub_1412b3ae0  name: BSPlatform__BSUploadWithProgressRequest::GetProgress  // src: GUESS (confidence: low) (returns cur/total from two uint64 counters, 0 if empty, capped at 0.95)
// sub_1412b3ae0: progress fraction from uint64 counters at +0x88 and +0x90
// body: MUDCRAB (unmapped/support/FreeFunction_12b3ae0.cpp)
float BSPlatform__BSUploadWithProgressRequest::GetProgress() {
    SKD_FN(1412b3ae0);
    const Struct_1412b3ae0_self* self = (const Struct_1412b3ae0_self*)this;
    const uint64_t total = (uint64_t)self->totalBytes;
    if (total) {
        const uint64_t current = (uint64_t)self->currentBytes;
        if (current < total) {
            const float fraction = (float)current / (float)total;
            return fraction < 0.95f ? fraction : 0.95f;
        }
        return 1.0f;
    }
    return 0.0f;
}
