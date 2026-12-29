// SynchronizedMap -- layout inferred: the class TEMPLATE SynchronizedMap<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SynchronizedMap/SynchronizedMap.cpp, src/game/misc/SynchronizedMap/SynchronizedMap_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SynchronizedMap;

struct Opaque_140fc4e70_key;  // classhdr: method type
struct Opaque_140fc5ff0_key;  // classhdr: method type
struct Opaque_140fc5ff0_value;  // classhdr: method type
struct SynchronizedMap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AllocateInterface;  // src: LE_MAP
    /* 002 */ void* GetAt;  // src: LE_MAP
    /* 003 */ void* SetAt;  // src: LE_MAP
    /* 004 */ void* SetAt_4;  // src: LE_MAP
    /* 005 */ void* RemoveAt;  // src: LE_MAP
    /* 006 */ void* Remove;  // src: LE_MAP
    /* 007 */ void* Remove_7;  // src: LE_MAP
    /* 008 */ void* GetBucketForKey;  // src: LE_MAP
    /* 009 */ void* ReleaseItem;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
};
static_assert(sizeof(SynchronizedMap_vtbl) == 0x88, "SynchronizedMap vtable");

struct SynchronizedMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SynchronizedMap();                  // slot 000
    virtual void AllocateInterface();                   // slot 001  signature unknown
    virtual void GetAt();                               // slot 002  signature unknown
    virtual void SetAt();                               // slot 003  signature unknown
    virtual void SetAt_4();                             // slot 004  signature unknown
    virtual void RemoveAt();                            // slot 005  signature unknown
    virtual SKD_METHOD unsigned int Remove(unsigned long long key /* src: GUESS (low) */); // slot 006  sub_140fc5bb0
    virtual void Remove_7();                            // slot 007  signature unknown
    virtual void GetBucketForKey();                     // slot 008  signature unknown
    virtual void ReleaseItem();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown

    // flat union member was: const SynchronizedMap_vtbl* vtbl;             // classhdr: vtable access

    void* hazardPointers;                     // 08  // src: GUESS (confidence: medium) (three pointers per thread slot, handed to the slot interface and cleared after lookups)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* buckets;                            // 18  // src: GUESS (confidence: high) (array of chain heads that Clear walks and frees up to the bucket count)
    void* unk20;                              // 20
    uint64_t threadSlots;                     // 28  std::uint64_t  // src: GUESS (confidence: medium) (per-thread slot table: capacity, TLS index, next slot; used to get this thread's slot)
    uint32_t entryCount;                      // 30  std::uint32_t  // src: GUESS (confidence: medium) (atomically decremented by DecrementCount, zeroed by Clear)
    uint32_t lock;                            // 34  std::uint32_t  // src: GUESS (confidence: high) (passed to the spin lock constructor by find, insert, remove and set)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SynchronizedMap* Construct(unsigned int bucketCount /* src: GUESS (medium) */, unsigned int lockCount /* src: GUESS (low) */, int initValue /* src: GUESS (low) */);           // sub_140fc3ce0
    SKD_METHOD void** DeletingDtor(bool);               // sub_140fc4130
    SKD_METHOD SynchronizedMap* DeletingDtor___int64(int flags /* src: GUESS (medium) */); // sub_140fc45e0
    SKD_METHOD void* CreateBucketIterator(unsigned bucketIndex /* src: GUESS (medium) */); // sub_140fc4880
    SKD_METHOD void DecrementCount();                   // sub_140fc49a0
    SKD_METHOD unsigned int Find(Opaque_140fc4e70_key* key /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */); // sub_140fc4e70
    SKD_METHOD unsigned int Insert(unsigned int value /* src: GUESS (low) */, void** refHolder /* src: GUESS (medium) */); // sub_140fc5710
    SKD_METHOD unsigned int ForEach(void** handle /* src: GUESS (low) */); // sub_140fc57d0
    SKD_METHOD unsigned char Lookup(int mode /* src: GUESS (low) */, __int64 keyBits /* src: GUESS (low) */, __int64 payload /* src: GUESS (low) */, unsigned char insertFlag /* src: GUESS (low) */); // sub_140fc5f40
    SKD_METHOD unsigned int Insert_140fc5ff0(Opaque_140fc5ff0_key* key /* src: GUESS (low) */, Opaque_140fc5ff0_value* value /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140fc5ff0
    SKD_METHOD long long Clear(char reallocate /* src: GUESS (low) */); // sub_140fc59f0
};

static_assert(sizeof(SynchronizedMap) == 0x38, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, hazardPointers) == 0x08, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, unk10) == 0x10, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, buckets) == 0x18, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, unk20) == 0x20, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, threadSlots) == 0x28, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, entryCount) == 0x30, "SynchronizedMap layout");
static_assert(offsetof(SynchronizedMap, lock) == 0x34, "SynchronizedMap layout");
