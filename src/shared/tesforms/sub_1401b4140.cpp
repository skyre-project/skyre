// name: `anonymous namespace'::RunCellTestFunctor::operator()  // src: FO4_PDB (??RRunCellTestFunctor@?A0xb2cf7337@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Goes through all exterior cells of a world space, loads those that are not there yet and runs a test on each.
#include "scrap_event_source_helpers.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
struct TES;
struct TESWorldSpace;

struct CellTest {
    void* test;                         // 00
    unsigned int argument;              // 08
};

struct CellMapEntry {
    unsigned int key;                   // 00
    TESObjectCELL* cell;                // 08
    CellMapEntry* next;                 // 10  null = the entry is not used
};

extern "C" void* DAT_1432303b8;  // the TES singleton
extern "C" short DAT_142079eb0;  // the step between two tested cells
extern "C" clib::BSReadWriteLock DAT_1431df4d0;  // protects the cell maps
extern "C" void TES_SetWorldSpace(TES* tes, TESWorldSpace* world, char flag);  // 1401a2620: TES::SetWorldSpace
extern "C" void TES_TestCell(void* tes, TESObjectCELL* cell, unsigned int argument, void* test);  // 1401a4170: TES::TestCell
extern "C" void DebugLog_Printf(const char* format, ...);  // 1401b5300: an emptied debug log
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510: UnlockForRead
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int value);  // 140ce2570: BSCRC32
extern "C" TESObjectCELL* TESWorldSpace_LoadCell(TESWorldSpace* world, int x, int y);  // 14030d0e0: TESWorldSpace::LoadCell

struct ReadLock {
    clib::BSReadWriteLock* lock;
    __forceinline explicit ReadLock(clib::BSReadWriteLock* lock) : lock(lock) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~ReadLock() { BSReadWriteLock_UnlockForRead(lock); }
};

// A cell is 4096 units wide.
static __forceinline int CellNumber(float coordinate) { return h11::FloorI(coordinate) >> 12; }

static __forceinline TESObjectCELL* FindCell(const TESWorldSpace* world, unsigned int key) {
    ReadLock lock(&CellMapLock);
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    const clib::BSTScatterTable& map = world->cellMap;
    if (!map.entries)
        return nullptr;
    const CellMapEntry* entry = (const CellMapEntry*)map.entries + (hash & (map.capacity - 1));
    if (!entry->next)
        return nullptr;
    do {
        if (entry->key == key)
            return entry->cell;
        entry = entry->next;
    } while (entry != map.sentinel);
    return nullptr;
}

static __forceinline const char* NameForLog(TESWorldSpace* world) {
    typedef const char* (*GetName)(void* self);
    const int kGetFullName = 5;
    const int kGetFormEditorID = 0x32;
    TESFullName* fullName = world;
    const char* name = (*(GetName**)fullName)[kGetFullName](fullName);
    if (name && *name)
        name = (*(GetName**)world)[kGetFormEditorID](world);
    return name;
}

extern "C" int sub_1401b4140(const CellTest* test, TESWorldSpace* world) {
    const unsigned int kInitialized = 1 << 3;  // form flag

    if (!world)
        return 1;
    TES_SetWorldSpace((TES*)g_tes, world, true);
    const short firstX = (short)CellNumber(world->minimumCoords.x);
    const short firstY = (short)CellNumber(world->minimumCoords.y);
    const short endX = (short)CellNumber(world->maximumCoords.x);
    const short endY = (short)CellNumber(world->maximumCoords.y);
    const char* name = NameForLog(world);
    DebugLog_Printf("Starting world %08X %s with bounds (%i,%i) to (%i,%i)", world->formID, name, firstX, firstY, endX, endY);

    const short step = uGridsToLoad_General;
    for (short x = firstX; x < endX; x = x + step) {
        for (short y = firstY; y < endY; y = y + step) {
            TESObjectCELL* cell = FindCell(world, (unsigned int)x << 16 | (unsigned short)y);
            if (cell && !(cell->formFlags & kInitialized) && !h11_tlsFlag5d8)
                cell = nullptr;  // still being loaded by another thread
            if (!cell)
                cell = TESWorldSpace_LoadCell(world, x, y);
            if (cell)
                TES_TestCell(g_tes, cell, test->argument, test->test);
        }
    }
    return 1;
}
