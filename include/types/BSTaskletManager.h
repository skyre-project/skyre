// BSTaskletManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskletManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTaskletManager;

struct BSTaskletManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetTaskletThreadPriority;  // src: LE_MAP
    /* 002 */ void* ShutdownAllTasks;  // src: LE_MAP
    /* 003 */ void* IsTaskletThread;  // src: LE_MAP
    /* 004 */ void* CreateTaskGroupData;  // src: LE_MAP
    /* 005 */ void* OpenTaskGroupData;  // src: LE_MAP
    /* 006 */ void* AttachTaskData;  // src: LE_MAP
    /* 007 */ void* CloseTaskGroupData;  // src: LE_MAP
    /* 008 */ void* DestroyTaskGroupData;  // src: LE_MAP
    /* 009 */ void* InstanceAvailable;  // src: FO4_PDB
};
static_assert(sizeof(BSTaskletManager_vtbl) == 0x50, "BSTaskletManager vtable");

struct BSWin32TaskletManager;  // classhdr: method type
struct Struct_140ec39f0;  // classhdr: method type
struct Struct_140ec3aa0;  // classhdr: method type
struct BSTaskletManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskletManager();                 // slot 000
    virtual void SetTaskletThreadPriority();            // slot 001  signature unknown
    virtual void ShutdownAllTasks();                    // slot 002  signature unknown
    virtual uint8_t IsTaskletThread(uint32_t a2);       // slot 003  signature: slot_sigs.csv (VCR2 GUESS: 18 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void CreateTaskGroupData();                 // slot 004  signature unknown
    virtual void OpenTaskGroupData();                   // slot 005  signature unknown
    virtual void AttachTaskData();                      // slot 006  signature unknown
    virtual void CloseTaskGroupData();                  // slot 007  signature unknown
    virtual void DestroyTaskGroupData();                // slot 008  signature unknown
    virtual void InstanceAvailable();                   // slot 009  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSTaskletManager_vtbl* vtbl;            // classhdr: vtable access

    bool available;                           // 08  // src: FNV_XBOX_PDB +0x8 (old: unk08)
    uint8_t signaled;                         // 09  std::uint8_t  // src: FNV_XBOX_PDB +0x9 (old: unk09)
    unsigned char _pad_A[0x6];
    void* instanceSema;                       // 10  // src: FNV_XBOX_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTaskletManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140ec3d80
    static __declspec(noinline) BSWin32TaskletManager* QInstance(); // sub_140ec3870
    SKD_METHOD char CreateTaskGroup(Struct_140ec39f0* out /* src: GUESS (medium) handle out-pointer */); // sub_140ec39f0
    SKD_METHOD BSWin32TaskletManager* DestroyTaskGroup(Struct_140ec3aa0* aGroup /* name src: FO4_PDB */, unsigned char abPoll /* name src: FO4_PDB */); // sub_140ec3aa0
    static SKD_METHOD char RegisterOnStartupCallback(long long apCallback /* name src: FO4_PDB */); // sub_140ec3b10
    static SKD_METHOD char RegisterOnExitCallback(void* apCallback__p); // sub_140ec3b60
    SKD_METHOD __int64 SignalInstanceAvailable();       // sub_140ec3bb0
    SKD_METHOD unsigned OnExit();                       // sub_140ec3c50
    SKD_METHOD unsigned OnStartup();                    // sub_140ec3c00
};

static_assert(sizeof(BSTaskletManager) == 0x18, "BSTaskletManager layout");
static_assert(offsetof(BSTaskletManager, available) == 0x08, "BSTaskletManager layout");
static_assert(offsetof(BSTaskletManager, signaled) == 0x09, "BSTaskletManager layout");
static_assert(offsetof(BSTaskletManager, instanceSema) == 0x10, "BSTaskletManager layout");
