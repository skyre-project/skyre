// BSTEventSource -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BSTEventSource.cpp, src/engine/bsinput/BSTEventSource.cpp, src/game/actors/BSTEventSource.cpp, src/game/interface/menus/BSTEventSource.cpp, src/shared/havok/BSTEventSource.cpp, src/shared/tesforms/BSTEventSource_p4.cpp, src/game/actors/BSTEventSource_p2.cpp, src/shared/tesforms/BSTEventSource_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"


struct Opaque_140280990_callbackArg;  // classhdr: method type
struct Opaque_14053d760_ctx;  // classhdr: method type
struct UIBlurManager;  // classhdr: method type
struct BSTEventSink;  // classhdr: method type
struct PlayerRegionState;  // classhdr: method type
struct Opaque_140241620_arg;  // classhdr: method type
struct MiscStatIncrementer;  // classhdr: method type
struct BGSSaveLoadManager;  // classhdr: method type
struct BSTEventSource {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<void*> sinks;              // 00  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 18  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 30  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 48  mutable BSSpinLock
    bool notifying;                           // 50
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned SendEvent_14053d760(Opaque_14053d760_ctx* ctx /* src: GUESS (low) */); // sub_14053d760
    SKD_METHOD void RemoveRange_14031c2f0(int index /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */); // sub_14031c2f0
    SKD_METHOD void dtor_eab40();         // sub_1405eab40
    SKD_METHOD void RemovePointerFromLockedLists(PlayerRegionState* item /* src: GUESS (medium) */); // sub_1405eb300
    SKD_METHOD void SendEvent_140d03100(long long eventData /* src: GUESS (low) */); // sub_140d03100
    SKD_METHOD void sub_1406c25e0(int offset /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_1406c25e0
    SKD_METHOD void ArrayRemoveRange(int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_1406c2640
    SKD_METHOD void RemoveRange(int pos /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */); // sub_1406c28e0
    SKD_METHOD void BSTArrayBase_RemoveRange(int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_1405b9980
    __declspec(noinline) void sub_141068e50();                    // sub_141068e50
    __declspec(noinline) void Notify_6d890(char* other /* src: GUESS (low) */); // sub_14076d890
    __declspec(noinline) __int64 Reset();                         // sub_1401b0b90
    SKD_METHOD void RemoveEventSink(void* entry /* src: GUESS (medium) */); // sub_1405eba40
    SKD_METHOD unsigned long SendEvent_140cf2b60(void* event__p); // sub_140cf2b60
    __declspec(noinline) void SendEvent_140cfa8f0(void* event__p); // sub_140cfa8f0
    __declspec(noinline) void FlushPendingChanges(void* arg__p);  // sub_14116cf60
    __declspec(noinline) void ProcessPendingListeners(char* ctx /* src: GUESS (low) */); // sub_14116d200
    __declspec(noinline) void SendEvent_14116d4a0(char* evt /* src: GUESS (low) */); // sub_14116d4a0
    SKD_METHOD void SendEventImpl(void* event__p);      // sub_140ffe5c0
};

static_assert(sizeof(BSTEventSource) == 0x58, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, sinks) == 0x00, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, pendingRegisters) == 0x18, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, pendingUnregisters) == 0x30, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, lock) == 0x48, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, notifying) == 0x50, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, pad51) == 0x51, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, pad52) == 0x52, "BSTEventSource layout");
static_assert(offsetof(BSTEventSource, pad54) == 0x54, "BSTEventSource layout");
