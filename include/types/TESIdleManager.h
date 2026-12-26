// TESIdleManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESIdleManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct TESObjectACTI;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct TESIdleForm;  // classhdr: method type
struct NiFormArray;  // classhdr: method type
struct NiTLargePrimitiveArray;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSActionData;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct BGSAction;  // classhdr: method type
struct TESIdleManager {
    SKD_METHOD void DestroyRootIdleArrays();            // sub_1403b88c0
    SKD_METHOD void RemoveAsActionRoot(TESForm* form /* src: GUESS (high) */); // sub_1403b8f90
    static SKD_METHOD void GetBehaviorGraphNameForForm(TESObjectACTI* self, void* outStr__p, NiNode* outPath /* src: GUESS (low) */); // sub_1403b9ec0
    SKD_METHOD void AddLoadedIdle(TESIdleForm* form /* src: GUESS (medium) */); // sub_1403b8480
    SKD_METHOD void AddIdleForAction(void* apIdle__p, void* apAction__p, NiFormArray* apRoot /* name src: FO4_PDB */); // sub_1403b85a0
    SKD_METHOD long long InitLoadedIdles();             // sub_1403b8620
    SKD_METHOD bool IsRootIdle(TESIdleForm* form /* src: GUESS (high) */, NiFormArray* container /* src: GUESS (medium) */); // sub_1403b8780
    SKD_METHOD NiTLargePrimitiveArray* GetIdleAnimRoot(TESIdleForm* obj /* src: GUESS (medium) */); // sub_1403b8da0
    SKD_METHOD NiFormArray* GetIdleAnimRoot_1403b8e80(TESObjectREFR* obj /* src: GUESS (high) */); // sub_1403b8e80
    SKD_METHOD long long GetIdleToPlay(BGSActionData* actionData /* src: GUESS (medium) */); // sub_1403b9040
    SKD_METHOD TESIdleForm* GetIdleToPlay_1403b91d0(TESObjectREFR* ref /* src: GUESS (medium) */, Actor* extra /* src: GUESS (low) */, BGSKeyword* recordIn /* src: GUESS (medium) */); // sub_1403b91d0
    SKD_METHOD long long CollectActionIdles(Actor* obj /* src: GUESS (medium) */, BGSAction* rec /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, long long tail /* src: GUESS (low) */); // sub_1403b9c70
    static SKD_METHOD void GetBehaviorGraphNameFromModelAnd3D(const char* path /* src: GUESS (medium) */, NiNode* baseDir /* src: GUESS (medium) */, void* outString /* src: GUESS (medium) */); // sub_1403b9f30
    SKD_METHOD long long GetIdleForSequence(BGSActionData* self, Actor* b /* src: GUESS (low) */, Actor* c /* src: GUESS (low) */); // sub_1403ba100
    SKD_METHOD NiFormArray* GetLooseIdleArray(TESIdleForm* apForm /* name src: FO4_PDB */); // sub_1403b8f60
    SKD_METHOD bool HasAction(Actor* obj /* src: GUESS (medium) */, BGSAction* form /* src: GUESS (medium) */); // sub_1403b92a0
    SKD_METHOD void DispatchFormRequest(Actor* requester /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, void* d__p, void* e__p); // sub_1403b9b40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char animRootMap[0x30];         // 08  // src: GUESS (confidence: medium) (hash map searched by name in GetIdleAnimRoot)
    void* loadedIdleArrayBuffer;             // 38  // src: FO4_PDB (confidence: high) TESIdleManager::LoadedIdleArray.pBuffer (idle form array walked in InitLoadedIdles)
    uint32_t loadedIdleArrayAllocSize;       // 40  // src: FO4_PDB (confidence: high) TESIdleManager::LoadedIdleArray.iAllocSize (capacity passed when a slot is added in AddLoadedIdle)
    unsigned char _pad_44[0x4];
    int32_t loadedIdleArraySize;             // 48  // src: FO4_PDB (confidence: high) TESIdleManager::LoadedIdleArray.iSize (array size bounding the loop and lowered on removal)
};
static_assert(offsetof(TESIdleManager, loadedIdleArraySize) == 0x48, "TESIdleManager layout");
