// SkyrimScript::ObjectBindPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__ObjectBindPolicy.cpp, src/game/script/SkyrimScript__ObjectBindPolicy.cpp, src/game/script/SkyrimScript/SkyrimScript__ObjectBindPolicy_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__ObjectBindPolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__ObjectBindPolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__ObjectBindPolicy.h"

struct SkyrimScript__ObjectBindPolicy;

struct SkyrimScript__DataFileHandleReaderWriter;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__ObjectBindPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__ObjectBindPolicy* self, unsigned int flags);
    /* 001 */ void* AddBoundInfoImpl;  // src: LE_MAP
    /* 002 */ void* ClearBoundInfoImpl;  // src: LE_MAP
    /* 003 */ void* ClearDiskLoadedBoundInfoImpl;  // src: LE_MAP
    /* 004 */ void* ClearAllBoundInfoImpl;  // src: LE_MAP
    /* 005 */ void* GetExtraInfoSize;  // src: LE_MAP
    /* 006 */ void* WriteExtraInfo;  // src: LE_MAP
    /* 007 */ void* ReadExtraInfo;  // src: LE_MAP
    /* 008 */ void* Unk_08;
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
};
static_assert(sizeof(SkyrimScript__ObjectBindPolicy_vtbl) == 0x68, "SkyrimScript__ObjectBindPolicy vtable");

struct SkyrimScript__ObjectBindPolicy : public BSScript__ObjectBindPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__ObjectBindPolicy();   // slot 000
    virtual void AddBoundInfoImpl() override;           // slot 001  retail: sub_1409bc830
    virtual void ClearBoundInfoImpl() override;         // slot 002  retail: sub_1409bc980
    virtual void ClearDiskLoadedBoundInfoImpl() override; // slot 003  retail: sub_1409bcba0
    virtual void ClearAllBoundInfoImpl() override;      // slot 004  retail: sub_1409bce70
    virtual void GetExtraInfoSize() override;           // slot 005  retail: sub_1409f1510
    virtual void WriteExtraInfo() override;             // slot 006  retail: sub_1409fb930
    virtual void ReadExtraInfo() override;              // slot 007  retail: sub_1409bcf60
    virtual void Unk_08() override;                     // slot 008  retail: sub_1409bd1a0
    virtual void Unk_09() override;                     // slot 009  retail: sub_1409bd300
    virtual void Unk_0A() override;                     // slot 00A  retail: sub_1409bd220
    virtual void Unk_0B() override;                     // slot 00B  retail: sub_1409bd620
    virtual void Unk_0C(uint64_t a2, void* a3, void* a4, bool a5) override; // slot 00C  retail: sub_1409bd3b0

    // flat union member was: const SkyrimScript__ObjectBindPolicy_vtbl* vtbl; // classhdr: vtable access

    clib::BSSpinLock lock;                    // 50  mutable BSSpinLock  // src: GUESS (confidence: high) +0x50 (old: unk50)
    unsigned char initializesImmediately;     // 58  std::byte  // src: GUESS (confidence: medium) (when set, Bind initialises properties at once instead of queueing the script)
    unsigned char isSaveLoading;              // 59  std::byte  // src: GUESS (confidence: high) (set by StartSaveLoad and cleared by EndSaveLoad)
    unsigned char boundHandleTrackingStopped; // 5A  std::byte  // src: GUESS (confidence: medium) (when set, no more handles are added to the bound handle set)
    unsigned char _pad_5B[0x5];
    clib::BSTScatterTable waitingScripts;     // 60  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (hash map from handle to scripts waiting for their properties to be set)
    clib::BSTArray<void> unfilledAliasHandles; // 90  BSTArray<void>  // src: GUESS (confidence: high) (InitScriptsImpl adds alias handles nothing fills yet; rebound after load)
    clib::BSTScatterTable boundHandles;       // A8  BSTSet<VMHandle>  // src: GUESS (confidence: high) (hash set of handles added by AddBoundInfoImpl and NoteThing)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_1409bbec0(char* target /* src: GUESS (low) second argument passed through to the collect and consume calls */); // sub_1409bbec0
    SKD_METHOD int RegisterBoundHandle(long long handleId /* src: GUESS (medium) */); // sub_1409bc830
    SKD_METHOD void RemoveHandle(void* handle /* src: GUESS (medium) */); // sub_1409bc980
    SKD_METHOD void RemoveBinding(unsigned long long key /* src: GUESS (medium) */); // sub_1409bcba0
    SKD_METHOD unsigned int Reset();                    // sub_1409bce70
    SKD_METHOD long long LoadBindingRecord(void* ctx /* src: GUESS (low) */, unsigned short swapKey /* src: GUESS (low) */, SkyrimScript__DataFileHandleReaderWriter* bindCtx /* src: GUESS (low) */, unsigned char* reader /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */); // sub_1409bcf60
    SKD_METHOD unsigned int ReleaseLock();              // sub_1409bd1a0
    SKD_METHOD long long DispatchEvent(long long eventId /* src: GUESS (low) */, long long bindArg /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */); // sub_1409bd220
    SKD_METHOD long long BindObjectToHandle(long long source /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, long long id /* src: GUESS (medium) */); // sub_1409bd300
    SKD_METHOD void RebuildAttachedTable(uint64_t keyArg /* src: GUESS (low) */, uint64_t* srcRef /* src: GUESS (low) */, void* table__p, unsigned int* outResult /* src: GUESS (medium) */); // sub_1409bd3b0
    SKD_METHOD unsigned long long LoadRegistrationRecords(unsigned int recordType /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */); // sub_1409bdee0
    SKD_METHOD void LoadUnregisterRecord(unsigned int dispatchArg /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */, char* entryList /* src: GUESS (medium) */); // sub_1409be250
    SKD_METHOD unsigned long long sub_1409be660(unsigned int sourceId /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409be660
    SKD_METHOD void sub_1409beb10(unsigned int slot /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */); // sub_1409beb10
    SKD_METHOD void sub_1409beea0(int registerArg /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409beea0
    __declspec(noinline) void ReleaseMembers() noexcept;                   // sub_1409ed2c0
    SKD_METHOD SkyrimScript__ObjectBindPolicy* Destruct_1409f0aa0(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0aa0
    SKD_METHOD unsigned ClearAllCallbacks();            // sub_1409bc0c0
    SKD_METHOD unsigned long sub_1409bc370();           // sub_1409bc370
    SKD_METHOD unsigned int ResetBindings();            // sub_1409bc510
    SKD_METHOD int HandleObjectDeletion(unsigned long long key /* src: GUESS (medium) */); // sub_1409bc750
    SKD_METHOD void InitScriptsImpl(unsigned long long thing /* src: GUESS (high) */, void* scriptList__p); // sub_1409bd960
    SKD_METHOD unsigned long StartSaveLoad();           // sub_1409bc300
    __declspec(noinline) unsigned int ProcessAllBindings();       // sub_1409bc3f0
    SKD_METHOD __int64 ReadAliases(unsigned short flags /* src: GUESS (low) */, SkyrimScript__DataFileHandleReaderWriter* buffer /* src: GUESS (low) */, BSMemStorage* reader /* src: GUESS (medium) */); // sub_1409be180
};

static_assert(sizeof(SkyrimScript__ObjectBindPolicy) == 0xD8, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, vm) == 0x08, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, bindInterface) == 0x10, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, attachedScriptsLock) == 0x18, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, attachedScripts) == 0x20, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, lock) == 0x50, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, initializesImmediately) == 0x58, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, isSaveLoading) == 0x59, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, boundHandleTrackingStopped) == 0x5A, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, waitingScripts) == 0x60, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, unfilledAliasHandles) == 0x90, "SkyrimScript__ObjectBindPolicy layout");
static_assert(offsetof(SkyrimScript__ObjectBindPolicy, boundHandles) == 0xA8, "SkyrimScript__ObjectBindPolicy layout");
