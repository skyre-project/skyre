// IBSTCreator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/IBSTCreator/IBSTCreator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IBSTCreator;

struct IBSTCreator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IBSTCreator* self, unsigned int flags);
    /* 001 */ void* (*CreateImpl)(IBSTCreator* self);
    /* 002 */ void (*Destroy)(IBSTCreator* self, void* val);
};
static_assert(sizeof(IBSTCreator_vtbl) == 0x18, "IBSTCreator vtable");

struct IBSTCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IBSTCreator();                      // slot 000
    virtual void* CreateImpl();                         // slot 001
    virtual void Destroy(void* val);                    // slot 002

    // flat union member was: const IBSTCreator_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IBSTCreator* DeletingDtor_BSIMusicTrack(char flags /* src: GUESS (high) */); // sub_140324750
    SKD_METHOD IBSTCreator* DeletingDtor_BGSSoundDescriptor(char flags /* src: GUESS (high) */); // sub_14032bb00
    SKD_METHOD IBSTCreator* DeletingDtor_BShkNonTransformController(char flags /* src: GUESS (medium) (bit 0 = delete-this flag) */); // sub_140422870
    SKD_METHOD IBSTCreator* DeletingDtor_IPackageData(char flags); // sub_14044f890
    SKD_METHOD IBSTCreator* DeletingDtor_IAIWorldLocation(char flags /* src: GUESS (medium) */); // sub_140458c30
    SKD_METHOD IBSTCreator* DeletingDtor_IProcedureTreeExecState(char flags /* src: GUESS (medium) */); // sub_140458c60
    SKD_METHOD IBSTCreator* DeletingDtor_IProcedureTreeItem(char flags /* src: GUESS (medium) */); // sub_140458c90
    SKD_METHOD IBSTCreator* DeletingDtor_IProcedure(char flags /* src: GUESS (high) */); // sub_14045ce30
    SKD_METHOD IBSTCreator* DeletingDtor_BSPathingCell(char flags /* src: GUESS (high) */); // sub_1404dfe30
    SKD_METHOD IBSTCreator* DeletingDtor_BSPathingDoor(char flags /* src: GUESS (medium) */); // sub_1404e0bc0
    SKD_METHOD IBSTCreator* DeletingDtor_BSPathingLockData(char flags); // sub_1404e22c0
    SKD_METHOD IBSTCreator* DeletingDtor_BSPathingRequest(char deleteFlags /* src: GUESS (medium) */); // sub_1404e30d0
    SKD_METHOD IBSTCreator* DeletingDtor_RefrInteraction(char flags /* src: GUESS (high) */); // sub_14073c7b0
    SKD_METHOD IBSTCreator* DeletingDtor_IMovementParameters(unsigned char deleteFlags /* src: GUESS (medium) */); // sub_14078f960
    SKD_METHOD IBSTCreator* DeletingDtor_MovementAgent(char flags /* src: GUESS (high) */); // sub_1407a26a0
    SKD_METHOD IBSTCreator* DeletingDtor_MovementMessage(char flags /* src: GUESS (medium) */); // sub_1407a6930
    SKD_METHOD IBSTCreator* DeletingDtor_IHandlerFunctor(char flags /* src: GUESS (medium) */); // sub_1407d36d0
    SKD_METHOD IBSTCreator* DeletingDtor_CombatObject(char flags /* src: GUESS (medium) */); // sub_140809750
    SKD_METHOD IBSTCreator* DeletingDtor_IUIMessageData(char flags /* src: GUESS (medium) */); // sub_14098cb70
    SKD_METHOD IBSTCreator* DeletingDtor_BSAudio(unsigned flags); // sub_140cd62e0
    SKD_METHOD IBSTCreator* DeletingDtor_MovementArbiter(char flags /* src: GUESS (medium) */); // sub_1411d2f60
    SKD_METHOD IBSTCreator* DeletingDtor_BSPathingSolution(char flags /* src: GUESS (medium) */); // sub_1411d7090
};

static_assert(sizeof(IBSTCreator) == 0x8, "IBSTCreator layout");
