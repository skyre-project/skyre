// PathingDoor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingDoor/PathingDoor.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingDoor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingDoor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingDoor.h"

struct PathingDoor;

struct PathingStreamMasterFileRead;  // classhdr: method type
struct PathingDoor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: FO4_PDB
    /* 002 */ void* GetNumericID;  // src: LE_MAP
    /* 003 */ void* Write;  // src: FO4_PDB
    /* 004 */ void* Read;  // src: LE_MAP
    /* 005 */ void* FixupNumericID;  // src: LE_MAP
    /* 006 */ void* IsOpen;  // src: LE_MAP
    /* 007 */ void* IsClosed;  // src: LE_MAP
    /* 008 */ void* IsOpening;  // src: LE_MAP
    /* 009 */ void* IsClosing;  // src: LE_MAP
    /* 00A */ void* GetThisSideDoorLoc;  // src: LE_MAP
    /* 00B */ void* GetOtherSideDoorLoc;  // src: LE_MAP
    /* 00C */ void* GetThisSideHeading;  // src: LE_MAP
    /* 00D */ void* GetOtherSideHeading;  // src: LE_MAP
    /* 00E */ void* GetApproachDistance;  // src: LE_MAP
    /* 00F */ void* GetOtherSideDoor;  // src: LE_MAP
    /* 010 */ void* IsEqual;  // src: LE_MAP
    /* 011 */ void* PrintDebugText;  // src: FO4_PDB
};
static_assert(sizeof(PathingDoor_vtbl) == 0x90, "PathingDoor vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingDoor : public BSPathingDoor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingDoor();                      // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1404e0ea0
    virtual SKD_METHOD unsigned int GetNumericID() override; // slot 002  sub_1404e0ed0
    virtual void Write(BSPathingStreamWrite* a2) override; // slot 003  retail: sub_1404e0ee0
    virtual void Read() override;                       // slot 004  retail: sub_1404e0f00
    virtual void FixupNumericID() override;             // slot 005  retail: sub_1404e0f40
    virtual void IsOpen() override;                     // slot 006  retail: sub_1404e0f60
    virtual bool IsClosed() override;                   // slot 007  retail: sub_1404e1040
    virtual void IsOpening() override;                  // slot 008  retail: sub_1404e1120
    virtual bool IsClosing() override;                  // slot 009  retail: sub_1404e1200
    virtual void GetThisSideDoorLoc() override;         // slot 00A  retail: sub_1404e12e0
    virtual bool GetOtherSideDoorLoc(void* a2) override; // slot 00B  retail: sub_1404e1450
    virtual bool GetThisSideHeading(float* a2) override; // slot 00C  retail: sub_1404e1630
    virtual void GetOtherSideHeading() override;        // slot 00D  retail: sub_1404e1710
    virtual float GetApproachDistance() override;       // slot 00E  retail: sub_1404e1860
    virtual bool GetOtherSideDoor(void* a2) override;   // slot 00F  retail: sub_1404e1950
    virtual bool IsEqual(void* a2) override;            // slot 010  retail: sub_1404e1b70
    virtual void PrintDebugText(char* a2, int32_t a3) override; // slot 011  retail: sub_1404e1bf0

    // flat union member was: const PathingDoor_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t doorID;                          // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t doorHandle;                      // 14  std::uint32_t  // src: FO4_PDB +0x14 (old: unk14)
    uint8_t thisSideDoorLoc[42];              // 18  std::uint8_t [0x2A]  // src: FO4_PDB (confidence: high) PathingDoor::ThisSideDoorLoc (location filled and returned by GetThisSideDoorLoc)
    uint8_t thisSideDoorLocFlags;             // 42  std::uint8_t  // src: FO4_PDB (confidence: high) PathingDoor::ThisSideDoorLoc.uiFlags (bit 2 set by Read and tested by GetThisSideDoorLoc)
    unsigned char _pad_43[0x5];
    uint8_t otherSideDoorLoc[42];             // 48  std::uint8_t [0x2A]  // src: FO4_PDB (confidence: high) PathingDoor::OtherSideDoorLoc (location filled and returned by GetOtherSideDoorLoc)
    uint8_t otherSideDoorLocFlags;            // 72  std::uint8_t  // src: FO4_PDB (confidence: high) PathingDoor::OtherSideDoorLoc.uiFlags (bit 2 set by Read and tested by GetOtherSideDoorLoc)
    unsigned char _pad_73[0x5];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) PathingDoor* Construct(int value /* src: GUESS (low) */);           // sub_1404e0e00
    SKD_METHOD unsigned int GetStaticTypeID();          // sub_1404e0ea0
    SKD_METHOD unsigned int Read(PathingStreamMasterFileRead* arStream /* name src: FO4_PDB */);       // sub_1404e0f00
    SKD_METHOD unsigned int IsOpen_1404e0f60();         // sub_1404e0f60
    SKD_METHOD unsigned int IsClosed_1404e1040();       // sub_1404e1040
    SKD_METHOD unsigned int IsOpening_1404e1120();      // sub_1404e1120
    SKD_METHOD unsigned int IsClosing_1404e1200();      // sub_1404e1200
    SKD_METHOD unsigned int GetThisSideDoorLoc(void* outRec /* src: GUESS (medium) */);     // sub_1404e12e0
    SKD_METHOD unsigned int GetOtherSideDoorLoc(char* arRetLocation /* name src: FO4_PDB */);    // sub_1404e1450
    SKD_METHOD unsigned int GetThisSideHeading(unsigned* outId /* src: GUESS (medium) */); // sub_1404e1630
    SKD_METHOD unsigned int GetOtherSideHeading(unsigned* arfOutHeading /* name src: FO4_PDB */); // sub_1404e1710
    SKD_METHOD long long GetOtherSideDoor(long long* aspOutMatchingDoor /* name src: FO4_PDB */); // sub_1404e1950
    SKD_METHOD bool IsEqual(char** aspOtherDoor /* name src: FO4_PDB */);        // sub_1404e1b70
    SKD_METHOD int GetDebugName(char* dst /* src: GUESS (medium) */, int capacity /* src: GUESS (medium) */); // sub_1404e1bf0
    SKD_METHOD unsigned* QDoor(uint32_t* out /* src: GUESS (medium) */);        // sub_1404e1d00
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e2030
    SKD_METHOD void* Destruct_1404e0dc0();              // sub_1404e0dc0
    static SKD_METHOD unsigned int GetClassType();      // sub_1404e0e70
    SKD_METHOD uint64_t Write_1404e0ee0(PathingStreamSaveGame* saveStream /* src: GUESS (medium) */); // sub_1404e0ee0
    SKD_METHOD uint64_t FixupNumericID_1404e0f40(void* visitor /* src: GUESS (medium) */); // sub_1404e0f40
};

static_assert(sizeof(PathingDoor) == 0x78, "PathingDoor layout");
static_assert(offsetof(PathingDoor, _refCount) == 0x08, "PathingDoor layout");
static_assert(offsetof(PathingDoor, doorID) == 0x10, "PathingDoor layout");
static_assert(offsetof(PathingDoor, doorHandle) == 0x14, "PathingDoor layout");
static_assert(offsetof(PathingDoor, thisSideDoorLoc) == 0x18, "PathingDoor layout");
static_assert(offsetof(PathingDoor, thisSideDoorLocFlags) == 0x42, "PathingDoor layout");
static_assert(offsetof(PathingDoor, otherSideDoorLoc) == 0x48, "PathingDoor layout");
static_assert(offsetof(PathingDoor, otherSideDoorLocFlags) == 0x72, "PathingDoor layout");
