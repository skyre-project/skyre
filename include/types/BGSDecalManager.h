// BGSDecalManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSDecalManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSDecalNode;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_1401fee00;  // classhdr: method type
struct Struct_1401ff100;  // classhdr: method type
struct Struct_1401ff3d0;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSDecalManager {
    static SKD_METHOD bool IsValidDecalImpact(TESObjectREFR* self); // sub_140200340
    SKD_METHOD void AddDecalEmitter(void* entry__p);    // sub_1401ff090
    SKD_METHOD BGSDecalNode* FindBGSDecalNode(NiNode* parentNode /* src: GUESS (medium) */, char requireFlag /* src: GUESS (medium) */); // sub_1401ff700
    SKD_METHOD unsigned char RemoveDecal(unsigned formId /* src: GUESS (medium) */, char useAltLookup /* src: GUESS (medium) */); // sub_1401ff8e0
    SKD_METHOD void RemoveAllDecals(bool keepLive /* src: GUESS (medium) */); // sub_1401ff9d0
    SKD_METHOD void RemoveAllDecalsFrom3D(BSGeometry* obj /* src: GUESS (medium) */); // sub_1401ffc40
    SKD_METHOD void RemoveAllDecalsFromCell(TESObjectCELL* key /* src: GUESS (medium) */); // sub_1401ffca0
    SKD_METHOD void FlushPendingSimpleDecals();         // sub_1401ffdf0
    SKD_METHOD void SaveAllDecals(BGSSaveGameBuffer* target /* src: GUESS (medium) */); // sub_140200010
    SKD_METHOD void UpdateSimpleDecals();               // sub_1402003a0
    SKD_METHOD void* UpdateDecalEmitters();             // sub_1402005e0
    SKD_METHOD void UpdateDecalNodeA();                 // sub_1402009f0
    SKD_METHOD Struct_1401fee00* Construct_1401feba0(); // sub_1401feba0
    SKD_METHOD void AddDecal(float* src /* src: GUESS (high) */, bool force /* src: GUESS (high) */, unsigned long long extra /* src: GUESS (medium) */); // sub_1401fef30
    SKD_METHOD int InitializeNonSkinnedDecal(Struct_1401ff100* obj /* src: GUESS (medium) */, char noRangeCheck /* src: GUESS (low) */); // sub_1401ff100
    SKD_METHOD BGSDecalNode* CreateDecalNode(NiNode* parent /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1401ff7e0
    SKD_METHOD void InitializeSkinnedDecal(Struct_1401ff3d0* entry /* src: GUESS (medium) */, NiNode* parent /* src: GUESS (medium) */, BSTriShape* ctx /* src: GUESS (low) */); // sub_140200700
    SKD_METHOD long long ReleaseSharedStateAndSubObjects(); // sub_1401fee00
    SKD_METHOD char FindOrCreateHandleRecord(Struct_1401ff3d0* a2); // sub_1401ff3d0
    SKD_METHOD void* ProcessDeferredReleases();         // sub_1401ff5e0
    SKD_METHOD void BGSDecalManager_LoadDecalsFromLoadBuffer(BGSLoadGameBuffer* a2); // sub_140200160

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    int32_t unk0C;                           // 0C
    unsigned char _pad_10[0x4];
    signed char unk14;                       // 14
    unsigned char _pad_15[0x3];
    char* unk18;                             // 18
    unsigned char _pad_20[0x8];
    uint32_t unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                             // 30
    uint32_t unk38;                          // 38
    unsigned char _pad_3C[0x4];
    uint32_t unk40;                          // 40
    unsigned char _pad_44[0x4];
    void* unk48;                             // 48
    unsigned char _pad_50[0x8];
    uint32_t unk58;                          // 58
    unsigned char _pad_5C[0x2C];
    uint32_t unk88;                          // 88
};
static_assert(offsetof(BGSDecalManager, unk88) == 0x88, "BGSDecalManager layout");
