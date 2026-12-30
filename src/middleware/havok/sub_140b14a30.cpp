// name: hkbProxyModifier::hkbProxyModifier  // src: LE_MAP (??0hkbProxyModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbProxyModifier)
#include "types/hkbProxyModifier.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b14a30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b14a30_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    long long proxyInfo;                    // 50  src: GUESS (low) (field of hkbProxyModifier)
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    unsigned char upAxis[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    long long unk80;                    // 80
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned char unk94;                // 94
    unsigned char _pad_95[0x53];
    long long characterProxy;                    // E8  src: GUESS (low) (field of hkbProxyModifier)
    long long phantom;                    // F0  src: GUESS (low) (field of hkbProxyModifier)
    void* phantomShape;                        // F8  src: GUESS (medium)
    unsigned char horizontalDisplacement[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkbProxyModifier)
    long long verticalDisplacement;                   // 110  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char previousFrameFollowWorldFromModel;               // 118  src: GUESS (low) (field of hkbProxyModifier)
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_140b14a30_a1) == 0x120, "Struct_140b14a30_a1 layout");
}

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e12d8[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_1419ba670[];

extern "C" char* sub_140b14a30(Struct_140b14a30_a1* self, hkbProxyModifier* proxyModifier) {
    hkbNode_ctor((void**)self, (char*)proxyModifier);
    self->unk00 = hkbModifier_vftable;
    self->enable = proxyModifier->enable;
    self->unk00 = hkbProxyModifier_vftable;
    self->proxyInfo = 0x3F800000LL;
    self->unk58 = 0x3DCCCCCDu;
    self->unk70 = 0x3D4CCCCDu;
    self->unk74 = 0x41200000u;
    self->unk78 = 4u;
    self->unk7C = 0x41200000u;
    self->unk80 = 0x6F7F4345LL;
    self->unk88 = 0x42B40000u;
    self->unk8C = 0x3F800000u;
    self->unk90 = 0xAu;
    self->unk94 = 0;
    (*(__m128*)&self->upAxis) = *(__m128*)kVec4_0_1_0_0;
    self->characterProxy = 0;
    self->phantom = 0;
    char* phantomShape = (char*)proxyModifier->phantomShape;
    if (phantomShape)
        hkReferencedObject_AddReference(phantomShape);
    self->phantomShape = proxyModifier->phantomShape;
    (*(__m128*)&self->horizontalDisplacement) = *(__m128*)kVec4_Zero_copy2;
    self->verticalDisplacement = 0;
    self->previousFrameFollowWorldFromModel = 1;
    hkString_memCpy((char*)&self->proxyInfo, (char*)&proxyModifier->proxyInfo, (char*)(uintptr_t)0x97);
    return (char*)self;
}
