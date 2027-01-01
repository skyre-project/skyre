// BGSCreatedObjectManager -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the name) so the class's functions can
// live in a class file. fields: types/Struct_14063e910.h. Name: // src: LE_MAP (member functions of the class in the LE map)
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSCreatedObjectManager/BGSCreatedObjectManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_1406404d0;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct Struct_14063e910;  // classhdr: method type
struct BGSCreatedObjectManager {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int primaryCount;                // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* secondaryEntries;                   // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned int secondaryCount;              // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char primaryMap[0x8];            // 38  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char unk40[0x28];                // 40  src: SHAPE (its address only)
    unsigned char secondaryMap[0x8];          // 68  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char unk70[0x28];          // 70  src: SHAPE (its address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (its address only)
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, void* r8Arg /* src: GUESS (low) */, void* r9Arg /* src: GUESS (low) */);            // sub_14063e910
    SKD_METHOD uint64_t LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14063ec10
    SKD_METHOD void PerformQueuedDeletes();             // sub_14063efc0
    SKD_METHOD void AddPotion(long long potionData /* src: GUESS (low) */, Struct_1406404d0* extra /* src: GUESS (low) */); // sub_14063f270
    SKD_METHOD void AddPoison(void* task__p, Struct_1406404d0* context /* src: GUESS (low) */);            // sub_14063f320
    SKD_METHOD void DestroyEnchantment(char* target /* src: GUESS (medium) */, bool useAltTable /* src: GUESS (low) */); // sub_14063f3d0
    SKD_METHOD void LoadCreatedObject(BGSLoadGameBuffer* buf /* src: GUESS (low) */, bool isPrimary /* src: GUESS (low) */); // sub_14063fa50
    static SKD_METHOD void SetEffectItemData(TESForm* self, MagicItem* table /* src: GUESS (low) pointer table owner */); // sub_14063f930
    SKD_METHOD void Destruct_14063e5f0();               // sub_14063e5f0
    SKD_METHOD void ClearAllData();                     // sub_14063e6b0
    static SKD_METHOD void InitEnchantment(TESForm* self /* src: GUESS (high) */, TESForm* other /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_14063f870
    SKD_METHOD void LoadPotion(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */, unsigned char useSecondMap /* src: GUESS (medium) */); // sub_14063fcd0
    SKD_METHOD Struct_14063e910* Construct_14063e520(); // sub_14063e520

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_A0[0x4];
    unsigned int count;                       // A4  src: GUESS (low)
    unsigned char _pad_A8[0x4];
    unsigned int lastFreeIndex;               // AC  src: GUESS (medium)
    unsigned char _pad_B0[0x10];
    unsigned long long table;                 // C0  src: GUESS (low)
    unsigned int lock;                        // C8  src: GUESS (medium)
};
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager layout");
