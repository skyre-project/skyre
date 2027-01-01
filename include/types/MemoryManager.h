// MemoryManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/MemoryManager/MemoryManager.cpp, src/engine/bscore/MemoryManager/MemoryManager_p2.cpp, src/engine/bscore/MemoryManager/MemoryManager_p3.cpp, src/engine/bscore/MemoryManager/MemoryManager_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSmallBlockAllocator;
struct IMemoryHeap;

struct ScrapHeap;  // classhdr: method type
struct CompactingStore__Store;  // classhdr: method type
struct IMemoryStoreBase;  // classhdr: method type
struct bhkSphereShape;  // classhdr: method type
struct MemoryManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    bool initialized;                         // 00
    unsigned char _pad_1[0x1];
    uint16_t numHeaps;                        // 02  std::uint16_t
    uint16_t numPhysicalHeaps;                // 04  std::uint16_t
    unsigned char _pad_6[0x2];
    IMemoryHeap** heaps;                      // 08
    void* allowOtherContextAllocs;            // 10  bool*
    IMemoryHeap* heapsByContext[127];         // 18
    void* threadScrapHeap;                    // 410  ThreadScrapHeap*
    IMemoryHeap** physicalHeaps;              // 418
    IMemoryHeap* bigAllocHeap;                // 420
    IMemoryHeap* emergencyHeap;               // 428
    BSSmallBlockAllocator* smallBlockAllocator; // 430
    void* compactingStore;                    // 438  CompactingStore::Store*
    IMemoryHeap* externalHavokAllocator;      // 440
    bool specialHeaps;                        // 448
    bool allowPoolUse;                        // 449
    unsigned char _pad_44A[0x2];
    uint32_t sysAllocBytes;                   // 44C  std::uint32_t
    uint32_t alignmentForPools;               // 450  std::uint32_t
    unsigned char _pad_454[0x4];
    uint32_t mainThreadMemoryProblemPassSignal; // 458  std::uint32_t
    unsigned char _pad_45C[0x4];
    size_t failedAllocationSize;              // 460  std::size_t
    uint32_t numMemoryProblemPassesRun;       // 468  std::uint32_t
    unsigned char _pad_46C[0x4];
    size_t timeOfLastMemoryProblemPass;       // 470  std::size_t
    IMemoryHeap* defaultHeap;                 // 478

    // The one memory manager; its set-up runs on the first use. The original inlines this everywhere.
    static MemoryManager& Instance();

    // ---- class methods (classhdr.py) ----
    static __declspec(noinline) void RegisterMemoryManager();     // sub_14063b3d0
    SKD_METHOD ScrapHeap* GetThreadScrapHeap(const char* name); // sub_140cdd7e0
    __declspec(noinline) void Deallocate(void* p /* src: GUESS (high) freed pointer */, bool aligned /* src: GUESS (high) selects _aligned_free */); // sub_140cde6a0
    __declspec(noinline) void OneTimeInit(volatile int* once /* src: GUESS (high) */); // sub_140cde810
    __declspec(noinline) void* SpecifyMemoryLayout();             // sub_14063b950
    SKD_METHOD void* func(void* oldPtr /* src: GUESS (high) */, unsigned long long newSize /* src: GUESS (high) */, unsigned align /* src: GUESS (medium) */, unsigned char aligned /* src: GUESS (medium) */);           // sub_140cde4a0
    SKD_METHOD long long sub_1405a42f0(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, void* third /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_1405a42f0
    SKD_METHOD long long* GetHeapForPointer(void* apMem /* name src: FO4_PDB */); // sub_140cddd10
    SKD_METHOD IMemoryHeap* GetHeapForPhysicalPointer(void* apMem /* name src: FO4_PDB */); // sub_140cddda0
    SKD_METHOD BSSmallBlockAllocator* GetSmallBlockAllocator(unsigned edxArg /* src: GUESS (low) */, unsigned r8dArg /* src: GUESS (low) */); // sub_140cde040
    SKD_METHOD CompactingStore__Store* CreateCompactingStore(size_t count /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_140cde070
    SKD_METHOD void Initialize();                       // sub_140cde1f0
    SKD_METHOD int IsAllocationLimitReached();          // sub_1415de3f0
    SKD_METHOD size_t Size(void* ptr /* src: GUESS (medium) */);              // sub_140cddb50
    SKD_METHOD void Destruct_140cdd180();               // sub_140cdd180
    SKD_METHOD unsigned char AllocateCompactable(long long arg2 /* src: GUESS (low) */, ptrdiff_t offsetBase /* src: GUESS (low) */, ptrdiff_t offsetDelta /* src: GUESS (low) */, __int64 kept /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_140cdd2f0
    SKD_METHOD __int64 AllocateCompactablePinned(__int64 a2 /* src: GUESS (low) */, unsigned int a3 /* src: GUESS (low) */); // sub_140cdd4f0
    SKD_METHOD void SetExternalHavokAllocator(unsigned long long b); // sub_140cdd660
    SKD_METHOD void CleanCompactingStore(unsigned char mode /* src: GUESS (low) */); // sub_140cdd6d0
    SKD_METHOD void CompactCompactingStore();           // sub_140cdd740
    SKD_METHOD void* StepCompactingStoreMerge();        // sub_140cdd780
    SKD_METHOD int ProcessMemoryProblemImpl(IMemoryStoreBase* unusedArg /* src: GUESS (low) */, unsigned int curState /* src: GUESS (medium) */, char* retryFlag /* src: GUESS (low) */); // sub_14063b4b0
    SKD_METHOD char GetHeapStats(unsigned int auiIndex /* name src: FO4_PDB */, void* abFullBlockInfo__p, void* apStats__p); // sub_140cdd8e0
    SKD_METHOD char GetPhysicalHeapStats(unsigned int auiPhysicalHeapIndex /* name src: FO4_PDB */, void* abFullBlockInfo__p, void* apStats__p); // sub_140cdd930
    SKD_METHOD char GetDefaultHeapStats(unsigned int auiDefaultHeapIndex /* name src: FO4_PDB */, void* abFullBlockInfo__p, void* apStats__p); // sub_140cdd990
    SKD_METHOD bool GetCompactingStoreMemoryStats(void* out__p); // sub_140cdda20
    SKD_METHOD char GetPoolContextInfo(__int64 auiPoolIndex /* name src: FO4_PDB */, void* apInfoDest__p); // sub_140cddb20
    SKD_METHOD unsigned ProcessMemoryProblem(IMemoryStoreBase* second /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, void* extra__p); // sub_140cdde40
    SKD_METHOD void* Allocate(size_t size /* src: GUESS (medium) */, unsigned align /* src: GUESS (medium) */, bool aligned /* src: GUESS (medium) */); // sub_140cde250
    static SKD_METHOD long long Shutdown();             // sub_1405982f0
    SKD_METHOD void Destruct_140cdeaa0();               // sub_140cdeaa0
    static __declspec(noinline) bhkSphereShape* AllocTaggedObject0x28(); // sub_141089de0
    static SKD_METHOD void Shutdown_1415bb9b0();        // sub_1415bb9b0
    static SKD_METHOD __int64 Shutdown_1415c21e0();     // sub_1415c21e0
    static SKD_METHOD void ShutdownGlobalObjects();     // sub_1415e34c0
    static SKD_METHOD void AtExitDestroy();             // sub_1417b1010
    static SKD_METHOD void ShutdownGlobalObjectRegistry(); // sub_1415e3f40
    SKD_METHOD bool GetCompactingStoreHeapStats(unsigned char flag /* src: GUESS (low) */, void* arg__p); // sub_140cdd9e0
    SKD_METHOD bool QPoolExists(unsigned int limit /* src: GUESS (low) */); // sub_140cdda80
    SKD_METHOD void CleanPools();                       // sub_140cdd6b0
};

extern "C" MemoryManager DAT_14369a810;  // MemoryManager_Instance_cbuffer
extern "C" int DAT_14369ac98;  // MemoryManager_Instance_uiinitFence: 2 = set up

__forceinline MemoryManager& MemoryManager::Instance() {
    if (DAT_14369ac98 != 2)
        DAT_14369a810.OneTimeInit(&DAT_14369ac98);
    return DAT_14369a810;
}

static_assert(sizeof(MemoryManager) == 0x480, "MemoryManager layout");
static_assert(offsetof(MemoryManager, initialized) == 0x00, "MemoryManager layout");
static_assert(offsetof(MemoryManager, numHeaps) == 0x02, "MemoryManager layout");
static_assert(offsetof(MemoryManager, numPhysicalHeaps) == 0x04, "MemoryManager layout");
static_assert(offsetof(MemoryManager, heaps) == 0x08, "MemoryManager layout");
static_assert(offsetof(MemoryManager, allowOtherContextAllocs) == 0x10, "MemoryManager layout");
static_assert(offsetof(MemoryManager, heapsByContext) == 0x18, "MemoryManager layout");
static_assert(offsetof(MemoryManager, threadScrapHeap) == 0x410, "MemoryManager layout");
static_assert(offsetof(MemoryManager, physicalHeaps) == 0x418, "MemoryManager layout");
static_assert(offsetof(MemoryManager, bigAllocHeap) == 0x420, "MemoryManager layout");
static_assert(offsetof(MemoryManager, emergencyHeap) == 0x428, "MemoryManager layout");
static_assert(offsetof(MemoryManager, smallBlockAllocator) == 0x430, "MemoryManager layout");
static_assert(offsetof(MemoryManager, compactingStore) == 0x438, "MemoryManager layout");
static_assert(offsetof(MemoryManager, externalHavokAllocator) == 0x440, "MemoryManager layout");
static_assert(offsetof(MemoryManager, specialHeaps) == 0x448, "MemoryManager layout");
static_assert(offsetof(MemoryManager, allowPoolUse) == 0x449, "MemoryManager layout");
static_assert(offsetof(MemoryManager, sysAllocBytes) == 0x44C, "MemoryManager layout");
static_assert(offsetof(MemoryManager, alignmentForPools) == 0x450, "MemoryManager layout");
static_assert(offsetof(MemoryManager, mainThreadMemoryProblemPassSignal) == 0x458, "MemoryManager layout");
static_assert(offsetof(MemoryManager, failedAllocationSize) == 0x460, "MemoryManager layout");
static_assert(offsetof(MemoryManager, numMemoryProblemPassesRun) == 0x468, "MemoryManager layout");
static_assert(offsetof(MemoryManager, timeOfLastMemoryProblemPass) == 0x470, "MemoryManager layout");
static_assert(offsetof(MemoryManager, defaultHeap) == 0x478, "MemoryManager layout");
