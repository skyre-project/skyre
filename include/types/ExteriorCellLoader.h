// ExteriorCellLoader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ExteriorCellLoader.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESWorldSpace;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct ExteriorCellLoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSReadWriteLock lock;               // 00  BSReadWriteLock
    clib::BSTScatterTable queuedCellMap;      // 08  BSTHashMap<std::uint32_t, NiPointer<CellLoaderTask>>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void QueueCellLoad(TESWorldSpace* worldSpace /* src: GUESS (high) */, short cellX /* src: GUESS (medium) */, unsigned short cellY /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */); // sub_1402a1d90
    SKD_METHOD char* Construct();                       // sub_1402a16c0
    static __declspec(noinline) void Release();                   // sub_1402a18f0
    __declspec(noinline) bool CellIsQueued(short keyHi /* src: GUESS (medium) */, unsigned short keyLo /* src: GUESS (medium) */); // sub_1402a1950
    SKD_METHOD void GetQueuedCell(short keyHi /* src: GUESS (medium) */, unsigned short keyLo /* src: GUESS (medium) */, void* outRef__p); // sub_1402a1aa0
    SKD_METHOD long long FinishLoadingAllQueuedCells(); // sub_1402a2700
    __declspec(noinline) __int64 QQueuedCells(long long* slot /* src: GUESS (medium) */); // sub_1402a28d0
    SKD_METHOD void ClearData();                        // sub_1402a2940
    SKD_METHOD void Destruct_1402a1790();               // sub_1402a1790
    __declspec(noinline) long long RemoveCell(int mode /* src: GUESS (low) */); // sub_1402a2680
    __declspec(noinline) bool CellIsQueued_1402a19f0(void* entry__p); // sub_1402a19f0
    SKD_METHOD void QueueCellLoad_1402a1b90(TESForm* cell /* src: GUESS (medium) */, bool replace /* src: GUESS (low) */); // sub_1402a1b90
    SKD_METHOD void UpdateRequestKey(int16_t hiPart /* src: GUESS (low) */, uint16_t loPart /* src: GUESS (low) */); // sub_1402a25e0
    SKD_METHOD unsigned int ProcessPendingGridRequests(); // sub_1402a2030
    SKD_METHOD void RefreshGridRefs();                  // sub_1402a2210
    SKD_METHOD void CancelAllCellLoads();               // sub_1402a2020
};

static_assert(sizeof(ExteriorCellLoader) == 0x38, "ExteriorCellLoader layout");
static_assert(offsetof(ExteriorCellLoader, lock) == 0x00, "ExteriorCellLoader layout");
static_assert(offsetof(ExteriorCellLoader, queuedCellMap) == 0x08, "ExteriorCellLoader layout");
