// name: BSEffectShaderProperty::CopyPropertiesToState  // src: GUESS (confidence: medium) (copies a long run of effect-field offsets into a state struct, plus a node lookup via FindReferenceF)
// Copy effect shader properties to target state struct
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404b3be0_effect: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b3be0_effect {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x12];
    unsigned char unk32;  // 32
    unsigned char _pad_33[0x21];
    unsigned char unk54;  // 54
    unsigned char _pad_55[0x3];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char _pad_68[0x18];
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned char _pad_98[0xE0];
    void* attachedNode;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x4];
    unsigned char unk184[0x10];         // 184
    unsigned char unk194[0x10];         // 194
    unsigned int unk1A4;                // 1A4
    unsigned char _pad_1A8[0x4];
    unsigned int unk1AC;                // 1AC
    unsigned int unk1B0;                // 1B0
    unsigned int unk1B4;                // 1B4
    unsigned char unk1B8;               // 1B8
    unsigned char unk1B9;               // 1B9
    unsigned char _pad_1BA[0x2];
    unsigned int unk1BC;                // 1BC
    unsigned char unk1C0;               // 1C0
    unsigned char unk1C1;               // 1C1
    unsigned char unk1C2;               // 1C2
    unsigned char _pad_1C3[0x1];
    unsigned int unk1C4;                // 1C4
    unsigned int unk1C8;                // 1C8
    unsigned int unk1CC;                // 1CC
    unsigned int unk1D0;                // 1D0
    unsigned char _pad_1D4[0x4];
    unsigned int unk1D8;  // 1D8
    unsigned char _pad_1DC[0x4];
};
static_assert(sizeof(Struct_1404b3be0_effect) == 0x1E0, "Struct_1404b3be0_effect layout");
}

namespace {
// Struct_1404b3be0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b3be0_state {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x10];
    unsigned char attachNode[0x10];          // 28  src: GUESS (medium)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char _pad_48[0x4];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned char unk58[0x10];          // 58
    unsigned char unk68[0x10];          // 68
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0xC];
    unsigned int unk98;                 // 98
    float decalEpsilon;                        // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0x4];
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
    unsigned char _pad_B0[0x4];
    unsigned char unkB4;                // B4
    unsigned char unkB5;                // B5
    unsigned char _pad_B6[0x1];
    unsigned char unkB7;                // B7
    unsigned char unkB8;                // B8
    unsigned char unkB9;                // B9
    unsigned char unkBA;                // BA
    unsigned char _pad_BB[0x4];
    unsigned char unkBF;                // BF
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1404b3be0_state) == 0xC8, "Struct_1404b3be0_state layout");
}

namespace {

struct NiRefObj {
    void** vtable;
    volatile long refCount;
};

struct SmartPtr {
    NiRefObj* p;

    __forceinline SmartPtr(NiRefObj* raw) : p(raw) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void (*)(NiRefObj*))p->vtable[1])(p);
        }
    }
};

struct ParentObj {
    void** vtable;
    char pad8[0x18];
    void** vtable20;
    volatile long refCount28;

    __forceinline SmartPtr GetSub() {
        NiRefObj* raw = ((NiRefObj * (*)(ParentObj*)) this->vtable[0x380 / 8])(this);
        return SmartPtr(raw);
    }
};

struct ParentGuard {
    ParentObj* p;
    __forceinline ParentGuard(ParentObj* raw) : p(raw) {
        if (p)
            _InterlockedIncrement(&p->refCount28);
    }
    __forceinline ~ParentGuard() {
        if (p) {
            if (((_InterlockedExchangeAdd(&p->refCount28, -1) - 1) & 0x3FF) == 0) {
                void* sub = (char*)p + 0x20;
                ((void (*)(void*))(*(void***)sub)[1])(sub);
            }
        }
    }
};

__forceinline void AssignSmartPtr(NiRefObj** dst, const SmartPtr& src) {
    NiRefObj* old = *dst;
    NiRefObj* nw = src.p;
    if (old != nw) {
        if (nw)
            _InterlockedIncrement(&nw->refCount);
        *dst = nw;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void (*)(NiRefObj*))old->vtable[1])(old);
        }
    }
}

}  // namespace

typedef ParentObj* P;
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" float DAT_1420b2f14;

extern "C" void sub_1404b3be0(Struct_1404b3be0_effect* effect /* src: GUESS (medium) */, Struct_1404b3be0_state* state /* src: GUESS (medium) */) {
    ParentGuard nodeGuard(TESObjectREFR_FindReferenceFor3D((ParentObj*)effect->attachedNode));  // src: GUESS (medium)

    state->unk80 = effect->unk18;

    // Use the node's sub-object if the lookup succeeded, otherwise fall back to the raw pointer at +0x178.
    AssignSmartPtr(
        (NiRefObj**)(&state->attachNode),
        nodeGuard.p ? nodeGuard.p->GetSub() : SmartPtr(((NiRefObj*)effect->attachedNode)));

    state->unk38 = effect->unk58;
    state->unk40 = effect->unk60;
    state->unk00 = effect->unk80;
    state->unk04 = effect->unk84;
    state->unk08 = effect->unk88;
    state->unk0C = effect->unk8C;
    state->unk10 = effect->unk90;
    state->unk14 = effect->unk94;
    state->unk4C = effect->unk1AC;
    state->unk50 = effect->unk1B0;
    state->unk54 = effect->unk1B4;
    (*(__m128*)&state->unk58) = (*(__m128*)&effect->unk184);
    (*(__m128*)&state->unk68) = (*(__m128*)&effect->unk194);
    state->unk78 = effect->unk1A4;
    state->unkB4 = effect->unk1B8;
    state->unkB9 = effect->unk1C2;
    state->unkB8 = effect->unk1C1;
    state->unkB7 = effect->unk1B9;
    state->unk88 = effect->unk1BC;
    state->unkBA = effect->unk1C0;
    state->unk98 = effect->unk1C4;
    state->decalEpsilon = BSTempEffectSimpleDecal_fDecalEpsilon;
    state->unkA4 = effect->unk1C8;
    state->unkA8 = effect->unk1CC;
    state->unkAC = effect->unk1D0;
    state->unkB5 = effect->unk54;
    state->unkBF = effect->unk32;
    state->unkC0 = effect->unk1D8;
}
