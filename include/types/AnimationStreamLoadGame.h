// AnimationStreamLoadGame -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationStreamLoadGame/AnimationStreamLoadGame.cpp, src/game/actors/AnimationStreamLoadGame/AnimationStreamLoadGame_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationStreamRead at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationStreamRead=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationStreamRead.h"

struct BGSLoadGameBuffer;
struct AnimationStreamLoadGame;

struct AnimationStreamLoadGame_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoGetVersion;  // src: LE_MAP
    /* 002 */ void* ReadImpl;  // src: LE_MAP
    /* 003 */ void* ReadImpl_3;  // src: LE_MAP
    /* 004 */ void* ReadImpl_4;  // src: LE_MAP
    /* 005 */ void* ReadImpl_5;  // src: LE_MAP
    /* 006 */ void* ReadImpl_6;  // src: LE_MAP
    /* 007 */ void* ReadImpl_7;  // src: LE_MAP
    /* 008 */ void* ReadImpl_8;  // src: LE_MAP
    /* 009 */ void* ReadImpl_9;  // src: LE_MAP
    /* 00A */ void* ReadImpl_A;  // src: LE_MAP
    /* 00B */ void* ReadImpl_B;  // src: LE_MAP
    /* 00C */ void* ReadImpl_C;  // src: LE_MAP
    /* 00D */ void* ReadImpl_D;  // src: LE_MAP
};
static_assert(sizeof(AnimationStreamLoadGame_vtbl) == 0x70, "AnimationStreamLoadGame vtable");

struct AnimationStreamLoadGame : public IAnimationStreamRead {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationStreamLoadGame();          // slot 000
    virtual SKD_METHOD void DoGetVersion() override;    // slot 001  sub_1407d92e0
    virtual void ReadImpl() override;                   // slot 002  retail: sub_1407d9560
    virtual bool ReadImpl_3(void* a2) override;         // slot 003  retail: sub_1407d9530
    virtual void ReadImpl_4() override;                 // slot 004  retail: sub_1407d9500
    virtual void ReadImpl_5() override;                 // slot 005  retail: sub_1407d9460
    virtual bool ReadImpl_6(uint32_t* a2) override;     // slot 006  retail: sub_1407d9430
    virtual bool ReadImpl_7(bool* a2) override;         // slot 007  retail: sub_1407d9400
    virtual void ReadImpl_8() override;                 // slot 008  retail: sub_1407d93d0
    virtual void ReadImpl_9() override;                 // slot 009  retail: sub_1407d93a0
    virtual bool ReadImpl_A(uint32_t* a2) override;     // slot 00A  retail: sub_1407d9370
    virtual void ReadImpl_B() override;                 // slot 00B  retail: sub_1407d9340
    virtual bool ReadImpl_C(void* a2) override;         // slot 00C  retail: sub_1407d9320
    virtual void ReadImpl_D() override;                 // slot 00D  retail: sub_1407d9300

    // flat union member was: const AnimationStreamLoadGame_vtbl* vtbl;     // classhdr: vtable access

    BGSLoadGameBuffer* loadGameBuffer;        // 08  (retail code: BGSLoadGameBuffer)  // src: FO4_PDB (confidence: high) AnimationStreamLoadGame::apLoadGameBuffer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AnimationStreamLoadGame* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_1402fe270
    SKD_METHOD char ReadString(void* arString /* name src: FO4_PDB */);         // sub_1407d9300
    SKD_METHOD char ReadImpl_1407d9320(void* value /* src: GUESS (low) */);   // sub_1407d9320
    SKD_METHOD char LoadInt32(void* aruiInt /* name src: FO4_PDB */);          // sub_1407d9340
    SKD_METHOD char LoadDataEndian4(void* ariInt /* name src: FO4_PDB */);    // sub_1407d9370
    SKD_METHOD char LoadUInt16(void* arusInt /* name src: FO4_PDB */);         // sub_1407d93a0
    SKD_METHOD char LoadGame(void* dst /* src: GUESS (medium) */);           // sub_1407d93d0
    SKD_METHOD char LoadByte(void* buffer /* src: GUESS (low) */);           // sub_1407d9400
    SKD_METHOD char LoadDword(void* arfFloat /* name src: FO4_PDB */);          // sub_1407d9430
    SKD_METHOD unsigned int ReadImpl(unsigned int* out /* src: GUESS (medium) */); // sub_1407d9460
    SKD_METHOD char LoadGUID(void* arVector /* name src: FO4_PDB */);           // sub_1407d9500
    SKD_METHOD char LoadData(void* arQuaternion /* name src: FO4_PDB */);           // sub_1407d9530
    SKD_METHOD char ReadImpl(char* arTransform /* name src: FO4_PDB */);       // sub_1407d9560
    SKD_METHOD char TryRegisterWithRegistry(void* reg__p); // sub_140553230
    SKD_METHOD bool LoadAnimationIDs(void* scrapArray__p, void* context__p); // sub_140bea4f0
    SKD_METHOD void sub_140bd58f0(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_140bd58f0
};

static_assert(sizeof(AnimationStreamLoadGame) == 0x10, "AnimationStreamLoadGame layout");
static_assert(offsetof(AnimationStreamLoadGame, loadGameBuffer) == 0x08, "AnimationStreamLoadGame layout");
