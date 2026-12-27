// AnimationStreamSaveGame -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationStreamSaveGame/AnimationStreamSaveGame.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationStreamWrite at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationStreamWrite=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationStreamWrite.h"

struct BGSSaveGameBuffer;
struct AnimationStreamSaveGame;

struct AnimationStreamSaveGame_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* WriteImpl;  // src: LE_MAP
    /* 002 */ void* WriteImpl_2;  // src: LE_MAP
    /* 003 */ void* WriteImpl_3;  // src: LE_MAP
    /* 004 */ void* WriteImpl_4;  // src: LE_MAP
    /* 005 */ void* WriteImpl_5;  // src: LE_MAP
    /* 006 */ void* WriteImpl_6;  // src: LE_MAP
    /* 007 */ void* WriteImpl_7;  // src: LE_MAP
    /* 008 */ void* WriteImpl_8;  // src: LE_MAP
    /* 009 */ void* WriteImpl_9;  // src: LE_MAP
    /* 00A */ void* WriteImpl_A;  // src: LE_MAP
    /* 00B */ void* WriteImpl_B;  // src: LE_MAP
};
static_assert(sizeof(AnimationStreamSaveGame_vtbl) == 0x60, "AnimationStreamSaveGame vtable");

struct AnimationStreamSaveGame : public IAnimationStreamWrite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationStreamSaveGame();          // slot 000
    virtual void WriteImpl() override;                  // slot 001  retail: sub_1407d9820
    virtual void WriteImpl_2() override;                // slot 002  retail: sub_1407d97f0
    virtual void WriteImpl_3() override;                // slot 003  retail: sub_1407d97c0
    virtual void WriteImpl_4() override;                // slot 004  retail: sub_1407d9720
    virtual void WriteImpl_5() override;                // slot 005  retail: sub_1407d96f0
    virtual bool WriteImpl_6(bool* a2) override;        // slot 006  retail: sub_1407d96c0
    virtual void WriteImpl_7() override;                // slot 007  retail: sub_1407d9690
    virtual void WriteImpl_8() override;                // slot 008  retail: sub_1407d9660
    virtual bool WriteImpl_9(uint32_t* a2) override;    // slot 009  retail: sub_1407d9630
    virtual void WriteImpl_A() override;                // slot 00A  retail: sub_1407d9600
    virtual void WriteImpl_B() override;                // slot 00B  retail: sub_1407d95e0

    // flat union member was: const AnimationStreamSaveGame_vtbl* vtbl;     // classhdr: vtable access

    BGSSaveGameBuffer* saveGameBuffer;        // 08  (retail code: BGSSaveGameBuffer)  // src: FO4_PDB (confidence: high) AnimationStreamSaveGame::apSaveGameBuffer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AnimationStreamSaveGame* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1402fe2b0
    SKD_METHOD char WriteName(char** apString /* name src: FO4_PDB */); // sub_1407d95e0
    SKD_METHOD char WriteDword(const void* src);          // sub_1407d9600
    SKD_METHOD char SaveUInt32(const void* src /* src: GUESS (medium) */);          // sub_1407d9630
    SKD_METHOD char SaveWord(const void* src /* src: GUESS (medium) */);            // sub_1407d9660
    SKD_METHOD char WriteImpl_1407d9690(const void* src /* src: GUESS (medium) */); // sub_1407d9690
    SKD_METHOD char SaveByte(const void* arbBool /* name src: FO4_PDB */);            // sub_1407d96c0
    SKD_METHOD char Save(const void* src /* src: GUESS (low) */);                // sub_1407d96f0
    SKD_METHOD char WriteImpl(int* values /* src: GUESS (low) */); // sub_1407d9720
    SKD_METHOD char SaveData(const void* src /* src: GUESS (high) */);            // sub_1407d97c0
    SKD_METHOD char Load(const void* src /* src: GUESS (medium) */);                // sub_1407d97f0
    SKD_METHOD char WriteImpl(char* arTransform /* name src: FO4_PDB */);      // sub_1407d9820
    SKD_METHOD char SetTargetLink(void* target__p, unsigned char flag /* src: GUESS (low) */); // sub_1405530e0
    SKD_METHOD void Destruct_1407d95c0();               // sub_1407d95c0
};

static_assert(sizeof(AnimationStreamSaveGame) == 0x10, "AnimationStreamSaveGame layout");
static_assert(offsetof(AnimationStreamSaveGame, saveGameBuffer) == 0x08, "AnimationStreamSaveGame layout");
