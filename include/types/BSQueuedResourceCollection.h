// BSQueuedResourceCollection -- layout inferred: the class TEMPLATE BSQueuedResourceCollection<...>, 6
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSQueuedResourceCollection/BSQueuedResourceCollection.cpp, src/game/misc/BSQueuedResourceCollection/BSQueuedResourceCollection_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSArtObject;
struct QueuedFile;
struct BSQueuedResourceCollection;

struct Struct_140bc6940;  // classhdr: method type
struct BSQueuedResourceCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSQueuedResourceCollection* self, unsigned int flags);
    /* 001 */ void (*Run)(BSQueuedResourceCollection* self);
    /* 002 */ void (*Finish)(BSQueuedResourceCollection* self);
    /* 003 */ void (*Cancel)(BSQueuedResourceCollection* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSQueuedResourceCollection* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BSQueuedResourceCollection* self);
    /* 006 */ void (*PostProcess)(BSQueuedResourceCollection* self);
    /* 007 */ void (*GenerateKey)(BSQueuedResourceCollection* self);
    /* 008 */ void (*Requeue)(BSQueuedResourceCollection* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BSQueuedResourceCollection* self);
    /* 00A */ void (*DoOnChildrenFinished)(BSQueuedResourceCollection* self);
    /* 00B */ void (*DoOnTaskFinished)(BSQueuedResourceCollection* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(BSQueuedResourceCollection_vtbl) == 0x98, "BSQueuedResourceCollection vtable");

struct BSQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSQueuedResourceCollection();       // slot 000
    virtual SKD_METHOD void Run();                      // slot 001  sub_140153290
    virtual void Finish();                              // slot 002
    virtual void Cancel(uint32_t previousState, void* unk); // slot 003
    virtual bool GetDescription(char* dest, uint32_t maxCount); // slot 004
    virtual bool Process();                             // slot 005
    virtual void PostProcess();                         // slot 006
    virtual void GenerateKey();                         // slot 007
    virtual void Requeue(uint32_t newPriority);         // slot 008
    virtual void DoOnQueueMe();                         // slot 009
    virtual void DoOnChildrenFinished();                // slot 00A
    virtual void DoOnTaskFinished();                    // slot 00B
    virtual void DoOnCanceled();                        // slot 00C  signature unknown
    virtual void DoOnCollectionFinished();              // slot 00D  signature unknown
    virtual void DoRequestHandles();                    // slot 00E  signature unknown
    virtual void DoRegisterPostFlush();                 // slot 00F  signature unknown
    virtual void DoClearHandles();                      // slot 010  signature unknown
    virtual void DoGetBusyHandleCount();                // slot 011  signature unknown
    virtual void OnErrorImpl();                         // slot 012  signature unknown

    // flat union member was: const BSQueuedResourceCollection_vtbl* vtbl;  // classhdr: vtable access

    int32_t refCount;                         // 08  volatile std::int32_t
    uint32_t taskState;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (compared with 6 and below 4 to decide whether to queue or cancel a loading task)
    uint32_t taskKey;                         // 10  std::uint32_t  // src: GUESS (confidence: medium) (low dword of the 64-bit key GenerateKey builds; byte 2 passed as job priority)
    unsigned char _pad_14[0x4];
    uint32_t context;                         // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    QueuedFile* parent;                       // 20  NiPointer<QueuedFile>
    uint64_t children;                        // 28  std::uint64_t
    uint64_t additionalParents;               // 30  std::uint64_t  // src: FNV_XBOX_PDB
    void* __vftable_BSResource__IEntryDB__PostFlushNotify_; // 38
    uint32_t state;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    void* next;                               // 48  PostFlushNotify*
    int32_t busyCount;                        // 50  std::int32_t  // src: FO4_PDB +0x50 (old: unk50)
    uint16_t unk54;                           // 54  std::uint16_t
    unsigned char _pad_56[0x2];
    int32_t entryCapacity;                    // 58  std::int32_t  // src: GUESS (confidence: medium) (entry array capacity word; top bit set means the entries are stored inline)
    unsigned char _pad_5C[0x4];
    uint64_t entryData;                       // 60  std::uint64_t  // src: GUESS (confidence: medium) (16-byte entries inline here, or a pointer to them when capacity top bit is clear)
    unsigned char _pad_68[0x8];
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    BGSArtObject* artObject;                  // 78  (retail code: BGSArtObject)  // src: GUESS (confidence: medium) +0x78 (old: unk78)
    uint32_t entryCount;                      // 80  std::uint32_t  // src: GUESS (confidence: medium) (count passed when adding to the entry array)
    unsigned char _pad_84[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSQueuedResourceCollection* ScalarDeletingDtor(bool freeFlag /* src: GUESS (medium) */); // sub_1401524f0
    SKD_METHOD BSQueuedResourceCollection* DeletingDtor_14019bb30(unsigned int flags /* src: GUESS (medium) */); // sub_14019bb30
    SKD_METHOD void Clear();                            // sub_14019c920
    SKD_METHOD BSQueuedResourceCollection* ScalarDeletingDestructor(unsigned int flags /* src: GUESS (low) */); // sub_14025d6b0
    SKD_METHOD __int64 ClearRecords();                  // sub_14025d870
    SKD_METHOD unsigned DoGetBusyHandleCount_EntryDB(); // sub_14025d8f0
    SKD_METHOD void QueueJobNode();                     // sub_14025d950
    SKD_METHOD void WaitForPendingRecords();            // sub_14025d980
    SKD_METHOD BSQueuedResourceCollection* DeletingDtor_1404349c0(int flags /* src: GUESS (medium) */); // sub_1404349c0
    SKD_METHOD long long FlushEntries();                // sub_140434c70
    SKD_METHOD long long ReleaseEntries();              // sub_140546d20
    SKD_METHOD void EnqueueNode();                      // sub_140546ec0
    SKD_METHOD long long Run_140547590();               // sub_140547590
    SKD_METHOD BSQueuedResourceCollection* DeletingDtor_140bc6af0(unsigned int flags /* src: GUESS (medium) */); // sub_140bc6af0
    SKD_METHOD BSQueuedResourceCollection* DeletingDtor_140fd7600(unsigned int flags /* src: GUESS (low) */); // sub_140fd7600
    SKD_METHOD void ClearEntries();                     // sub_140fd7e20
    SKD_METHOD long long FlushResources();              // sub_140fd8980
    SKD_METHOD void Add(Struct_140bc6940** refHandle /* src: GUESS (medium) */, bool bumpCounter /* src: GUESS (medium) */, void* const* strSrc /* src: GUESS (medium) */); // sub_140bc7470
    SKD_METHOD void Run_14019e7f0();                    // sub_14019e7f0
    SKD_METHOD unsigned int DoGetBusyHandleCount_14019c9a0(); // sub_14019c9a0
};

static_assert(sizeof(BSQueuedResourceCollection) == 0x88, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, refCount) == 0x08, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, taskState) == 0x0C, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, taskKey) == 0x10, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, context) == 0x18, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, parent) == 0x20, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, children) == 0x28, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, additionalParents) == 0x30, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, state) == 0x40, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, next) == 0x48, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, busyCount) == 0x50, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, unk54) == 0x54, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, entryCapacity) == 0x58, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, entryData) == 0x60, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, unk70) == 0x70, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, artObject) == 0x78, "BSQueuedResourceCollection layout");
static_assert(offsetof(BSQueuedResourceCollection, entryCount) == 0x80, "BSQueuedResourceCollection layout");
