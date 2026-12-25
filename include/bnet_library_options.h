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

struct LibraryOptions {
    int unk0000;             // 0000
    bool unk0004;            // 0004
    char pad0005[3];         // 0005
    int unk0008;             // 0008
    int unk000c;             // 000c
    char unk0010[0x1461];    // 0010  has constructors of its own
    bool unk1471;            // 1471
    bool unk1472;            // 1472
    bool unk1473;            // 1473
    bool unk1474;            // 1474
    char pad1475[3];         // 1475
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
    self->unk0008 = other->unk0008;
    self->unk000c = other->unk000c;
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

namespace bnet {

// What is known of the part of the options with constructors of its own (LibraryOptions::unk0010)
struct MoreOptions {
    unsigned long long unk0000;        // 0000
    bool hasUnk0000;                   // 0008
    char pad0009[7];                   // 0009
    unsigned long long unk0010;        // 0010
    bool hasUnk0010;                   // 0018
    char pad0019[7];                   // 0019
    int unk0020;                       // 0020
    bool unk0024;                      // 0024
    char unk0025[0x24B];               // 0025
    size_t unk0270;                    // 0270  the length of a text
    char unk0278[0x808];               // 0278
    size_t unk0a80;                    // 0a80  the length of another one
    char unk0a88[0x808];               // 0a88
    size_t certificateNameLength;      // 1290
    char unk1298[0x198];               // 1298
    bool unk1430;                      // 1430
    char pad1431[7];                   // 1431
    unsigned long long unk1438;        // 1438
    unsigned long long unk1440;        // 1440
    struct { unsigned long long words[2]; } unk1448;  // 1448
    bool unk1458;                      // 1458
    char pad1459[7];                   // 1459
};
static_assert(offsetof(MoreOptions, unk0270) == 0x270 && offsetof(MoreOptions, unk0a80) == 0xA80, "MoreOptions layout");
static_assert(offsetof(MoreOptions, certificateNameLength) == 0x1290 && offsetof(MoreOptions, unk1430) == 0x1430, "MoreOptions layout");
static_assert(offsetof(MoreOptions, unk1458) == 0x1458 && sizeof(MoreOptions) <= sizeof(LibraryOptions::unk0010), "MoreOptions layout");

__forceinline const MoreOptions* MoreOf(const LibraryOptions* options) { return (const MoreOptions*)options->unk0010; }

}  // namespace bnet
