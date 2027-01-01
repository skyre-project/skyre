// BGSSynchronizedAnimationInstance -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSynchronizedAnimationInstance/BGSSynchronizedAnimationInstance.cpp, src/shared/tesforms/BGSSynchronizedAnimationInstance/BGSSynchronizedAnimationInstance_p2.cpp, src/shared/tesforms/BGSSynchronizedAnimationInstance/BGSSynchronizedAnimationInstance_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSSynchronizedAnimationInstance;

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSSynchronizedAnimationInstance_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
};
static_assert(sizeof(BGSSynchronizedAnimationInstance_vtbl) == 0x50, "BGSSynchronizedAnimationInstance vtable");

struct BGSSynchronizedAnimationInstance {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSynchronizedAnimationInstance(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown

    // flat union member was: const BGSSynchronizedAnimationInstance_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    clib::BSReadWriteLock characterALock;     // 10  BSReadWriteLock  // src: FO4_PDB (confidence: medium) BGSSynchronizedAnimationInstance::CharacterALock (old: lock)
    float sceneLocalTimeOffset;               // 18  // src: FO4_PDB (confidence: medium) BGSSynchronizedAnimationInstance::fSceneLocalTimeOffset (old: unk18)
    uint32_t numCharactersInScene;            // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) BGSSynchronizedAnimationInstance::uiNumCharactersInScene (read from the save in LoadGame and incremented in AddCharacter in both games)
    int32_t charactersCapacity;               // 20  std::int32_t  // src: GUESS (confidence: medium) (header of the small character array; sign bit means inline storage at 0x28)
    unsigned char _pad_24[0x4];
    void* charactersData;                     // 28  // src: GUESS (confidence: medium) (heap pointer or inline storage of the character entries, picked by the flag)
    unsigned char _pad_30[0x30];
    clib::BSTArray<void> characters;          // 60  BSTArray<void>  // src: GUESS (confidence: low) (its size is the number of character entries walked)
    int32_t characterHandlesCapacity;         // 78  std::int32_t  // src: GUESS (confidence: medium) (header of a small array of unique actor handles; AddCharacter appends to it)
    unsigned char _pad_7C[0x4];
    void* characterHandles;                   // 80  // src: GUESS (confidence: medium) (heap pointer or inline storage of handles, each resolved and released on destroy)
    uint32_t allSceneCharactersSize;          // 88  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSSynchronizedAnimationInstance::AllSceneCharactersA.iSize (count of the second array, zeroed when it is freed in LoadGame)
    unsigned char _pad_8C[0x4];
    uint32_t currentNumCharactersInScene;     // 90  std::uint32_t  // src: FO4_PDB (confidence: high) BGSSynchronizedAnimationInstance::uiCurrentNumCharactersInScene (old: unk90)
    uint32_t characterUpdated;                // 94  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: high) BGSSynchronizedAnimationInstance::uiCharacterUpdated (same counter logic in setLocalSceneTimeOffsetImpl in both games)
    uint32_t sceneStartTime;                  // 98  std::uint32_t  // src: GUESS (confidence: medium) (set to the app timer once all required characters have joined)
    unsigned char _pad_9C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int getCharactersAtMarksImpl(); // sub_14054e8c0
    SKD_METHOD void setLocalSceneTimeOffsetImpl(float val /* src: GUESS (medium) */);    // sub_14054e990
    SKD_METHOD void removeCharacterFromSceneImpl();     // sub_14054f110
    __declspec(noinline) BGSSynchronizedAnimationInstance* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_140551850
    SKD_METHOD void** Destruct();                       // sub_14054cfb0
    SKD_METHOD char AddCharacter(unsigned* handle /* src: GUESS (medium) */, long long animEvent /* src: GUESS (medium) */);           // sub_14054d0f0
    SKD_METHOD void SetEntryOwners();                   // sub_14054d400
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_14054db70
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14054dd10
    SKD_METHOD void* Reset();                           // sub_14054e060
    SKD_METHOD void MarkAllTargetsDirty();              // sub_14054e0d0
    SKD_METHOD void addCharacterToSceneImpl();          // sub_14054e9c0
    SKD_METHOD bool ContainsCharacterRefr(int* key /* src: GUESS (medium) */); // sub_14054d4c0
    SKD_METHOD void PrintDebugText(void* output /* src: GUESS (medium) */);           // sub_14054d7a0
    SKD_METHOD float getLocalSceneTimeOffsetImpl();     // sub_1405525b0
    SKD_METHOD bool AreCharacterMarksValid();           // sub_14054e170
    SKD_METHOD void characterFailedSceneImpl();         // sub_14054f580
    SKD_METHOD void CollectUniqueRefHandles(void* arr__p); // sub_14054d660
};

static_assert(sizeof(BGSSynchronizedAnimationInstance) == 0xA0, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, unk08) == 0x08, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, characterALock) == 0x10, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, sceneLocalTimeOffset) == 0x18, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, numCharactersInScene) == 0x1C, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, charactersCapacity) == 0x20, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, charactersData) == 0x28, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, characters) == 0x60, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, characterHandlesCapacity) == 0x78, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, characterHandles) == 0x80, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, allSceneCharactersSize) == 0x88, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, currentNumCharactersInScene) == 0x90, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, characterUpdated) == 0x94, "BGSSynchronizedAnimationInstance layout");
static_assert(offsetof(BGSSynchronizedAnimationInstance, sceneStartTime) == 0x98, "BGSSynchronizedAnimationInstance layout");
