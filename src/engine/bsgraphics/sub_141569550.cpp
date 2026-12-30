// name: BSShaderProperty_CollectRenderPasses  // src: GUESS (confidence: low) (shared helper called by three GetRenderPasses overrides; fills out[] with passes from table, ctx lis)
// Collects candidate object pointers into a2 (count in a3 limit), tracks *a4 hits, returns final count.
#include "types/BSLight.h"
#include "types/BSShadowLight.h"
#include "types/BSShaderProperty.h"
#include "types/ShadowSceneNode.h"
#include "types/BSShaderLightData.h"
#include <windows.h>
#include <intrin.h>
struct BSLight;
struct BSShaderLightData;
struct BSShaderProperty;
struct BSShadowLight;
struct ShadowSceneNode;

namespace {
// Struct_141569550_entry_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141569550_entry::unk48; class not known)
struct Struct_141569550_entry_unk48 {
    unsigned char _pad_0[0xF4];
    unsigned char flags;  // F4  src: GUESS (low) (field of NiLight)
};
static_assert(sizeof(Struct_141569550_entry_unk48) == 0xF5, "Struct_141569550_entry_unk48 layout");
}

namespace {
// Struct_141569550_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141569550_entry {
    unsigned char _pad_0[0x48];
    Struct_141569550_entry_unk48* unk48;  // 48
    unsigned char _pad_50[0xC];
    int unk5C;  // 5C
};
static_assert(sizeof(Struct_141569550_entry) == 0x60, "Struct_141569550_entry layout");
}

namespace {
// Struct_141569550_flagOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141569550_flagOut {
    char sawSelected;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141569550_flagOut) == 0x8, "Struct_141569550_flagOut layout");
}

extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* a, void* b);  // 14150fee0
extern "C" bool BSShaderProperty_QCanBeAffectedByLight(BSShaderProperty* a, BSLight* b);  // 1414e8350
extern "C" long long sub_141569780(BSShaderLightData* a);

extern "C" unsigned int sub_141569550(BSShaderLightData* ctx /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */, unsigned int* outHits /* src: GUESS (medium) */, ShadowSceneNode* table /* src: GUESS (medium) */, BSShaderProperty* owner /* src: GUESS (low) */, char useFlag /* src: GUESS (low) */, Struct_141569550_flagOut* flagOut /* src: GUESS (low) */, char useMask /* src: GUESS (low) */, int mask /* src: GUESS (low) */) {
    unsigned int limit = maxCount;  // src: GUESS (medium)
    Struct_141569550_flagOut* flagPtr = flagOut;  // src: GUESS (medium)
    void** outPtr = out;  // src: GUESS (medium)
    char* selected;  // src: GUESS (medium)
    unsigned int entryIndex;  // src: GUESS (medium)
    int selectedOffset;  // src: GUESS (low)
    unsigned int count;  // src: GUESS (medium)
    char sawSelected;  // src: GUESS (medium)
    unsigned int tableIndex;  // src: GUESS (medium)
    int bit;  // src: GUESS (medium)
    char* candidate;  // src: GUESS (medium)
    char* candidateCopy;  // src: GUESS (medium)
    unsigned int newSlot;  // src: GUESS (low)
    unsigned int newSlot2;  // src: GUESS (low)
    unsigned int tableLimit;  // src: GUESS (low)
    BSLight* entry;  // src: GUESS (medium)
    char* lastAdded;  // src: GUESS (medium)

    // Pick the primary pass object from the table; a flag bit in owner overrides it.
    if (flagOut->sawSelected)
        selected = (char*)table->sunShadowDirLight;
    else
        selected = (char*)table->sunLight;
    if ((owner->flags & 0x10000000000000ULL) != 0)
        selected = (char*)table->cloudLight;
    entryIndex = 0;
    *out = selected;
    selectedOffset = 0;
    *outHits = 0;
    count = 1;
    if (flagOut->sawSelected)
        selectedOffset = ((BSShadowLight*)selected)->shadowMapCount;
    if (!useFlag)
        goto LABEL_25;
    sawSelected = 0;
    tableLimit = (unsigned int)selectedOffset + 8;
    tableIndex = 0;
    lastAdded = 0;
    if ((unsigned int)selectedOffset == 0xFFFFFFF8u)
        goto LABEL_24;
    bit = 1;
    // Scan table entries gated by the mask bit; add the ones owner accepts.
    while (count < maxCount) {
        if ((!useMask || (bit & mask) == 0) && (bit & (int)ctx->renderPassFlags) == 0)
            goto LABEL_22;
        candidate = (char*)ShadowSceneNode_GetShadowLight_0fee0(table, (char*)(unsigned long long)tableIndex);
        candidateCopy = candidate;
        if (!candidate || candidate == lastAdded)
            goto LABEL_33;
        if (candidate == selected)
            goto LABEL_34;
        if (BSShaderProperty_QCanBeAffectedByLight(owner, (BSLight*)candidate)) {
            newSlot = count++;
            lastAdded = candidateCopy;
            out[newSlot] = candidateCopy;
            ++*outHits;
        } else {
        LABEL_33:
            if (candidateCopy == selected) {
            LABEL_34:
                flagPtr = flagOut;
                if (flagOut->sawSelected)
                    sawSelected = 1;
                goto LABEL_21;
            }
        }
        flagPtr = flagOut;
    LABEL_21:
        maxCount = limit;
    LABEL_22:
        ++tableIndex;
        bit = _rotl(bit, 1);
        if (tableIndex >= tableLimit)
            break;
    }
    outPtr = out;
    entryIndex = 0;
LABEL_24:
    flagPtr->sawSelected = sawSelected;
LABEL_25:
    sub_141569780(ctx);
    // Append entries from ctx's list that are live and not flagged in their owner.
    if (ctx->flags) {
        do {
            if (count >= limit)
                break;
            entry = (BSLight*)((char**)(ctx->lightList))[entryIndex];
            if (!entry || ((int)entry->frustrumCull != 0xFF && (((Struct_141569550_entry_unk48*)entry->light)->flags & 1) == 0)) {
                newSlot2 = count++;
                outPtr[newSlot2] = entry;
            }
            ++entryIndex;
        } while (entryIndex < ctx->flags);
    }
    return count;  // src: GUESS (low)
}
