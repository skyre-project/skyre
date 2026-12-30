// EffectSetting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EffectSetting.h
#include "types/BGSSoundDescriptorForm.h"
#include <stdint.h>
#include "types/BGSProjectile.h"
#include "types/Struct_14014b6d0.h"
#include "types/EffectSetting.h"
#include "types/Struct_14014b700.h"
#include "types/Struct_14014b780.h"
#include "types/Struct_140560f80.h"
#include "types/BGSImpactDataSet.h"
#include "types/TESForm.h"
namespace {
struct Entry {
    uint32_t key;
    uint32_t pad;
    void* value;
};

struct Container {
    char pad0[0x168];
    Entry* data;
    uint64_t unk170;
    uint32_t size;
};
}
namespace {
// Struct_14014b6a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b6a0_p {
    unsigned char _pad_0[0x30];
    unsigned long long alt;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14014b6a0_p) == 0x38, "Struct_14014b6a0_p layout");
}
namespace {
// Struct_14014b6a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14014b6a0_self {
    unsigned char _pad_0[0xC8];
    unsigned long long projectile;  // C8  src: GUESS (medium)
    unsigned char _pad_D0[0x38];
    unsigned long long dualCastData;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014b6a0_self) == 0x110, "Struct_14014b6a0_self layout");
}
struct Opaque_14014b6d0_result;
struct Opaque_14014b6d0_overridePtr;
struct Opaque_14014b700_result;
struct Opaque_14014b700_over;
// Opaque_14014b740_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14014b740_r;
namespace {
// Struct_14014b740_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b740_p {
    unsigned char _pad_0[0x20];
    void* hitEffectArt;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014b740_p) == 0x28, "Struct_14014b740_p layout");
}
namespace {
// Struct_14014b740_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b740_q {
    unsigned char _pad_0[0x48];
    void* hitEffectArt;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014b740_q) == 0x50, "Struct_14014b740_q layout");
}

// sub_14014b570  name: EffectSetting::GetSound  // src: FO4_PDB (EffectSetting::GetSound, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.912), agrees with candidate rank 1)
// sub_14014b570: look up a pointer value by 32-bit key in the array at +0x168/+0x178
BGSSoundDescriptorForm* EffectSetting::GetSound(uint32_t key) {
    SKD_FN(14014b570);
    const Container* self = (const Container*)this;
    BGSSoundDescriptorForm* result = nullptr;
    uint32_t i = 0;
    do {
        if (i >= self->size)
            break;
        Entry* data = self->data;
        if (data[i].key == key)
            result = (BGSSoundDescriptorForm*)data[i].value;
        ++i;
    } while (!result);
    return result;
}

// sub_14014b6a0  name: EffectSetting::GetProjectile  // src: FO4_PDB (EffectSetting::GetProjectile, Diaphora partial match (Local affinity, ratio 0.740), agrees with candidate rank 1)
// sub_14014b6a0: returns *(this + 0xC8), or *(*(this + 0x108) + 0x30) when flag is set and non-null
BGSProjectile* EffectSetting::GetProjectile(bool useOverride) {
    SKD_FN(14014b6a0);
    const Struct_14014b6a0_self* self = (const Struct_14014b6a0_self*)this;
    BGSProjectile* result = (BGSProjectile*)self->projectile;  // src: GUESS (confidence: low) (read off the code: result -> BGSProjectile)
    if (useOverride) {
        const Struct_14014b6a0_p* p = (Struct_14014b6a0_p*)self->dualCastData;
        if (p) {
            BGSProjectile* alt = (BGSProjectile*)p->alt;
            if (alt)
                result = alt;
        }
    }
    return result;
}

// sub_14014b6d0  name: EffectSetting::GetExplosion  // src: FO4_PDB (EffectSetting::GetExplosion, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_14014b6d0: returns override pointer at [this+0x108]+0x38 when flag is set and non-null, else [this+0xD0]
void* EffectSetting::GetExplosion(bool useOverride) {
    SKD_FN(14014b6d0);
    Opaque_14014b6d0_result* result = (Opaque_14014b6d0_result*)(this->data).explosion;
    if (useOverride) {
        Struct_14014b6d0* sub = (Struct_14014b6d0*)(this->data).dualCastData;
        if (sub) {
            Opaque_14014b6d0_overridePtr* overridePtr = (Opaque_14014b6d0_overridePtr*)(sub->unk38);
            if (overridePtr)
                result = (Opaque_14014b6d0_result*)(overridePtr);
        }
    }
    return result;
}

// sub_14014b700  name: EffectSetting::GetEffectShader  // src: FO4_PDB (order: between 14014b6d0 and 14014b7b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 53)
// sub_14014b700: returns sub-object pointer from +0x120->+0x28 or +0x98, optionally overridden by +0x108->+0x40
void* EffectSetting::GetEffectShader(bool useOverride) {
    SKD_FN(14014b700);
    EffectSetting* p = this;
    Struct_14014b700* sub1 = (Struct_14014b700*)(p->data).hitVisuals;
    Opaque_14014b700_result* result = (Opaque_14014b700_result*)(sub1 ? sub1->unk28 : *(void**)&(p->data).effectShader);
    if (useOverride) {
        Struct_14014b6d0* sub2 = (Struct_14014b6d0*)(p->data).dualCastData;
        if (sub2) {
            Opaque_14014b700_over* over = (Opaque_14014b700_over*)(sub2->unk40);
            if (over)
                result = (Opaque_14014b700_result*)(over);
        }
    }
    return result;
}

// sub_14014b740  name: EffectSetting::GetHitEffectArt  // src: FO4_PDB (order: between 14014b700 and 14014b7b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 57, here 53)
// sub_14014b740: resolves a pointer from +0x120/+0x20 or +0xf0, optionally overridden by +0x108/+0x48
void* EffectSetting::GetHitEffectArt(bool useOverride) {
    SKD_FN(14014b740);
    Struct_14014b740_p* p = (Struct_14014b740_p*)(this->data).hitVisuals;
    void* result = p ? p->hitEffectArt : (*(void**)&(this->data).hitEffectArt);
    if (useOverride) {
        Struct_14014b740_q* q = (Struct_14014b740_q*)(this->data).dualCastData;
        if (q) {
            Opaque_14014b740_r* r = (Opaque_14014b740_r*)q->hitEffectArt;
            if (r)
                result = r;
        }
    }
    return result;
}

// sub_14014b780  name: EffectSetting::GetImpactDataSet  // src: FO4_PDB (order: between 14014b740 and 14014b7b0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 39, here 35)
// sub_14014b780: conditional pointer getter (+0xF8 or (*(+0x108))->+0x50)
Struct_140560f80* EffectSetting::GetImpactDataSet(bool useChild /* src: GUESS (low) */) {
    SKD_FN(14014b780);
    BGSImpactDataSet* primary = (this->data).impactDataSet;  // src: GUESS (medium)
    if (useChild) {
        EffectSetting* child = (EffectSetting*)(this->data).dualCastData;  // src: GUESS (medium)
        if (child) {
            // +0x50 is outside the typed members of EffectSetting, so the offset stays raw.
            Struct_14014b780* childValue = (Struct_14014b780*)*(void**)&child->numKeywords;  // src: GUESS (medium)
            if (childValue)
                return (Struct_140560f80*)childValue;  // src: GUESS (low)
        }
    }
    return (Struct_140560f80*)primary;  // src: GUESS (low)
}

// sub_14014b4f0  name: EffectSetting::GetAssociatedKeyword  // src: FO4_PDB (EffectSetting::GetAssociatedKeyword; confidence: high; stands at the same place in 3 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned long long EffectSetting::GetAssociatedKeyword() {
    SKD_FN(14014b4f0);
    char* a = (char*)this;
    char* keyword = *(char**)(a + 0x70);
    if ((unsigned long long)(unsigned long long)(keyword) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char formType = *(unsigned char*)(keyword + 0x1a);
    if (formType == 0x4u) {
        return (unsigned long long)(unsigned long long)(keyword);
    }
    return (unsigned long long)(0);
}

// sub_14014b7e0  name: EffectSetting::IsHitEffectArtScaleOverridden  // src: FO4_PDB (EffectSetting::IsHitEffectArtScaleOverridden; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned char EffectSetting::IsHitEffectArtScaleOverridden() {
    SKD_FN(14014b7e0);
    char* a = (char*)this;
    char* artRecord = *(char**)(a + 0x108);
    if ((unsigned long long)(unsigned long long)(artRecord) == 0) {
        return 0;
    }
    unsigned long long artSource = *(unsigned long long*)(artRecord + 0x48);
    if (artSource == 0) {
        return 0;
    }
    unsigned char recordFlags = *(unsigned char*)(artRecord + 0x58);
    if ((recordFlags & 0x1u) != 0) {
        return 0;
    }
    return 0x1u;
}

// sub_14014b840  name: EffectSetting::IsExplosionScaleOverridden  // src: FO4_PDB (EffectSetting::IsExplosionScaleOverridden; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned char EffectSetting::IsExplosionScaleOverridden() {
    SKD_FN(14014b840);
    char* a = (char*)this;
    char* explosion = *(char**)(a + 0x108);
    if ((unsigned long long)(unsigned long long)(explosion) == 0) {
        return 0;
    }
    unsigned long long object = *(unsigned long long*)(explosion + 0x38);
    if (object == 0) {
        return 0;
    }
    unsigned int flags = *(unsigned int*)(explosion + 0x58);
    if (((unsigned char)((unsigned int)(flags >> 2)) & 0x1u) != 0) {
        return 0;
    }
    return 0x1u;
}
