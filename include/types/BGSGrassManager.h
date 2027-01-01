// BGSGrassManager -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the name) so the class's functions can
// live in a class file. Name: // src: LE_MAP (member functions of the class in the LE map)
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSGrassManager/BGSGrassManager.cpp, src/shared/tesforms/BGSGrassManager/BGSGrassManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
struct NiNode;


struct TESObjectCELL;  // classhdr: method type
struct BGSGrassManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool AddCellGrassFromBuffer(TESObjectCELL* cellData /* src: GUESS (low) */); // sub_140207980
    SKD_METHOD unsigned char AddCellGrassFromFile(TESObjectCELL* targetCell /* src: GUESS (high) */); // sub_1402081a0
    SKD_METHOD void RemoveCellGrass(TESObjectCELL* arCell /* name src: FO4_PDB */); // sub_1402085e0
    SKD_METHOD void SetEnabled(char flag /* src: GUESS (medium) */); // sub_140208c20
    SKD_METHOD void UpdateGrassRadius();                // sub_140208c60
    static SKD_METHOD long long CreateCellGrassDirectory(); // sub_140208cc0
    SKD_METHOD unsigned CreateGrass(void* a2__p);            // sub_140209020
    SKD_METHOD BGSGrassManager* Construct();           // sub_1402067f0
    SKD_METHOD unsigned ProcessAttachQueue();           // sub_140208b00
    SKD_METHOD bool CheckCreateFromDensity(float scale /* src: GUESS (medium) */, float* grid /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float weight /* src: GUESS (low) */); // sub_140209b90
    SKD_METHOD unsigned AddCellGrass(TESObjectCELL* arCell /* name src: FO4_PDB */, void* abCancel__p); // sub_140206d40
    SKD_METHOD long long UpdateGrassScale(void* ctx__p, void* extra__p); // sub_140208f60

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x1];
    char generateDataFiles;                   // 01  // src: GUESS (confidence: medium) (stored from the setting that generates grass data files)
    unsigned char _pad_2[0xE];
    uint8_t shapeTable[4];                    // 10  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (hash table object from grass key to its shape)
    int32_t shapeTableCapacity;               // 14  std::int32_t  // src: GUESS (confidence: medium) (minus one is the hash mask)
    int64_t unk18;                            // 18  std::int64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    void* shapeTableEntries;                  // 30  // src: GUESS (confidence: medium) (slot array of the hash table)
    uint8_t shapeTableLock[8];                // 38  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (read write lock around the hash table)
    int32_t attachQueueLock;                  // 40  std::int32_t  // src: GUESS (confidence: medium) (spin lock held while the attach queue changes)
    unsigned char _pad_44[0x4];
    void* attachQueue;                        // 48  // src: GUESS (confidence: medium) (shapes waiting to be attached to the grass node)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t attachQueueCount;                // 58  std::uint32_t  // src: GUESS (confidence: medium) (count of queued shapes, cleared after attaching)
    unsigned char _pad_5C[0x4];
    float renderDistance;                     // 60  // src: GUESS (confidence: medium) (fade range plus fade start, sets the shape's render distance)
    unsigned char _pad_64[0x4];
    NiNode* grassNode;                        // 68  (retail code: NiNode)  // src: FO4_PDB (confidence: medium) BGSGrassManager::spGrassNode (old: unk68)
    int32_t halfTileVertices;                 // 70  std::int32_t  // src: GUESS (confidence: low) (first sample index, the sample step is twice it)
    int32_t unk74;                            // 74  std::int32_t
    uint32_t halfTileSize;                    // 78  std::uint32_t  // src: GUESS (confidence: medium) (half extent of a grass tile in world units)
    unsigned char _pad_7C[0x4];
    void* instanceBuffer;                     // 80  // src: GUESS (confidence: medium) (half floats written per grass blade, passed to add instances)
    uint8_t enabled;                          // 88  std::uint8_t  // src: FO4_PDB (confidence: high) BGSGrassManager::bEnabled (old: unk88)
    unsigned char _pad_89[0x7];
};
static_assert(offsetof(BGSGrassManager, generateDataFiles) == 0x01, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, shapeTable) == 0x10, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, shapeTableCapacity) == 0x14, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, unk18) == 0x18, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, unk20) == 0x20, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, shapeTableEntries) == 0x30, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, shapeTableLock) == 0x38, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, attachQueueLock) == 0x40, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, attachQueue) == 0x48, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, unk50) == 0x50, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, attachQueueCount) == 0x58, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, renderDistance) == 0x60, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, grassNode) == 0x68, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, halfTileVertices) == 0x70, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, unk74) == 0x74, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, halfTileSize) == 0x78, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, instanceBuffer) == 0x80, "BGSGrassManager layout");
static_assert(offsetof(BGSGrassManager, enabled) == 0x88, "BGSGrassManager layout");
