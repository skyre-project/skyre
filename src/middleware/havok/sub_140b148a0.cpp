// name: hkbProxyModifier::hkbProxyModifier_140b148a0  // src: EXE (constructor, RTTI: sets the vtable of hkbProxyModifier after hkbNode and the reference count)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b148a0_a_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b148a0_a_2 {
    unsigned char _pad_0[0xBC];
    unsigned char maxVerticalSeparation[0x4];  // BC  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkbProxyModifier)
};
static_assert(sizeof(Struct_140b148a0_a_2) == 0xC0, "Struct_140b148a0_a_2 layout");
}

namespace {
// Struct_140b148a0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b148a0_a {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_C[0x4];
    long long variableBindingSet;                    // 10  src: GUESS (low) (field of hkbProxyModifier)
    long long cachedBindables;                    // 18  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char areBindablesCached;                // 28  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_29[0x7];
    long long userData;                    // 30  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char name[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkbProxyModifier)
    unsigned short id;               // 40  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_43[0x5];
    unsigned char enable;  // 48  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_49[0x7];
    long long proxyInfo;                    // 50  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    float upAxis;  // 60  src: GUESS (low)
    unsigned char _pad_64[0xC];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    long long unk80;                    // 80
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned char unk94;                // 94
    unsigned char _pad_95[0xB];
    float linearVelocity;  // A0  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_A4[0xC];
    unsigned int horizontalGain;                 // B0  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int verticalGain;                 // B4  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int maxHorizontalSeparation;                 // B8  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_BC[0x8];
    unsigned int verticalDisplacementErrorGain;                 // C4  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int maxVerticalDisplacement;                 // C8  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int minVerticalDisplacement;                 // CC  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int capsuleHeight;                 // D0  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int capsuleRadius;                 // D4  src: GUESS (low) (field of hkbProxyModifier)
    long long maxSlopeForRotation;                    // D8  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int phantomType;                 // E0  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int ignoreIncomingTranslation;                 // E4  src: GUESS (low) (field of hkbProxyModifier)
    long long characterProxy;                    // E8  src: GUESS (low) (field of hkbProxyModifier)
    long long phantom;                    // F0  src: GUESS (low) (field of hkbProxyModifier)
    long long phantomShape;                    // F8  src: GUESS (low) (field of hkbProxyModifier)
    float horizontalDisplacement;                       // 100  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_104[0xC];
    long long verticalDisplacement;                   // 110  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char previousFrameFollowWorldFromModel;               // 118  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_140b148a0_a) == 0x120, "Struct_140b148a0_a layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e12d8[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_1419ba670[];

extern "C" char* sub_140b148a0(Struct_140b148a0_a* a) {
    a->memSizeAndFlags = 0x1FFFF;
    a->variableBindingSet = 0;
    a->cachedBindables = 0;
    a->unk20 = 0;
    a->unk24 = 0x80000000u;
    a->areBindablesCached = 0;
    a->vtbl = hkbNode_vftable;
    a->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a->name);
    a->id = 0xFFFF;
    a->cloneState = 0;
    a->enable = 1;
    a->vtbl = hkbProxyModifier_vftable;
    a->proxyInfo = 0x3F800000LL;
    a->unk58 = 0x3DCCCCCDu;
    a->unk70 = 0x3D4CCCCDu;
    a->unk74 = 0x41200000u;
    a->unk78 = 4;
    a->unk7C = 0x41200000u;
    a->unk80 = 0x6F7F4345LL;
    a->unk88 = 0x42B40000u;
    a->unk8C = 0x3F800000u;
    a->unk90 = 0xA;
    a->unk94 = 0;
    _mm_store_ps(&a->upAxis, _mm_load_ps((const float*)kVec4_0_1_0_0));
    _mm_store_ps(&a->linearVelocity, _mm_load_ps((const float*)kVec4_Zero_copy2));
    a->horizontalGain = 0x3F4CCCCDu;
    a->verticalGain = 0x3E4CCCCDu;
    a->maxHorizontalSeparation = 0x3E19999Au;
    *(long long*)((Struct_140b148a0_a_2*)a)->maxVerticalSeparation = 0x40A00000LL;
    a->verticalDisplacementErrorGain = 0;
    a->maxVerticalDisplacement = 0x3F000000u;
    a->minVerticalDisplacement = 0xBF000000u;
    a->capsuleHeight = 0x3FD9999Au;
    a->capsuleRadius = 0x3ECCCCCDu;
    a->maxSlopeForRotation = 0x42B40000LL;
    a->phantomType = 0x1010000u;
    a->ignoreIncomingTranslation = 0x1010100u;
    a->characterProxy = 0;
    a->phantom = 0;
    a->phantomShape = 0;
    _mm_store_ps(&a->horizontalDisplacement, _mm_load_ps((const float*)kVec4_Zero_copy2));
    a->verticalDisplacement = 0;
    a->previousFrameFollowWorldFromModel = 1;
    return (char*)a;
}
