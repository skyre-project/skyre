// ItemChange -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/ItemChange.cpp, src/game/misc/ItemChange_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct ActorValueOwner;  // classhdr: method type
struct Struct_140178f70;  // classhdr: method type
struct ExtraDataList;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct ItemChange {
    SKD_METHOD float GetItemCurrentCharge();            // sub_140228860
    SKD_METHOD char IsQuestObject();                    // sub_140228e90
    __declspec(noinline) char * GetDisplayFullName() throw(...);             // sub_140229670
    SKD_METHOD void SetItemOwnership(TESForm* item /* src: GUESS (medium) */); // sub_140229db0
    SKD_METHOD float GetItemBaseCharge();               // sub_1402288c0
    SKD_METHOD TESForm* GetItemOwnership();             // sub_140228900
    SKD_METHOD unsigned char IsMatchingQuestItem(long long owner /* src: GUESS (low) */); // sub_1402292f0
    SKD_METHOD float GetModifiedAttackDamage(ActorValueOwner* ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_140229570
    SKD_METHOD void InitLoadGame(Struct_140178f70* obj /* src: GUESS (low) */); // sub_14022a920
    SKD_METHOD void AddExtraDataHead(ExtraDataList* newNode /* src: GUESS (medium) */, bool mergeExisting /* src: GUESS (medium) */); // sub_140228290
    SKD_METHOD unsigned int GetSoulLevel();             // sub_140228b40
    SKD_METHOD bool HasUniqueID();                      // sub_140229260
    SKD_METHOD long long SetSoul(unsigned int flags /* src: GUESS (low) */); // sub_14022a010
    SKD_METHOD void SetWorn(bool add /* src: GUESS (high) */, bool flag /* src: GUESS (low) */, bool destroy /* src: GUESS (high) */); // sub_14022a2c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14022a570
    SKD_METHOD int GetExtraTotalDefaultCount();         // sub_14022af40
    SKD_METHOD void SetItemCurrentCharge(float newCharge /* src: GUESS (low) */, void* a3__p, BaseExtraList* targetExtra /* src: GUESS (low) */); // sub_140229a20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    void* extraLists;                        // 08  // src: GUESS (confidence: high) (list of BaseExtraList pointers walked by HasUniqueID)
};
static_assert(offsetof(ItemChange, extraLists) == 0x8, "ItemChange layout");
