// FormComponentCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FormComponentCollection.h
#include "types/FormComponentCollection.h"
#include "types/BGSPerkRankArray.h"
#include "types/TESForm.h"
#include "types/BaseFormComponent.h"
#include "skd_ints.h"
// sub_1401dbb40 (SkyrimSE.exe 1.7.104.0): memset(this, 0, 0x130); return this
struct Opaque_1401dbb40_self;
extern "C" void* memset(void*, int, unsigned long long);
namespace {
// Struct_1401dbb80_slots: the fields this code uses; src: SHAPE (27 accesses, class not known)
struct Struct_1401dbb80_slots {
    unsigned char _pad_0[0x8];
    void* unk08;  // +08
    void* unk10;  // +10
    void* unk18;  // +18
    void* unk20;  // +20
    void* unk28;  // +28
    void* unk30;  // +30
    void* unk38;  // +38
    void* unk40;  // +40
    void* unk48;  // +48
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    void* unkE8;                        // E8
    void* unkF0;                        // F0
    void* unkF8;                        // F8
    void* unk100;                       // 100
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
    void* unk120;                       // 120
    void* unk128;                       // 128
};
static_assert(sizeof(Struct_1401dbb80_slots) == 0x130, "Struct_1401dbb80_slots layout");
}
extern "C" void* crt_memset(void*, int, unsigned __int64);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfec0[];
extern "C" char desc_1420dfee0[];
extern "C" char desc_1420dff08[];
extern "C" char desc_1420ded08[];
extern "C" char desc_1420dfb70[];
extern "C" char desc_1420dff38[];
extern "C" char desc_1420dca68[];
extern "C" char desc_1420dc328[];
extern "C" char desc_1420db9d0[];
extern "C" char desc_1420dff60[];
extern "C" char desc_1420dbb60[];
extern "C" char desc_1420dff88[];
extern "C" char desc_1420dbb20[];
extern "C" char desc_1420dffb0[];
extern "C" char desc_1420dffd8[];
extern "C" char desc_1420e0000[];
extern "C" char desc_1420e0028[];
extern "C" char desc_1420dc470[];
extern "C" char desc_1420dbbb0[];
extern "C" char desc_1420dfe98[];
extern "C" char desc_1420e0050[];
extern "C" char desc_1420dfd38[];
extern "C" char desc_1420dbc00[];
extern "C" char desc_1420dbbd8[];
extern "C" char desc_1420e0078[];
extern "C" char desc_1420e00b0[];
extern "C" char desc_1420dbb88[];
extern "C" char desc_1420dbc30[];
extern "C" char desc_1420dfe48[];
extern "C" char desc_1420dbac8[];
extern "C" char desc_1420e00f0[];
extern "C" char desc_1420dfba0[];
extern "C" char desc_1420dc1e0[];
extern "C" char desc_1420dfb20[];
extern "C" char desc_1420dfd88[];
extern "C" char desc_1420dfde0[];
// sub_1401dc120 (SkyrimSE.exe 1.7.104.0): for each of 38 slots, if both entries are non-null, call o->vtbl[3](o, q).
// Slot 3 is BaseFormComponent::CopyComponent(rhs); the rhs argument is passed as the second parameter.
namespace {
// Struct_1401dc120_dstComp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dc120_dstComp {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401dc120_dstComp) == 0x8, "Struct_1401dc120_dstComp layout");
}
// Opaque_1401dc120_srcComp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401dc120_srcComp;

// sub_1401dbb40  name: FormComponentCollection::FormComponentCollection  // src: FO4_PDB (FormComponentCollection::FormComponentCollection, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
// sub_1401dbb40 (SkyrimSE.exe 1.7.104.0): memset(this, 0, 0x130); return this
void* FormComponentCollection::Construct_1401dbb40() {
    SKD_FN(1401dbb40);
    Opaque_1401dbb40_self* self /* src: GUESS (medium) */ = (Opaque_1401dbb40_self*)this;
    // Zero the 0x130-byte object body, then return it for chained construction.
    memset(self, 0, 0x130);
    return self;  // src: GUESS (low)
}

// sub_1401dbb80  name: FormComponentCollection::InitFormComponentArray  // src: FO4_PDB (FormComponentCollection::InitFormComponentArray, Diaphora partial match (Local affinity, ratio 0.723), agrees with candidate rank 1)
// Zero-fill a1+1, store a2, fill ~40 RTTI-cast slots from TESForm; returns last cast result.
BGSPerkRankArray* FormComponentCollection::InitFormComponentArray(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1401dbb80);
    void** slots /* src: GUESS (medium) */ = (void**)this;
    BGSPerkRankArray* lastCast;  // src: GUESS (medium)
    crt_memset(slots + 1, 0, 0x128);
    *slots = apForm;
    ((Struct_1401dbb80_slots*)slots)->unk08 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfec0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk10 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfee0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk18 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dff08, 0);
    ((Struct_1401dbb80_slots*)slots)->unk20 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420ded08, 0);
    ((Struct_1401dbb80_slots*)slots)->unk80 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfb70, 0);
    ((Struct_1401dbb80_slots*)slots)->unk28 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dff38, 0);
    ((Struct_1401dbb80_slots*)slots)->unk30 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dca68, 0);
    ((Struct_1401dbb80_slots*)slots)->unk38 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dc328, 0);
    ((Struct_1401dbb80_slots*)slots)->unk40 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420db9d0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk48 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dff60, 0);
    ((Struct_1401dbb80_slots*)slots)->unk50 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbb60, 0);
    ((Struct_1401dbb80_slots*)slots)->unk58 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dff88, 0);
    ((Struct_1401dbb80_slots*)slots)->unk60 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbb20, 0);
    ((Struct_1401dbb80_slots*)slots)->unk68 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dffb0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk70 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dffd8, 0);
    ((Struct_1401dbb80_slots*)slots)->unk78 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420e0000, 0);
    ((Struct_1401dbb80_slots*)slots)->unk88 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420e0028, 0);
    ((Struct_1401dbb80_slots*)slots)->unk90 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dc470, 0);
    ((Struct_1401dbb80_slots*)slots)->unk98 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbbb0, 0);
    ((Struct_1401dbb80_slots*)slots)->unkA0 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfe98, 0);
    ((Struct_1401dbb80_slots*)slots)->unkA8 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420e0050, 0);
    ((Struct_1401dbb80_slots*)slots)->unkB0 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfd38, 0);
    ((Struct_1401dbb80_slots*)slots)->unkB8 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbc00, 0);
    ((Struct_1401dbb80_slots*)slots)->unkC0 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbbd8, 0);
    ((Struct_1401dbb80_slots*)slots)->unkD0 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420e0078, 0);
    ((Struct_1401dbb80_slots*)slots)->unkD8 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420e00b0, 0);
    ((Struct_1401dbb80_slots*)slots)->unkE0 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbb88, 0);
    ((Struct_1401dbb80_slots*)slots)->unkE8 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbc30, 0);
    ((Struct_1401dbb80_slots*)slots)->unkF0 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfe48, 0);
    ((Struct_1401dbb80_slots*)slots)->unkF8 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dbac8, 0);
    ((Struct_1401dbb80_slots*)slots)->unk100 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420e00f0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk108 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfba0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk110 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dc1e0, 0);
    ((Struct_1401dbb80_slots*)slots)->unk118 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfb20, 0);
    ((Struct_1401dbb80_slots*)slots)->unk120 = RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfd88, 0);
    lastCast = (BGSPerkRankArray*)RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dfde0, 0);  // src: GUESS (low)
    ((Struct_1401dbb80_slots*)slots)->unk128 = lastCast;
    return lastCast;  // src: GUESS (low)
}

// sub_1401dc120  name: FormComponentCollection::CopyAllComponents  // src: LE_MAP (?CopyAllComponents@FormComponentCollection@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401dc120 (SkyrimSE.exe 1.7.104.0): for each of 38 slots, if both entries are non-null, call o->vtbl[3](o, q).
// Slot 3 is BaseFormComponent::CopyComponent(rhs); the rhs argument is passed as the second parameter.
void FormComponentCollection::CopyAllComponents(void** src /* src: GUESS (medium) */) {
    SKD_FN(1401dc120);
    void** dst /* src: GUESS (medium) */ = (void**)this;
    typedef void (*fn_t)(void*, void*);
    if (src == 0) return;
    void** dstElem = dst;  // src: GUESS (medium)
    void** srcElem = src;  // src: GUESS (medium)
    int remaining = 0x26;  // src: GUESS (high)  // 38 component slots
    do {
        Struct_1401dc120_dstComp* dstComp = (Struct_1401dc120_dstComp*)*dstElem;  // src: GUESS (medium)
        Opaque_1401dc120_srcComp* srcComp = (Opaque_1401dc120_srcComp*)*srcElem;  // src: GUESS (medium)
        if (dstComp != 0 && srcComp != 0) {
            ((fn_t)((void**)dstComp->unk00)[3])(dstComp, srcComp);
        }
        dstElem++;
        srcElem++;
        remaining--;
    } while (remaining != 0);
}

// sub_1401dc0a0  name: FormComponentCollection::InitializeDataAllComponents  // src: FO4_PDB (FormComponentCollection::InitializeDataAllComponents, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// Loop over 38 object pointers, calling vtable slot +8 on each non-null entry; returns last result.
long long FormComponentCollection::InitializeDataAllComponents() {
    SKD_FN(1401dc0a0);
    void** entries /* src: GUESS (medium) */ = (void**)this;
    long long lastResult;  // src: GUESS (medium)
    s64 remaining = 0x26;  // src: GUESS (high) loop counter for 38 entries
    do {
        if (*entries)
            lastResult = ((long long (*)(void*))(*(const BaseFormComponent_vtbl**)(*entries))->InitializeDataComponent)(*entries);
        ++entries;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}

// sub_1401dc0e0  name: FormComponentCollection::ClearDataAllComponents  // src: FO4_PDB (FormComponentCollection::ClearDataAllComponents, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// for 38 entries of a pointer table, call vfunc+0x10 on each non-null object.
long long FormComponentCollection::ClearDataAllComponents() {
    SKD_FN(1401dc0e0);
    void** entries /* src: GUESS (medium) */ = (void**)this;
    long long lastResult;  // src: GUESS (medium) — holds the last vfunc return value
    s64 remaining = 0x26;  // src: GUESS (high) — 38-iteration loop count
    do {
        if (*entries)
            lastResult = ((long long (*)(void*))(*(const BaseFormComponent_vtbl**)(*entries))->ClearDataComponent)(*entries);
        ++entries;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}
