// BSTArrayAllocatorFunctor -- layout inferred: the class TEMPLATE BSTArrayAllocatorFunctor<...>, 29
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTArrayAllocatorFunctor/BSTArrayAllocatorFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: BSTArrayBase__IAllocatorFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTArrayBase__IAllocatorFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTArrayBase__IAllocatorFunctor.h"

struct BSTArrayAllocatorFunctor;

struct BSTArrayAllocatorFunctor_vtbl {
    /* 000 */ bool (*Allocate)(BSTArrayAllocatorFunctor* self, uint32_t num, uint32_t elemSize);
    /* 001 */ bool (*Reallocate)(BSTArrayAllocatorFunctor* self, uint32_t minNewSizeInItems, uint32_t frontCopyCount, uint32_t shiftCount, uint32_t backCopyCount, uint32_t elemSize);
    /* 002 */ void (*Deallocate)(BSTArrayAllocatorFunctor* self);
    /* 003 */ void* (*__vecDelDtor)(BSTArrayAllocatorFunctor* self, unsigned int flags);
};
static_assert(sizeof(BSTArrayAllocatorFunctor_vtbl) == 0x20, "BSTArrayAllocatorFunctor vtable");

struct BSTArrayAllocatorFunctor : public BSTArrayBase__IAllocatorFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTArrayAllocatorFunctor();         // slot 000
    virtual SKD_METHOD bool Reallocate(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) override; // slot 001  sub_14017ef60

    // flat union member was: const BSTArrayAllocatorFunctor_vtbl* vtbl;    // classhdr: vtable access

    void* allocator;                          // 08  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_14017c060(char flags /* src: GUESS (medium) */); // sub_14017c060
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_14019bb80(char flags); // sub_14019bb80
    SKD_METHOD bool Resize(unsigned newCount /* src: GUESS (low) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */);               // sub_14019d8e0
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1401de360(char flags /* src: GUESS (medium) */); // sub_1401de360
    SKD_METHOD bool Reallocate_1401de660(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */, unsigned unusedArg /* src: GUESS (low) */); // sub_1401de660
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_14020b280(char flags /* src: GUESS (medium) */); // sub_14020b280
    SKD_METHOD bool Reallocate_14020c3a0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_14020c3a0
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_14032c870(unsigned int flags /* src: GUESS (medium) */); // sub_14032c870
    SKD_METHOD bool Reallocate_14032ca90(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_14032ca90
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_140438e70(unsigned int flags /* src: GUESS (medium) */); // sub_140438e70
    SKD_METHOD bool InsertGap(unsigned newCount /* src: GUESS (low) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */);            // sub_140439240
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_1404e9690(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1404e9690
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1404e96c0(char freeFlag /* src: GUESS (medium) */); // sub_1404e96c0
    SKD_METHOD bool Reallocate_1404ea500(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1404ea500
    SKD_METHOD bool Reallocate_1404ea530(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */); // sub_1404ea530
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1404f3890(unsigned char flags /* src: GUESS (medium) */); // sub_1404f3890
    SKD_METHOD bool Reallocate_1404f3ba0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1404f3ba0
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1405244d0(char deleteFlags /* src: GUESS (medium) */); // sub_1405244d0
    SKD_METHOD bool AppendElements(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */);       // sub_1405245e0
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_140551820(unsigned int flags /* src: GUESS (medium) */); // sub_140551820
    SKD_METHOD bool Realloc(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_140551f10
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1406bc110(char flags /* src: GUESS (medium) */); // sub_1406bc110
    SKD_METHOD bool Resize_1406c11c0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1406c11c0
    SKD_METHOD BSTArrayAllocatorFunctor* scalar_deleting_dtor(char flags /* src: GUESS (medium) */);   // sub_1407a1ef0
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_1407a1f20(unsigned int flags /* src: GUESS (medium) */); // sub_1407a1f20
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1407a1f50(char freeFlags /* src: GUESS (medium) */); // sub_1407a1f50
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1407a1f80(char flags /* src: GUESS (medium) */); // sub_1407a1f80
    SKD_METHOD bool Reallocate_1407a25e0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned inlineBytes /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */); // sub_1407a25e0
    SKD_METHOD bool ResizeWithGap(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */);        // sub_1407a2610
    SKD_METHOD bool Reallocate_1407a2640(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */); // sub_1407a2640
    SKD_METHOD bool Resize_1407a2670(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1407a2670
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_1407dc720(unsigned int flags /* src: GUESS (medium) */); // sub_1407dc720
    SKD_METHOD bool GrowArray(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */);            // sub_1407dc900
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_1407dcf60(char flags /* src: GUESS (medium) */); // sub_1407dcf60
    SKD_METHOD bool Reallocate_1407dd0c0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1407dd0c0
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_14082b9b0(unsigned int flags /* src: GUESS (medium) */); // sub_14082b9b0
    SKD_METHOD bool Reallocate_14082c000(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_14082c000
    SKD_METHOD char* sub_140860ba0(char* src__p /* src: GUESS (high) */); // sub_140860ba0
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_1408fc480(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1408fc480
    SKD_METHOD bool Reallocate_1408fc980(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1408fc980
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_14091d0e0(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14091d0e0
    SKD_METHOD bool Reallocate_140924a10(unsigned newCount /* src: GUESS (low) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */); // sub_140924a10
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_14093f700(unsigned int flags /* src: GUESS (high) */); // sub_14093f700
    SKD_METHOD bool Resize_14093faf0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */); // sub_14093faf0
    SKD_METHOD BSTArrayAllocatorFunctor* IAllocatorFunctor(char freeFlag /* src: GUESS (medium) */);      // sub_140956580
    SKD_METHOD bool ReallocateWithGap(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */);    // sub_140956f50
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_140cd8550(unsigned int flags /* src: GUESS (medium) */); // sub_140cd8550
    SKD_METHOD bool Reallocate_140cd8980(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_140cd8980
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_1411c9560(unsigned int flags /* src: GUESS (medium) */); // sub_1411c9560
    SKD_METHOD bool Reallocate_1411c9f40(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_1411c9f40
    SKD_METHOD BSTArrayAllocatorFunctor* Destruct_141226ac0(char flags /* src: GUESS (high) */); // sub_141226ac0
    SKD_METHOD bool Reallocate_1412273b0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */); // sub_1412273b0
    SKD_METHOD BSTArrayAllocatorFunctor* DeletingDtor_14123e080(unsigned int flags /* src: GUESS (medium) */); // sub_14123e080
    SKD_METHOD bool Reallocate_14123f9e0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */); // sub_14123f9e0
    SKD_METHOD void Deallocate_14017e7d0();             // sub_14017e7d0
    SKD_METHOD void Deallocate_14019c7f0();             // sub_14019c7f0
    SKD_METHOD void Deallocate_1401de590();             // sub_1401de590
    SKD_METHOD void Deallocate_14020b8c0();             // sub_14020b8c0
    SKD_METHOD void Deallocate_14032ca80();             // sub_14032ca80
    SKD_METHOD void Deallocate_1404390b0();             // sub_1404390b0
    SKD_METHOD void Deallocate_1404ea440();             // sub_1404ea440
    SKD_METHOD void Deallocate_1404ea450();             // sub_1404ea450
    SKD_METHOD void Deallocate_1404f3b40();             // sub_1404f3b40
    SKD_METHOD void Deallocate_140524550();             // sub_140524550
    SKD_METHOD void Deallocate_140551c50();             // sub_140551c50
    SKD_METHOD void Deallocate_1406bd8f0();             // sub_1406bd8f0
    SKD_METHOD void Deallocate_1407a25a0();             // sub_1407a25a0
    SKD_METHOD void Deallocate_1407a25b0();             // sub_1407a25b0
    SKD_METHOD void Deallocate_1407a25c0();             // sub_1407a25c0
    SKD_METHOD void Deallocate_1407a25d0();             // sub_1407a25d0
    SKD_METHOD void Deallocate_1407dc8f0();             // sub_1407dc8f0
    SKD_METHOD void Deallocate_1407dd0b0();             // sub_1407dd0b0
    SKD_METHOD void Deallocate_14082bbd0();             // sub_14082bbd0
    SKD_METHOD void Deallocate_1408fc800();             // sub_1408fc800
    SKD_METHOD void Deallocate_140921dd0();             // sub_140921dd0
    SKD_METHOD void Deallocate_14093f8c0();             // sub_14093f8c0
    SKD_METHOD void Deallocate_140956c00();             // sub_140956c00
    SKD_METHOD void Deallocate_140cd8790();             // sub_140cd8790
    SKD_METHOD void Deallocate_1411c9ea0();             // sub_1411c9ea0
    SKD_METHOD void Deallocate_141227180();             // sub_141227180
    SKD_METHOD void Deallocate_14123ea40();             // sub_14123ea40
};

static_assert(sizeof(BSTArrayAllocatorFunctor) == 0x10, "BSTArrayAllocatorFunctor layout");
static_assert(offsetof(BSTArrayAllocatorFunctor, allocator) == 0x08, "BSTArrayAllocatorFunctor layout");
