// name: BSResource::EnsureGlobalsInitialized  // src: GUESS (confidence: low) (lazy one-time guard on global block, sets vtables and zeroes fields, sub_140ecf900 called first)
// sub_14063bcf0: makes the one manager of the resource cache, in memory set aside for it, if there is none yet.
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "types/AppResourceCaching___A0xae50f340__Manager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void ResortPendingEntries_On() throw(...);  // 140ecf900
extern "C" void* BSTArrayBase_ctor(void* self) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size) throw(...);  // 140ce0ca0
// What is undone if the constructor of the manager does not finish
extern "C" void BSResource_ClearEntryArray_3c720(void* table) throw(...);    // 14063c720
extern "C" void BSResource_EntryDB_Clear_3c7e0(void* table) throw(...);      // 14063c7e0
extern "C" void BSResourceEntryArray_Clear_3c8a0(void* table) throw(...);    // 14063c8a0
extern "C" char DAT_143230100[];
extern "C" char DAT_14190c8f8[];
extern "C" char DAT_14190c910[];
extern "C" char DAT_14190c928[];
extern "C" char unk_1420B56DC[];
extern "C" char unk_1420B56D8[];
extern "C" char unk_1420B56D4[];

namespace {
// HashTable: BSTScatterTable, empty; every kind of table has its own mark for the end of a chain
template <char* kSentinel, void (*Clear)(void*)> struct HashTable {
    unsigned unk00;               // 00
    unsigned capacity = 0;        // 04
    unsigned free = 0;            // 08
    unsigned good = 0;            // 0C
    void* sentinel = kSentinel;   // 10
    uint64_t unk18;               // 18
    void* entries = nullptr;      // 20
    __forceinline ~HashTable() throw(...) { Clear(this); }
};
using DirectoryMap = HashTable<unk_1420B56DC, BSResource_ClearEntryArray_3c720>;
using FileMap = HashTable<unk_1420B56D8, BSResource_EntryDB_Clear_3c7e0>;
using ThirdMap = HashTable<unk_1420B56D4, BSResourceEntryArray_Clear_3c8a0>;
static_assert(sizeof(DirectoryMap) == sizeof(clib::BSTScatterTableBody), "HashTable layout");

struct ArraySize {  // BSTArrayBase
    unsigned size;  // 00
    ArraySize() throw(...) { BSTArrayBase_ctor(this); }
    ~ArraySize() throw(...) { BSTArrayBase_dtor_e0ca0(&size); }
};
struct SmallArray {  // BSTSmallArray of four records, each of them starts with a string
    unsigned capacity = 0x80000000u;  // 00  the top bit: the elements are in the array itself
    struct {
        void* name;                   // 00  src: GUESS (medium) (a BSFixedString)
        uint64_t unk08;               // 08
    } local[4];                       // 08
    ArraySize count;                  // 48
};
static_assert(sizeof(SmallArray) == 0x50 && offsetof(SmallArray, count) == 0x48, "SmallArray layout");

struct ResourceID {  // BSResource::ID
    unsigned file = 0;       // 00  src: GUESS (low)
    unsigned extension = 0;  // 04  src: GUESS (low)
    unsigned directory = 0;  // 08  src: GUESS (low)
};

struct Singleton {  // the manager notes itself as the one instance; no data of its own
    __forceinline Singleton() throw(...) { *(void**)g_pAppResourceCaching_Manager = this; }
};
struct EventSinks : Singleton {  // the three event sinks the class starts with
    const void* vtable = AppResourceCaching_Manager_vftable;  // 00
    const void* vtableArchiveSink = AppResourceCaching_Manager_vftable_BSTEventSink;  // 08
    const void* vtableFileListSink = AppResourceCaching_Manager_vftable_BSTEventSink_2;  // 10
};
struct Manager : EventSinks {  // AppResourceCaching's Manager
    uint64_t unk18;                            // 18
    uint64_t unk20;                            // 20
    DirectoryMap directoryMap;                 // 28  src: GUESS (medium)
    uint64_t unk50;                            // 50
    FileMap fileMap;                           // 58
    uint64_t unk80;                            // 80
    ThirdMap unk88;                            // 88
    SmallArray unkB0;                          // B0
    ResourceID unk100;                         // 100
    void* task;                                // 110  src: FO4_PDB (Manager::spTask)
    unsigned unk118;                           // 118
    unsigned lastDir;                          // 11C  src: FO4_PDB (Manager::uiLastDir)
    unsigned lastDirPriority;                  // 120  src: FO4_PDB (Manager::uiLastDirPriority)
    unsigned nextPriority;                     // 124  src: GUESS (medium)
    unsigned unk128;                           // 128
    bool isElement;                            // 12C  src: FO4_PDB (Manager::bIsElement)
    bool enabled;                              // 12D  src: FO4_PDB (Manager::bEnabled)
    bool unk12E;                               // 12E
    __forceinline Manager() throw(...)
        : directoryMap(), fileMap(), task(nullptr), unk118(0), lastDir(0), lastDirPriority(0xFFFFFFFFu), nextPriority(0), unk128(0), isElement(false), enabled(false),
          unk12E(false) {}
};
static_assert(offsetof(Manager, directoryMap) == offsetof(AppResourceCaching___A0xae50f340__Manager, directoryMap) + offsetof(clib::BSTScatterTable, pad08), "Manager layout");
static_assert(offsetof(Manager, unkB0) == offsetof(AppResourceCaching___A0xae50f340__Manager, unkB0) && offsetof(Manager, unk100) == 0x100, "Manager layout");
static_assert(offsetof(Manager, enabled) == offsetof(AppResourceCaching___A0xae50f340__Manager, enabled) && sizeof(Manager) == 0x130, "Manager layout");

// The manager and the memory it lives in
struct ManagerSingleton {
    Manager* instance;  // 00
    uint64_t unk08;     // 08
    Manager manager;    // 10
};
}  // namespace

extern "C" void sub_14063bcf0() throw(...) {
    ResortPendingEntries_On();
    ManagerSingleton* singleton = (ManagerSingleton*)g_pAppResourceCaching_Manager;
    if (!singleton->instance) singleton->instance = new (&singleton->manager) Manager;
}
