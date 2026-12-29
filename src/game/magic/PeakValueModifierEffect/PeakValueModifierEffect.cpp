// PeakValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PeakValueModifierEffect.h
#include "types/EffectSetting.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/PeakValueModifierEffect.h"
#include "types/ActiveEffect.h"
#include "types/MagicTarget.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1405da080_found: a record only this function uses, as far as it is known; src: SHAPE (used as PeakValueModifierEffect by the code it comes from or goes to, field names from there)
struct Struct_1405da080_found {
    unsigned char _pad_0[0x98];
    unsigned char next[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405da080_found) == 0xA0, "Struct_1405da080_found layout");
}

namespace {
// Struct_1405d9ec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d9ec0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405d9ec0_node) == 0x10, "Struct_1405d9ec0_node layout");
}

namespace {
// Struct_1405da260_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405da260_cur {
    unsigned char _pad_0[0x7C];
    unsigned int unk7C;  // 7C
    unsigned char _pad_80[0x18];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_1405da260_cur) == 0xA0, "Struct_1405da260_cur layout");
}
extern "C" char DAT_1418fa098[];
extern "C" long long ValueModifierEffect_ClearTargetImpl(ValueModifierEffect* self);  // 1405e6e50
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1421046b8[];
extern "C" char DAT_142103700[];
extern "C" void ValueModifierEffect_OnAdd(__int64 a1, __int64 a2);  // 1405e7050
struct Effect;
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" void ActiveEffect_UpdateEffect(Effect* self, float delta);  // 1405bcde0
namespace {
struct Node {
    char* item;
    Node* next;
};

__forceinline bool test_bit10(unsigned int v) {
    return ((v >> 10) & 1) != 0;
}
}
extern "C" void ActiveEffect_EvaluateConditions_bb470(ActiveEffect* self, float a2, char a3);  // 1405bb470
namespace {
__forceinline bool test_bit15(unsigned int v) {
    return ((v >> 15) & 1) != 0;
}
__forceinline bool test_bit17(unsigned int v) {
    return ((v >> 17) & 1) != 0;
}
__forceinline bool test_bit18(unsigned int v) {
    return ((v >> 18) & 1) != 0;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned g_tlsTag;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&g_tlsTag) {
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1405d9e40  name: PeakValueModifierEffect::PeakValueModifierEffect  // src: FO4_PDB (PeakValueModifierEffect::PeakValueModifierEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.820), agrees with candidate rank 1)
// PeakValueModifierEffect ctor: base ctor, zero +0x98, set vptr, return this
PeakValueModifierEffect* PeakValueModifierEffect::Construct_1405d9e40(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d9e40);
    this->Construct(apCaster, apSpell, (long long)apEffect);
    this->next = nullptr;  // +0x98 cleared before vptr is set
    (*(void**)this) = PeakValueModifierEffect_vftable;
    return this;
}

// sub_1405d9e80  name: PeakValueModifierEffect::~PeakValueModifierEffect  // src: FO4_PDB (order: between 1405d9e40 and 1405d9ec0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 65, here 47)
// PeakValueModifierEffect deleting/base dtor thunk: set vptr, run base dtor, tail-call sub_1405bccd0.
void PeakValueModifierEffect::Destruct() {
    SKD_FN(1405d9e80);
    try {
        (*(const PeakValueModifierEffect_vtbl**)this) = (const PeakValueModifierEffect_vtbl*)PeakValueModifierEffect_vftable;
        this->ClearTarget();
        return this->Destruct_1405bccd0();
    } catch (...) {
        throw;
    }
}

// sub_1405d9ec0  name: PeakValueModifierEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: virtual void ClearTargetImpl() override)
// sub_1405d9ec0: unlink a1 from the effect list at +0x50 (RTTI-matched entries), then tail-call sub_1405e6e50.
long long PeakValueModifierEffect::ClearTargetImpl_1405d9ec0() {
    SKD_FN(1405d9ec0);
    MagicTarget* target = this->target;
    if (target) {
        // walk the target's effect list and unlink this from any RTTI-matched entry
        Struct_1405d9ec0_node* node = (Struct_1405d9ec0_node*)target->GetActiveEffectList();  // src: GUESS (low)
        PeakValueModifierEffect* matched;  // src: GUESS (low)
        do {
            if (!node || !node->unk00)
                break;
            matched = (PeakValueModifierEffect*)RTDynamicCast_a97da(node->unk00, 0, ActiveEffect_TypeDescriptor, PeakValueModifierEffect_TypeDescriptor, 0);  // src: GUESS (low)
            if (matched) {
                if ((char*)matched->next == (char*)this)
                    matched->next = this->next;
                else
                    matched = 0;
            }
            node = (Struct_1405d9ec0_node*)node->unk08;
        } while (!matched);
    }
    return ValueModifierEffect_ClearTargetImpl(this);
}

// sub_1405da050  name: PeakValueModifierEffect::OnAdd  // src: COMMONLIB (vtable slot 0x1: virtual void OnAdd(MagicTarget* a_target) override)
// sub_1405da050: call sub_1405da420(), then tail-jump to sub_1405e7050(a1, a2).
void PeakValueModifierEffect::OnAdd(MagicTarget* apOriginalTarget /* name src: FO4_PDB */) {
    SKD_FN(1405da050);
    MagicTarget* target = apOriginalTarget;
    this->FindAndLinkPeakEffect();
    ValueModifierEffect_OnAdd((__int64)this, (__int64)target);
}

// sub_1405da080  name: PeakValueModifierEffect::OnRemove  // src: COMMONLIB (vtable slot 0x2: virtual void OnRemove() override)
// Unlinks an Effect from its +0x98 chain, transferring head ownership or splicing out of the predecessor.
void PeakValueModifierEffect::OnRemove() {
    SKD_FN(1405da080);
    uint32_t flags = this->flags;  // src: GUESS (high)
    if (test_bit10(flags)) {
        // Head of chain: hand ownership to the next effect and clear our link.
        ActiveEffect* next = this->next;  // src: GUESS (high)
        this->flags = flags & ~0x400u;
        if (next) {
            next->flags |= 0x400u;
            ActiveEffect_UpdateEffect((Effect*)this->next, 0.0f);
            this->next = nullptr;
        }
        return;
    }

    MagicTarget* target = this->target;  // src: GUESS (high)
    if (!target)
        return;

    Struct_1405da080_found* found = nullptr;  // src: GUESS (medium)
    Node* node = (Node*)target->GetActiveEffectList();  // src: GUESS (medium)
    while (node && node->item) {
        EffectSetting* base = (EffectSetting*)ActiveEffect_QEffectSetting(node->item);  // src: GUESS (low)
        if ((base->data).archetype == 0x22) {
            PeakValueModifierEffect* item = (PeakValueModifierEffect*)(node->item);  // src: GUESS (medium)
            if ((char*)item->next == (char*)this ||
                (test_bit10(item->flags) && this->IsPeakValueMatch(item))) {
                found = (Struct_1405da080_found*)item;
            }
        }
        node = node->next;
        if (found)
            break;
    }

    // Walk the chain from the found predecessor and splice this out.
    while (found) {
        char** link = (char**)&found->next;  // src: GUESS (medium)
        found = (Struct_1405da080_found*)*link;
        if ((char*)found == (char*)this) {
            *link = (char*)this->next;
            this->next = nullptr;
            return;
        }
    }
}

// sub_1405da1b0  name: PeakValueModifierEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405da1b0: calls sub_1405da420(), then tail-forwards (a1, a2) to sub_1405bc030.
unsigned long long PeakValueModifierEffect::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405da1b0);
    this->FindAndLinkPeakEffect();
    return this->ActiveEffect::FinishLoadGame(apLoadGameBuffer);
}

// sub_1405da1e0  name: PeakValueModifierEffect::Compare  // src: COMMONLIB (vtable slot 0xc: virtual std::int32_t Compare(ActiveEffect* a_otherEffect) override)
// sub_1405da1e0: if a2 is type 0x22 and sub_1405da3a0 holds, return (int)(get(a2) - get(a1)); else tail-call sub_1405bc8a0.
// locals: src: GUESS (confidence: medium) (named from their use)
int PeakValueModifierEffect::Compare(ActiveEffect* otherEffect) {
    SKD_FN(1405da1e0);
    if (((EffectSetting*)(ActiveEffect_QEffectSetting((char*)otherEffect)))->data.archetype != 0x22 || !this->IsPeakValueMatch((PeakValueModifierEffect*)otherEffect))
        return this->ActiveEffect::Compare(otherEffect);
    float magnitude = otherEffect->GetMagnitude();  // src: GUESS (confidence: medium)
    float otherMagnitude = this->GetMagnitude();
    return magnitude - otherMagnitude;
}

// sub_1405da260  name: PeakValueModifierEffect::EvaluateConditions  // src: COMMONLIB (vtable slot 0x5: virtual void EvaluateConditions(float a_delta, bool a_forceUpdate) override)
// Updates an effect and propagates/clears state flags across the +0x98 linked chain.
void PeakValueModifierEffect::EvaluateConditions_1405da260(float afTimeDelta /* name src: FO4_PDB */, char abForceUpdate /* name src: FO4_PDB */) {
    SKD_FN(1405da260);
    ActiveEffect_EvaluateConditions_bb470(this, afTimeDelta, abForceUpdate);

    unsigned int flags = this->flags;
    bool active = false;  // src: GUESS (medium) -- set when the conditional block passes
    if ((flags & 0xC00) != 0) {
        int state = this->conditionStatus;
        if (!state) {
            // Borrow the next effect's 0x800 flag when this effect has no status yet.
            ActiveEffect* next = this->next;
            if (next) {
                next->flags |= 0x800u;
                state = this->conditionStatus;
                flags = this->flags;
            }
        }
        if (state) {
            active = true;
            if (test_bit15(flags)) {
                Struct_1405da260_cur* cur = (Struct_1405da260_cur*)this->next;
                unsigned int chainFlags = flags;  // src: GUESS (low)
                if (cur) {
                    // Clear the 0x800 flag down the +0x98 chain.
                    do {
                        cur->unk7C &= ~0x800u;
                        cur = (Struct_1405da260_cur*)cur->unk98;
                    } while (cur);
                    flags = this->flags;
                    chainFlags = flags;
                }
                if (test_bit17(chainFlags) && !test_bit18(chainFlags)) {
                    flags = chainFlags & 0xFFFCFFFFu;
                }
            }
        }
    }

    if (active)
        flags &= ~0x8000u;
    else
        flags |= 0x8000u;

    this->flags = flags;
}

// sub_1405da550  name: PeakValueModifierEffect::~PeakValueModifierEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~PeakValueModifierEffect())
// PeakValueModifierEffect scalar deleting dtor: vtable set, base/member dtors, optional sized free (0xa0).
PeakValueModifierEffect* PeakValueModifierEffect::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(1405da550);
    try {
        // install the PeakValueModifierEffect vtable before running base/member dtors
        (*(void**)this) = PeakValueModifierEffect_vftable;
        this->ClearTarget();
        this->Destruct_1405bccd0();
        // bit 0 of flag requests the sized operator delete (0xa0 bytes)
        if (flag & 1)
            operator_delete_sized(this, 0xa0);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1405d9f60  name: PeakValueModifierEffect::Instantiate  // src: FO4_PDB (PeakValueModifierEffect::Instantiate, obj order: same position between paired neighbours, sim 0.71)
// sub_1405d9f60: TLS-tagged allocate-and-construct of a 0xA0-byte object (vtable 0x1418fa098), returns it or null.
// static
PeakValueModifierEffect* PeakValueModifierEffect::Instantiate_1405d9f60(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, Struct_1405baa30* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d9f60);
    TagScope tag(0x5F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    PeakValueModifierEffect* effect = (PeakValueModifierEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(apCaster, apSpell, (long long)apEffect);  // src: GUESS (low)
        *(char**)effect = PeakValueModifierEffect_vftable;
        effect->next = nullptr;
        return effect;  // src: GUESS (low)
    }
    return nullptr;
}
