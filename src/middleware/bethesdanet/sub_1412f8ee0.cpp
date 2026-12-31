// name: bnet::LibrarySettings::LibrarySettings_1412f8ee0  // src: GUESS (confidence: medium) (constructs/initializes a 0x1878+ byte object at a1 and returns a1)
// Constructor of what the library keeps of its settings: who the game is, how the library shall work, and a map.
#include <stddef.h>
#include <new>
#include "bnet_library_options.h"

extern "C" unsigned int Return3_90ec0() throw(...);  // 141290ec0
extern "C" unsigned int sub_141290fb0() throw(...);
extern "C" void* std_Tree_Buyheadnode_0xD8(void* map) throw(...);  // 1412ff310
extern "C" int GetGlobal_91010() throw(...);  // 141291010: the default priority of a thread
extern "C" int Return10() throw(...);  // 141291020
extern "C" unsigned long long GetGlobal_91000() throw(...);  // 141291000: the default mask of a thread
extern "C" double ReturnZero_90ed0() throw(...);  // 141290ed0
extern "C" double ReturnZero_90eb0() throw(...);  // 141290eb0

namespace {
template <size_t kRoom> struct Text : bnet::InlineString<kRoom> {
    __forceinline Text() { this->Clear(); }
};

template <class T> struct Optional {  // bnet::Optional: a value and whether it is there
    T value;                            // 00  src: GUESS (high)
    bool hasValue;                      // 08  src: GUESS (high)
    __forceinline Optional() : hasValue(false) {}
};

struct Product {  // bnet::ProductInfo with its constructor
    Text<256> name;                     // 000  src: GUESS (medium)
    Text<200> version;                  // 110  src: GUESS (medium)
    int unk1E8 = Return3_90ec0();       // 1E8
    Text<200> unk1F0;                   // 1F0
    int unk2C8 = sub_141290fb0();       // 2C8
    Text<160> unk2D0;                   // 2D0
    Text<100> unk380;                   // 380
    bool unk3F8 = false;                // 3F8
    __forceinline Product() {}
};
static_assert(offsetof(Product, unk380) == 0x380 && sizeof(Product) == sizeof(bnet::ProductInfo), "Product layout");

struct ThreadPlace {  // how one thread runs
    int priority = GetGlobal_91010();   // 00  src: GUESS (medium) (the function returns the default priority)
    unsigned long long mask = GetGlobal_91000();  // 08  src: GUESS (medium) (the function returns the default mask)
    __forceinline ThreadPlace() {}
};

struct ThreadMasks {
    size_t count = 0;                   // 00  src: GUESS (high) (bnet::ThreadPlacement compares it with the number of threads)
    unsigned long long masks[32];       // 08  src: GUESS (high)
    __forceinline ThreadMasks() {}
};

struct NetworkOptions {
    Optional<unsigned long long> unk0000;  // 0000
    Optional<unsigned long long> unk0010;  // 0010
    int waitTime = Return10();          // 0020  src: GUESS (medium) (1412fd640 sleeps so long between two looks)
    bool unk0024 = true;                // 0024
    int threadPriority = GetGlobal_91010();  // 0028  src: GUESS (medium) (bnet::ThreadPlacement gives it to all network threads)
    ThreadMasks threadMasks;            // 0030  src: GUESS (medium) (one for each network thread)
    ThreadPlace queueThread;            // 0138  src: GUESS (high) (sub_1412f90a0 starts "BDK Queue Thread" with it)
    ThreadPlace userThread;             // 0148  src: GUESS (high) (sub_1412f90a0 starts "BDK User Thread" with it)
    Text<256> unk0158;                  // 0158
    Text<2048> unk0268;                 // 0268
    Text<2048> unk0A78;                 // 0A78
    Text<128> certificateName;          // 1288  src: GUESS (medium)
    bool unk1318 = false;               // 1318
    Text<256> unk1320;                  // 1320
    bool unk1430 = false;               // 1430
    double unk1438 = ReturnZero_90ed0();  // 1438
    double unk1440 = ReturnZero_90ed0();  // 1440
    double unk1448 = ReturnZero_90eb0();  // 1448
    double unk1450 = ReturnZero_90eb0();  // 1450
    bool unk1458 = false;               // 1458
    __forceinline NetworkOptions() {}
};
static_assert(offsetof(NetworkOptions, queueThread) == offsetof(bnet::NetworkOptions, queueThread) && offsetof(NetworkOptions, unk0268) == offsetof(bnet::NetworkOptions, unk0268), "NetworkOptions layout");
static_assert(offsetof(NetworkOptions, certificateName) == offsetof(bnet::NetworkOptions, certificateName) && sizeof(NetworkOptions) == sizeof(bnet::NetworkOptions), "NetworkOptions layout");

struct Options {  // bnet::LibraryOptions with its constructor
    int unk0000 = 1;                    // 0000
    bool unk0004 = true;                // 0004
    int loggingPlatform = 0;                    // 0008
    int threadCount = 4;                // 000C  src: GUESS (medium) (bnet::ThreadPlacement makes a mask and a priority for so many threads)
    NetworkOptions network;             // 0010  src: GUESS (medium)
    char unk1470;                       // 1470
    bool unk1471[4] = {};               // 1471
    __forceinline Options() {}
};
static_assert(offsetof(Options, unk1471) == offsetof(bnet::LibraryOptions, unk1471) && sizeof(Options) == sizeof(bnet::LibraryOptions), "Options layout");

struct Entries : EntryMap {
    __forceinline Entries() {
        head = nullptr;
        size = 0;
        head = std_Tree_Buyheadnode_0xD8(this);
    }
};

struct Settings {  // LibrarySettings with its constructor
    Product product;                    // 0000  src: GUESS (medium)
    Options options;                    // 0400  src: GUESS (medium)
    Entries entries;                    // 1878  src: GUESS (medium)
    bool unk1888;                       // 1888
    __forceinline Settings() {}
};
static_assert(offsetof(Settings, entries) == offsetof(LibrarySettings, entries) && sizeof(Settings) == sizeof(LibrarySettings), "Settings layout");
}  // namespace

extern "C" Settings* sub_1412f8ee0(void* memory /* src: GUESS (medium) */) {
    __assume(memory != nullptr);
    return new (memory) Settings;
}
