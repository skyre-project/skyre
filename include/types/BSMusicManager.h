// BSMusicManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMusicManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIMusicType;
struct BSMusicManager;

struct BSMusicEvent;  // classhdr: method type
struct BSMusicManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMusicManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;  // src: LE_MAP
};
static_assert(sizeof(BSMusicManager_vtbl) == 0x10, "BSMusicManager vtable");

struct BSMusicManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMusicManager();                   // slot 000
    virtual void ProcessEvent();                        // slot 001  signature unknown

    // flat union member was: const BSMusicManager_vtbl* vtbl;              // classhdr: vtable access

    void* __vftable_BSTEventSink_;            // 08
    clib::BSTArray<BSIMusicType*> musicQueue; // 10  BSTArray<BSIMusicType*>
    BSIMusicType* current;                    // 28
    uint32_t pauseCount;                      // 30  std::uint32_t  // src: GUESS (confidence: high) (raised by pause events, lowered by resume, music plays again at zero)
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSMusicManager* InitSDM();               // sub_1411b45f0
    __declspec(noinline) void Update();                           // sub_1411b48b0
    SKD_METHOD BSEventNotifyControl ProcessEvent(BSMusicEvent* msg__p);   // sub_1411b4a80
    SKD_METHOD BSMusicManager* DeletingDtor(unsigned int flags);       // sub_1411b5050
    SKD_METHOD void StopAll();                          // sub_1411b4780
};

static_assert(sizeof(BSMusicManager) == 0x38, "BSMusicManager layout");
static_assert(offsetof(BSMusicManager, __vftable_BSTEventSink_) == 0x08, "BSMusicManager layout");
static_assert(offsetof(BSMusicManager, musicQueue) == 0x10, "BSMusicManager layout");
static_assert(offsetof(BSMusicManager, current) == 0x28, "BSMusicManager layout");
static_assert(offsetof(BSMusicManager, pauseCount) == 0x30, "BSMusicManager layout");
static_assert(offsetof(BSMusicManager, pad34) == 0x34, "BSMusicManager layout");
