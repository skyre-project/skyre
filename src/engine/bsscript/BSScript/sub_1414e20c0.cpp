// name: BSScript::ObjectTypeInfo::ForEachState<<lambda_dfe4efeb2506a5f826865d39b34d8840> >  // src: FO4_PDB (??$ForEachState@V<lambda_dfe4efeb2506a5f826865d39b34d8840>@@@ObjectTypeInfo@BSScript@@QEBA?AW4ForEachResult@BSContainer@@AEAV<lambda_dfe4efeb2506a5f826865d39b34d8840>@@W4ParentTraversalOrder@01@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.8, 5.8 above the next one)
// sub_1414e20c0: Iterate 0x10-byte entries in type record and parent chain via sub_1414e23c0
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e20c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e20c0_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414e20c0_ctx) == 0x8, "Struct_1414e20c0_ctx layout");
}

namespace {
// Struct_1414e20c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e20c0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1414e20c0_self) == 0x38, "Struct_1414e20c0_self layout");
}

extern "C" unsigned int sub_1414e23c0(void* a1, const void* a2, void* a3, unsigned int a4);
extern "C" unsigned int sub_1414e20c0(Struct_1414e20c0_self* self /* src: GUESS (medium) */, Struct_1414e20c0_ctx* ctx /* src: GUESS (medium) */, unsigned int pass /* src: GUESS (medium) */);
extern "C" const char* DAT_1433d3b50;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1414e20c0(Struct_1414e20c0_self* self /* src: GUESS (medium) */, Struct_1414e20c0_ctx* ctx /* src: GUESS (medium) */, unsigned int pass /* src: GUESS (medium) */) {
    if ((self->unk20 & 3) != 3)
        return 1;

    // Walk the parent chain first on the initial pass.
    if (pass == 0) {
        Struct_1414e20c0_self* parent = (Struct_1414e20c0_self*)self->unk10;  // src: GUESS (high) [retyped parent -> Struct_1414e20c0_self: GUESS (confidence: low), read off the code]
        if (parent)
            sub_1414e20c0(parent, ctx, pass);
    }

    unsigned int res = sub_1414e23c0(self, &sEmptyStateNameC_3, ctx->unk00, 1);  // src: GUESS (medium)

    uint32_t packedCounts = self->unk24;  // src: GUESS (medium)
    uint32_t packedFlags = self->unk20;  // src: GUESS (medium)
    uint32_t packedRange = self->unk28;  // src: GUESS (medium)

    u64 c = 3ULL * ((packedCounts >> 10) & 0x3FF) + (packedCounts & 0x3FF);  // src: GUESS (low)
    uint64_t idx = 3ULL * c  // src: GUESS (low)
                   + 2ULL * ((packedFlags >> 8) & 0x3FF) + ((packedCounts >> 20) & 0x1FF) + ((packedFlags >> 2) & 0x3F) + (packedRange & 0x7FF);

    char* cur = (char*)&((unsigned long long*)self->unk30)[idx];  // src: GUESS (low)
    char* end = cur + 0x10ULL * ((packedRange >> 11) & 0x7F);  // src: GUESS (low)

    for (; cur != end && res == 1; cur += 0x10) {
        res = sub_1414e23c0(self, cur, ctx->unk00, res);
    }

    // Second pass continues up the parent chain while still successful.
    if (pass == 2) {
        Struct_1414e20c0_self* parent = (Struct_1414e20c0_self*)self->unk10;
        if (parent && res == 1)
            return sub_1414e20c0(parent, ctx, pass);
    }
    return res;
}
