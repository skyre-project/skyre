// BGSTopicSubtypeUnion -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSTopicSubtypeUnion.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESTopicInfo;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSTopicSubtypeUnion {
    SKD_METHOD TESTopicInfo* GetTopicInfo(Actor* firstKey /* src: GUESS (low) */, Actor* secondKey /* src: GUESS (low) */, unsigned char* outFlag /* src: GUESS (medium) */); // sub_1403ae570
    SKD_METHOD void InitItem(TESForm* ctx /* src: GUESS (low) */); // sub_1403ae6c0
    SKD_METHOD void Load(TESFile* file);                // sub_1403ae730
    SKD_METHOD unsigned long long SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1403ae840
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1403ae8c0
    SKD_METHOD char* Construct_1403ae540();             // sub_1403ae540
    SKD_METHOD unsigned int Destruct_1403ae560();       // sub_1403ae560
    SKD_METHOD void SetTopic(char* b);                  // sub_1403ae600
    SKD_METHOD bool sub_1403ae800(void* a2__p);         // sub_1403ae800

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t mode;                            // 00  // src: FO4_PDB (confidence: high) BGSTopicSubtypeUnion::eMode (read as the kind tag in Load and decides how the other value is read)
    unsigned char _pad_4[0x4];
    uint32_t specificTopicID;                // 08  // src: FO4_PDB (confidence: medium) (BGSTopicSubtypeUnion::uiSpecificTopicID)
};
static_assert(offsetof(BGSTopicSubtypeUnion, specificTopicID) == 0x8, "BGSTopicSubtypeUnion layout");
