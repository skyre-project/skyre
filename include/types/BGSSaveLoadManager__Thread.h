// BGSSaveLoadManager::Thread -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveLoadManager/BGSSaveLoadManager__Thread.cpp, src/shared/tesforms/BGSSaveLoadManager__Thread.cpp;
// keep it in step with the class file.
// REAL BASES: BSThread at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSThread=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSThread.h"

struct BGSSaveLoadManager__Thread;

struct Opaque_14062a160_context;  // classhdr: method type
struct BGSSaveLoadManager__Thread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSaveLoadManager__Thread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BGSSaveLoadManager__Thread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BGSSaveLoadManager__Thread_vtbl) == 0x18, "BGSSaveLoadManager__Thread vtable");

struct BGSSaveLoadManager__Thread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSaveLoadManager__Thread();       // slot 000
    virtual SKD_METHOD uint32_t ThreadProc() override;  // slot 001  sub_14062a030
    virtual void Unk_02() override;                     // slot 002  retail: sub_140630420

    // flat union member was: const BGSSaveLoadManager__Thread_vtbl* vtbl;  // classhdr: vtable access

    bool isRunnning;                          // 50
    bool isBusy;                              // 51
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t
    clib::BSEventFlag haveTask;               // 58  BSEventFlag
    unsigned char asyncSaveLoadOperationQueue[0x60];   // 60  BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void WaitAndSignal(Opaque_14062a160_context* context /* src: GUESS (low) */); // sub_14062a160
    SKD_METHOD void ProcessMessage(char** msgRef /* src: GUESS (medium) */); // sub_14062a300
    SKD_METHOD BGSSaveLoadManager__Thread* Destruct_14062e290(unsigned int freeSelf /* src: GUESS (medium) */); // sub_14062e290
    SKD_METHOD void ProcessRequestQueue();              // sub_14062a230
};

static_assert(sizeof(BGSSaveLoadManager__Thread) == 0xC0, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, lock) == 0x08, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, thread) == 0x30, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, ownerThread) == 0x38, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, threadID) == 0x40, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, ownerThreadID) == 0x44, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, initialized) == 0x48, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, pad49) == 0x49, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, pad4A) == 0x4A, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, pad4C) == 0x4C, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, isRunnning) == 0x50, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, isBusy) == 0x51, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, pad52) == 0x52, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, pad54) == 0x54, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, haveTask) == 0x58, "BGSSaveLoadManager__Thread layout");
static_assert(offsetof(BGSSaveLoadManager__Thread, asyncSaveLoadOperationQueue) == 0x60, "BGSSaveLoadManager__Thread layout");
