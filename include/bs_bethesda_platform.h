// bs_bethesda_platform.h -- BSPlatform::BSBethesdaPlatform, the game's side of Bethesda.net.
// Class name src: EXE (RTTI); fields src: GUESS (confidence: medium) (what the methods read).
#pragma once
#include "bs_bnet_wait.h"
#include "bs_game_types.h"
#include "std_function_ops.h"

struct DefaultContentService;  // searches the content that comes with the game's account
struct ModsService;            // the calls of bnet::Mods

struct BethesdaPlatform {
    char unk00[9];                          // 00
    bool isEnabled;                         // 09
    bool isInitialized;                     // 0a
    char unk0b[0x35];                       // 0b
    DefaultContentService* defaultContent;  // 40
    char unk48[0x98];                       // 48
    ModsService* mods;                      // e0
};
static_assert(offsetof(BethesdaPlatform, isEnabled) == 0x9, "BSBethesdaPlatform layout");
static_assert(offsetof(BethesdaPlatform, defaultContent) == 0x40, "BSBethesdaPlatform layout");
static_assert(offsetof(BethesdaPlatform, mods) == 0xE0, "BSBethesdaPlatform layout");

// Which content an operation is about.
struct ContentData {
    unsigned unk00;  // 00
    unsigned unk04;  // 04
    BSString unk08;  // 08
    BSString unk18;  // 18
};
static_assert(sizeof(ContentData) == 0x28, "content data layout");
extern "C" ContentData* BSPlatform_ContentId_ContentId_Copy(ContentData* self, const ContentData* other) throw(...);  // 140584b00: copy constructor
extern "C" void BSPlatform_ContentId_dtor(ContentData* self);  // 14125ad10: destructor

constexpr unsigned long long kNoOperation = ~0ull;
