// ExtraAttachedArrows3D__DataItem -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ExtraAttachedArrows3D__DataItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct ExtraAttachedArrows3D__DataItem {
    SKD_METHOD bool ReplaceWith(volatile signed __int32 *newRef /* src: GUESS (medium) */, volatile signed __int32 *extra /* src: GUESS (low) */); // sub_14018a750
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* writer /* src: GUESS (medium) */); // sub_14018a9c0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream); // sub_14018ab60
    SKD_METHOD bool GetTreeIndex(BSFadeNode* searchCtx /* src: GUESS (low) */, unsigned short* outHandle /* src: GUESS (medium) */); // sub_14018b020
    SKD_METHOD void FinishLoadGame(NiNode* manager /* src: GUESS (low) */); // sub_14018adb0
    SKD_METHOD bool IsExpired();                        // sub_14018a870
    SKD_METHOD bool IsVisible();                        // sub_14018a8c0
    SKD_METHOD void FadeOut();                          // sub_14018a980
    SKD_METHOD long long Release();                     // sub_14018ff30
    SKD_METHOD bool IsFadingOut();                      // sub_14018a930
};
