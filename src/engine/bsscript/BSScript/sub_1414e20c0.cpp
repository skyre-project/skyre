// name: BSScript::ObjectTypeInfo::ForEachState<<lambda_dfe4efeb2506a5f826865d39b34d8840> >  // src: GUESS (confidence: medium) (visits the empty state and each named state of the linked data, parents first or last by mode)
// sub_1414e20c0: Iterate 0x10-byte entries in type record and parent chain via sub_1414e23c0
#include <stdint.h>
#include "skd_ints.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e20c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e20c0_ctx {
    void* functor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e20c0_ctx) == 0x8, "Struct_1414e20c0_ctx layout");
}

namespace {
// BSScript__ObjectTypeInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::ObjectTypeInfo at the same offsets
}

extern "C" unsigned int BSScript_ObjectTypeInfo_ForEachStateFunction_e23c0(void* self, const void* key, void* a3, unsigned int a4);  // 1414e23c0
extern "C" unsigned int sub_1414e20c0(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, Struct_1414e20c0_ctx* ctx /* src: GUESS (medium) */, unsigned int pass /* src: GUESS (medium) */);
extern "C" const char* DAT_1433d3b50;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1414e20c0(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, Struct_1414e20c0_ctx* ctx /* src: GUESS (medium) */, unsigned int pass /* src: GUESS (medium) */) {
    if ((self->linkedValid & 3) != 3)
        return 1;

    // Walk the parent chain first on the initial pass.
    if (pass == 0) {
        BSScript__ObjectTypeInfo* parent = (BSScript__ObjectTypeInfo*)self->parentTypeInfo;  // src: GUESS (high) [retyped parent -> BSScript__ObjectTypeInfo: GUESS (confidence: low), read off the code]
        if (parent)
            sub_1414e20c0(parent, ctx, pass);
    }

    unsigned int res = BSScript_ObjectTypeInfo_ForEachStateFunction_e23c0(self, &sEmptyStateNameC_3, ctx->functor, 1);  // src: GUESS (medium)

    uint32_t packedCounts = self->initialValueCount;  // src: GUESS (medium)
    uint32_t packedFlags = self->linkedValid;  // src: GUESS (medium)
    uint32_t packedRange = self->emptyStateMemberFunctionCount;  // src: GUESS (medium)

    u64 c = 3ULL * ((packedCounts >> 10) & 0x3FF) + (packedCounts & 0x3FF);  // src: GUESS (low)
    uint64_t idx = 3ULL * c  // src: GUESS (low)
                   + 2ULL * ((packedFlags >> 8) & 0x3FF) + ((packedCounts >> 20) & 0x1FF) + ((packedFlags >> 2) & 0x3F) + (packedRange & 0x7FF);

    char* cur = (char*)&((unsigned long long*)self->data)[idx];  // src: GUESS (low)
    char* end = cur + 0x10ULL * ((packedRange >> 11) & 0x7F);  // src: GUESS (low)

    for (; cur != end && res == 1; cur += 0x10) {
        res = BSScript_ObjectTypeInfo_ForEachStateFunction_e23c0(self, cur, ctx->functor, res);
    }

    // Second pass continues up the parent chain while still successful.
    if (pass == 2) {
        BSScript__ObjectTypeInfo* parent = (BSScript__ObjectTypeInfo*)self->parentTypeInfo;
        if (parent && res == 1)
            return sub_1414e20c0(parent, ctx, pass);
    }
    return res;
}
