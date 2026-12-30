// name: SubmitLightningRequest  // src: GUESS (confidence: low) (forwards request fields to a vfunc on a global instance; sole caller is the lightning tasklet)
// Checked against the retail asm 2026-11-18 (fk04 draft): r8 = word +0x2A, r9 = word +0x28, stack = +8, +0x10, +0x20, +0x18.
// sub_141005640: forwards fields of a1 to vfunc +0x40 on DAT_14331d7c0
#include "types/Struct_141005640.h"
#include "types/BSShaderResourceManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14331d7c0;

extern "C" int64_t sub_141005640(Struct_141005640* self /* src: GUESS (low) */) {
    typedef int64_t (*VFunc)(
        void*,
        uint32_t,
        uint16_t,
        uint16_t,
        uint64_t,
        uint64_t,
        uint64_t,
        uint64_t);

    BSShaderResourceManager* obj = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) global instance whose vtable is called
    VFunc fn = ((VFunc)(*(const BSShaderResourceManager_vtbl**)obj)->CreateDynamicTriShape);  // src: GUESS (medium) vtbl slot 0x40 / 8 = 8; class: GUESS (confidence: medium) (read, not recorded)
    return fn(
        obj,
        1,
        self->unk2A,
        self->unk28,
        self->positions,
        self->unk10,
        self->unk20,
        self->unk18);
}
