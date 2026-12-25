// bs_mod_records.h -- what the server says about a mod, and the records that the game's mod menu makes of it. Names from what the
// functions do with the fields. src: GUESS (confidence: medium)
#pragma once
#include "bnet_support.h"
#include "bs_game_types.h"
#include "msvc_std.h"

// ---- the server's side ------------------------------------------------------------------------------------------------

struct ServerTime {
    char unk00[0x28];
};
struct ServerName {
    char unk000[0x910];
};
struct ServerPlatform {
    char unk00[0x68];              // 00
    bnet::FixedString<0x50> name;  // 68
};
struct ServerEvent {
    unsigned long long id;             // 000
    unsigned long long unk008;         // 008
    unsigned long long unk010;         // 010
    bool unk018;                       // 018
    char pad019[0xF];                  // 019
    bnet::FixedString<0xC8> text;      // 028
    unsigned long long unk110;         // 110
    unsigned long long unk118;         // 118
    msvc::Vector<ServerName> names;    // 120
    ServerTime time;                   // 138
    ServerPlatform platform;           // 160
    bool hasPlatform;                  // 238
    char unk239[0x147];                // 239
};
static_assert(offsetof(ServerEvent, unk110) == 0x110 && offsetof(ServerEvent, platform) == 0x160, "ServerEvent layout");
static_assert(offsetof(ServerEvent, hasPlatform) == 0x238 && sizeof(ServerEvent) == 0x380, "ServerEvent layout");
struct ServerPrice {
    char unk000[0x270];        // 000
    int type;                  // 270  0: something that the user can own
    char unk274[0x14];         // 274
    unsigned long long price;  // 288
    bool hasPrice;             // 290
};
static_assert(sizeof(ServerPrice) == 0x298, "ServerPrice layout");

struct ServerMod {
    bnet::SmallVector<ServerEvent, 2> events;       // 0000
    unsigned long long id;                          // 0720
    unsigned long long unk0728;                     // 0728
    bnet::FixedString<0x50> contentId;              // 0730
    bnet::FixedString<0x40> unk07A0;                // 07A0
    bnet::FixedString<0x40> unk0800;                // 0800
    bnet::FixedString<0x40> unk0860;                // 0860
    int state;                                      // 08C0
    bnet::FixedString<0x48> unk08C8;                // 08C8
    bnet::FixedString<0x190> unk0930;               // 0930
    bnet::FixedString<0xA8> unk0AE0;                // 0AE0
    bnet::FixedString<0xC8> unk0BA8;                // 0BA8
    bnet::SmallVector<ServerPrice, 1> prices;       // 0C90
    msvc::Vector<ServerName> names;                 // 0F48
    char settings[0x608];                           // 0F60
    ServerTime time;                                // 1568
    char unk1590[8];                                // 1590
};
static_assert(offsetof(ServerMod, id) == 0x720 && offsetof(ServerMod, state) == 0x8C0, "ServerMod layout");
static_assert(offsetof(ServerMod, unk0AE0) == 0xAE0 && offsetof(ServerMod, prices) == 0xC90, "ServerMod layout");
static_assert(offsetof(ServerMod, time) == 0x1568 && sizeof(ServerMod) == 0x1598, "ServerMod layout");

// ---- the game's side --------------------------------------------------------------------------------------------------

extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length);  // 14010d1b0: assign

// A BSString with a destructor.
struct OwnedString : BSString {
    __forceinline ~OwnedString() { FreeBlockAndNull(this); }
};
struct OwnedText : msvc::String {
    __forceinline ~OwnedText() { Tidy(); }
};
__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    *(unsigned*)&self->length = 0;
    BSString_Set_0d710(self, text, 0);
}
__forceinline void SetEmpty(msvc::String* self) {
    self->size = 0;
    self->capacity = 15;
    self->inlineChars[0] = 0;
}
template <class T> __forceinline void SetEmpty(msvc::Vector<T>* self) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
}

struct ModTime {
    char unk00[0x18];
};
struct ModName {
    unsigned long long id;  // 00
    OwnedString text;       // 08
    OwnedText language;     // 18
};
static_assert(sizeof(ModName) == 0x38, "ModName layout");
using ModNames = msvc::Vector<ModName>;
struct ModEvent {
    unsigned long long id;      // 00
    int kind;                   // 08
    unsigned long long unk10;   // 10
    unsigned long long unk18;   // 18
    bool unk20;                 // 20
    BSString text;              // 28
    ModTime time;               // 38
    ModNames names;             // 50
    unsigned long long unk68;   // 68
    unsigned long long unk70;   // 70
};
static_assert(sizeof(ModEvent) == 0x78, "ModEvent layout");
struct ModPrice {
    unsigned long long id;     // 00
    bool unk08;                // 08
    unsigned long long unk10;  // 10
    unsigned long long price;  // 18
    unsigned long long unk20[2];  // 20
    int unk30;                 // 30
    OwnedString unk38;         // 38
    OwnedString unk48;         // 48
};
static_assert(sizeof(ModPrice) == 0x58, "ModPrice layout");

struct ModRecord {
    unsigned long long id;           // 000
    BSString contentId;              // 008
    msvc::String settings[3];        // 018
    BSString unk078;                 // 078
    msvc::String unk088;             // 088
    int state;                       // 0A8
    BSString unk0B0;                 // 0B0
    BSString unk0C0;                 // 0C0
    BSString unk0D0;                 // 0D0
    ModTime time;                    // 0E0
    msvc::Vector<ModEvent> events;   // 0F8
    msvc::Vector<ModPrice> prices;   // 110
    bool isDiscounted;               // 128
    ModNames names;                  // 130
    int eventCounts[1];              // 148  by kind
};
static_assert(offsetof(ModRecord, unk088) == 0x88 && offsetof(ModRecord, events) == 0xF8, "ModRecord layout");
static_assert(offsetof(ModRecord, eventCounts) == 0x148 && sizeof(ModRecord) == 0x150, "ModRecord layout");

extern "C" ModTime* sub_1412869a0(ModTime* self, const ServerTime* time);                 // constructor
extern "C" ModName* sub_141286a00(ModName* self, const ServerName* name);                 // constructor
extern "C" void sub_1412f4070(ModNames* list, ModName* self, ModName* other);             // move constructor
extern "C" ModName* std_vector_Emplace_reallocate_f2db0(ModNames* self, ModName* place, ModName* name);  // 1412f2db0: _Emplace_reallocate
extern "C" void std_vector_0x38_Reallocate(ModNames* self, size_t capacity);  // 1412f4900: _Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_8a7b0();                                     // _Xlen

// vector::reserve
template <class T> __forceinline void Reserve(msvc::Vector<T>* self, size_t capacity, void (*throwTooLong)(), void (*reallocate)(msvc::Vector<T>*, size_t)) {
    if (capacity <= (size_t)(self->endOfBlock - self->first))
        return;
    if (capacity > (~(size_t)0 >> 1) / sizeof(T))
        throwTooLong();
    reallocate(self, capacity);
}

__forceinline void AddNames(ModNames* self, const msvc::Vector<ServerName>* names) {
    const ServerName* name = names->first;
    const size_t count = names->last - name;
    Reserve(self, count, std_vector_Xlen_8a7b0, std_vector_0x38_Reallocate);
    for (const ServerName* const end = name + count; name != end; ++name) {
        alignas(ModName) char memory[sizeof(ModName)];
        ModName* const added = sub_141286a00((ModName*)memory, name);
        if (self->endOfBlock != self->last) {
            sub_1412f4070(self, self->last, added);
            ++self->last;
        } else {
            std_vector_Emplace_reallocate_f2db0(self, self->last, added);
        }
        ((ModName*)memory)->~ModName();
    }
}
