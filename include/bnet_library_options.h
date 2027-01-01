// bnet_library_options.h -- what the game tells the client library when it starts it: who it is, and how the library shall work.
// src: GUESS (confidence: medium) (layout as the two constructors use it; the telemetry prints the first two texts as "product_info")
#pragma once
#include "bnet_callback.h"

extern "C" void FixedString_Append_59dd0(bnet::InlineString<256>* self, const char* text, size_t length);  // 141259dd0: FixedString::Append, one per size
extern "C" void FixedString_Append_5a110(bnet::InlineString<200>* self, const char* text, size_t length);  // 14125a110
extern "C" void FixedString_159_Append(bnet::InlineString<160>* self, const char* text, size_t length);  // 141259ff0
extern "C" void FixedString_Append_59ee0(bnet::InlineString<100>* self, const char* text, size_t length);  // 141259ee0

namespace bnet {

struct ProductInfo {
    InlineString<256> name;     // 000
    InlineString<200> version;  // 110
    int unk1e8;                 // 1e8
    int pad1ec;                 // 1ec
    InlineString<200> unk1f0;   // 1f0
    int unk2c8;                 // 2c8
    int pad2cc;                 // 2cc
    InlineString<160> unk2d0;   // 2d0
    InlineString<100> unk380;   // 380
    bool unk3f8;                // 3f8
    char pad3f9[7];             // 3f9
};
static_assert(offsetof(ProductInfo, version) == 0x110 && offsetof(ProductInfo, unk1f0) == 0x1F0, "ProductInfo layout");
static_assert(offsetof(ProductInfo, unk2d0) == 0x2D0 && offsetof(ProductInfo, unk3f8) == 0x3F8, "ProductInfo layout");
static_assert(sizeof(ProductInfo) == 0x400, "ProductInfo layout");

// The last settings; the original moves them as one block.  src: SHAPE
struct NetworkOptionsEnd {
    bool unk00;    // 00
    double unk08;  // 08
    double unk10;  // 10
    double unk18;  // 18
    double unk20;  // 20
    bool unk28;    // 28
};

// Names of the members src: GUESS (confidence: medium), from what the readers do with them.
template <class T> struct OptionalValue {
    T value;        // 00
    bool hasValue;  // 08  src: GUESS (high)
};
struct ThreadPlace {  // how one thread runs
    int priority;             // 00  src: GUESS (high) (argument of bnet::Thread::Start)
    unsigned long long mask;  // 08  src: GUESS (high) (argument of bnet::Thread::Start)
};
struct ThreadMasks {
    size_t count;                  // 000  src: GUESS (high) (bnet::ThreadPlacement compares it with the number of threads)
    unsigned long long masks[32];  // 008  src: GUESS (high)
};
struct NetworkOptions {
    OptionalValue<unsigned long long> unk0000;  // 0000
    OptionalValue<unsigned long long> unk0010;  // 0010
    int waitTime;                        // 0020  how long the threads of the service sleep between two looks (1412fd640)
    bool unk0024;                        // 0024
    int threadPriority;                  // 0028  of all network threads
    ThreadMasks threadMasks;             // 0030  one for each network thread
    ThreadPlace queueThread;             // 0138  src: GUESS (high) ("BDK Queue Thread")
    ThreadPlace userThread;              // 0148  src: GUESS (high) ("BDK User Thread")
    InlineString<256> unk0158;           // 0158
    InlineString<2048> unk0268;          // 0268
    InlineString<2048> unk0a78;          // 0a78
    InlineString<128> certificateName;   // 1288
    bool unk1318;                        // 1318
    InlineString<256> unk1320;           // 1320
    NetworkOptionsEnd unk1430;           // 1430
};
static_assert(offsetof(NetworkOptions, waitTime) == 0x20 && offsetof(NetworkOptions, threadMasks) == 0x30, "NetworkOptions layout");
static_assert(offsetof(NetworkOptions, queueThread) == 0x138 && offsetof(NetworkOptions, unk0268) == 0x268, "NetworkOptions layout");
static_assert(offsetof(NetworkOptions, certificateName) == 0x1288 && offsetof(NetworkOptions, unk1430) == 0x1430, "NetworkOptions layout");
static_assert(sizeof(NetworkOptions) == 0x1460, "NetworkOptions layout");

struct LibraryOptions {
    int unk0000;             // 0000
    bool unk0004;            // 0004
    int loggingPlatform;     // 0008  src: GUESS (high) (1412fe2d0 prints its name)
    int threadCount;         // 000c  src: GUESS (high) (the client makes so many workers)
    NetworkOptions network;  // 0010
    char unk1470;            // 1470
    bool unk1471;            // 1471
    bool unk1472;            // 1472
    bool unk1473;            // 1473
    bool unk1474;            // 1474
};
static_assert(offsetof(LibraryOptions, unk1471) == 0x1471 && sizeof(LibraryOptions) == 0x1478, "LibraryOptions layout");

template <size_t kRoom>
__forceinline void CopyText(InlineString<kRoom>* self, const InlineString<kRoom>* other, void (*append)(InlineString<kRoom>*, const char*, size_t)) {
    self->Clear();
    append(self, other->text, other->length);
}
template <size_t kRoom>
__forceinline void MoveText(InlineString<kRoom>* self, InlineString<kRoom>* other, void (*append)(InlineString<kRoom>*, const char*, size_t)) {
    CopyText(self, other, append);
    other->Clear();
}

__forceinline void CopyNumbers(LibraryOptions* self, const LibraryOptions* other) {
    self->unk0000 = other->unk0000;
    self->unk0004 = other->unk0004;
    self->loggingPlatform = other->loggingPlatform;
    self->threadCount = other->threadCount;
}
__forceinline void CopyFlags(LibraryOptions* self, const LibraryOptions* other) {
    self->unk1471 = other->unk1471;
    self->unk1472 = other->unk1472;
    self->unk1473 = other->unk1473;
    self->unk1474 = other->unk1474;
}

}  // namespace bnet

// std::map: the root node and the number of entries
struct EntryMap {
    void* head;   // 00
    size_t size;  // 08
};

// What the library keeps
struct LibrarySettings {
    bnet::ProductInfo product;     // 0000
    bnet::LibraryOptions options;  // 0400
    EntryMap entries;              // 1878
    bool unk1888;                  // 1888
};
static_assert(offsetof(LibrarySettings, options) == 0x400 && offsetof(LibrarySettings, entries) == 0x1878, "LibrarySettings layout");
static_assert(sizeof(LibrarySettings) == 0x1890, "LibrarySettings layout");

// What the game starts it with
struct LibraryStartInfo {
    bnet::ProductInfo product;     // 0000
    bnet::LibraryOptions options;  // 0400
    bnet::OwnedPointer callable;   // 1878  the functional, with its buffer
    char callableBuffer[0x60];     // 1888
    bool unk18e8;                  // 18e8
};
static_assert(offsetof(LibraryStartInfo, options) == 0x400 && offsetof(LibraryStartInfo, callable) == 0x1878, "LibraryStartInfo layout");
static_assert(offsetof(LibraryStartInfo, unk18e8) == 0x18E8, "LibraryStartInfo layout");
