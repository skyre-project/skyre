// ExtraAttachedArrows3D__DataItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ExtraAttachedArrows3D__DataItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct NiAVObject;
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

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    NiAVObject* arrow3D;                      // 00  // src: FO4_PDB (confidence: high) ExtraAttachedArrows3D::DataItem::spArrow3D (old: unk00)  // type src: FO4_PDB
    uint64_t startTime;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) (saved age is turned into a tick time after loading)
    void* source;                             // 10  // src: FO4_PDB (confidence: medium) ExtraAttachedArrows3D::DataItem::pSource (old: unk10)
};
static_assert(offsetof(ExtraAttachedArrows3D__DataItem, arrow3D) == 0x00, "ExtraAttachedArrows3D__DataItem layout");
static_assert(offsetof(ExtraAttachedArrows3D__DataItem, startTime) == 0x08, "ExtraAttachedArrows3D__DataItem layout");
static_assert(offsetof(ExtraAttachedArrows3D__DataItem, source) == 0x10, "ExtraAttachedArrows3D__DataItem layout");
