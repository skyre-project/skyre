// name: bnet::ContentDetails::ContentDetails  // src: GUESS (confidence: medium) (the first part of the answer about one mod; 1413500f0 makes one)
// Constructs the description of a mod: all texts and lists are empty.
#include <string.h>

#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"

struct Author {
    char bytes[0x5A8];
};
struct Statistics {
    char bytes[0x310];
};
template <size_t kSize>
struct Block {
    char bytes[kSize];
};
struct ContentDetails {
    bnet::FixedString<40> contentId;              // 0000
    void* unk0048[2];                             // 0048
    int unk0058;                                  // 0058
    int pad005c;                                  // 005c
    bnet::SmallVector<void*, 9> platforms;        // 0060
    bnet::InlineString<256> unk00c8;              // 00c8
    bnet::FixedString<64> unk01d8;                // 01d8
    bnet::FixedString<256> unk0238;               // 0238
    bnet::FixedString<256> unk0358;               // 0358
    bnet::FixedString<64> unk0478;                // 0478
    bnet::FixedString<256> unk04d8;               // 04d8
    bnet::FixedString<64> unk05f8;                // 05f8
    void* unk0658;                                // 0658
    bnet::FixedString<40> unk0660;                // 0660
    bnet::FixedString<112> unk06a8;               // 06a8
    char unk0738[0x50];                           // 0738  an optional value, flag first
    bool unk0788;                                 // 0788
    char pad0789[7];                              // 0789
    void* unk0790[2];                             // 0790
    char unk07a0[8];                              // 07a0
    bool unk07a8;                                 // 07a8
    char unk07a9[0x0F];                           // 07a9
    bool unk07b8;                                 // 07b8
    char pad07b9[7];                              // 07b9
    void* unk07c0[2];                             // 07c0
    bool unk07d0;                                 // 07d0
    char pad07d1[7];                              // 07d1
    bnet::SmallVector<Block<0x120>, 1> unk07d8;   // 07d8
    bnet::SmallVector<Block<0x280>, 1> unk0918;   // 0918
    bnet::SmallVector<Block<0x180>, 1> unk0bb8;   // 0bb8
    bnet::SmallVector<Block<0x48>, 1> unk0d58;    // 0d58
    Author author;                                // 0dc0
    void* unk1368[2];                             // 1368
    bnet::FixedString<128> unk1378;               // 1378
    bnet::SmallVector<Block<0x4000>, 1> unk1418;  // 1418
    Statistics statistics;                        // 5438
    void* unk5748;                                // 5748
};
static_assert(offsetof(ContentDetails, platforms) == 0x60 && offsetof(ContentDetails, unk00c8) == 0xC8, "ContentDetails layout");
static_assert(offsetof(ContentDetails, unk01d8) == 0x1D8 && offsetof(ContentDetails, unk0358) == 0x358, "ContentDetails layout");
static_assert(offsetof(ContentDetails, unk05f8) == 0x5F8 && offsetof(ContentDetails, unk0660) == 0x660, "ContentDetails layout");
static_assert(offsetof(ContentDetails, unk0738) == 0x738 && offsetof(ContentDetails, unk07a8) == 0x7A8, "ContentDetails layout");
static_assert(offsetof(ContentDetails, unk07d8) == 0x7D8 && offsetof(ContentDetails, unk0918) == 0x918, "ContentDetails layout");
static_assert(offsetof(ContentDetails, unk0bb8) == 0xBB8 && offsetof(ContentDetails, unk0d58) == 0xD58, "ContentDetails layout");
static_assert(offsetof(ContentDetails, author) == 0xDC0 && offsetof(ContentDetails, unk1378) == 0x1378, "ContentDetails layout");
static_assert(offsetof(ContentDetails, statistics) == 0x5438 && sizeof(ContentDetails) == 0x5750, "ContentDetails layout");

extern "C" void bnet_Mods_MediaInfo_ctor(Author* self);  // 14134ddb0: constructors
extern "C" void sub_14134f9d0(Statistics* self);

template <class T, size_t kInline>
static __forceinline void SetEmpty(bnet::SmallVector<T, kInline>* self) {
    bnet::SetEmpty((bnet::Vector<T>*)self);
    self->size = 0;
}

extern "C" ContentDetails* sub_14134f4e0(ContentDetails* self) {
    bnet::SetEmpty(&self->contentId);
    self->unk0048[0] = nullptr;
    self->unk0048[1] = nullptr;
    self->unk0058 = 17;
    SetEmpty(&self->platforms);
    self->unk00c8.Clear();
    bnet::SetEmpty(&self->unk01d8);
    bnet::SetEmpty(&self->unk0238);
    bnet::SetEmpty(&self->unk0358);
    bnet::SetEmpty(&self->unk0478);
    bnet::SetEmpty(&self->unk04d8);
    bnet::SetEmpty(&self->unk05f8);
    self->unk0658 = nullptr;
    bnet::SetEmpty(&self->unk0660);
    bnet::SetEmpty(&self->unk06a8);
    self->unk0738[0] = 0;
    self->unk0788 = false;
    self->unk0790[0] = nullptr;
    self->unk0790[1] = nullptr;
    self->unk07a8 = false;
    self->unk07b8 = false;
    self->unk07c0[0] = nullptr;
    self->unk07c0[1] = nullptr;
    self->unk07d0 = false;
    SetEmpty(&self->unk07d8);
    SetEmpty(&self->unk0918);
    SetEmpty(&self->unk0bb8);
    SetEmpty(&self->unk0d58);
    memset(&self->author, 0, sizeof(self->author));
    bnet_Mods_MediaInfo_ctor(&self->author);
    self->unk1368[0] = nullptr;
    self->unk1368[1] = nullptr;
    bnet::SetEmpty(&self->unk1378);
    SetEmpty(&self->unk1418);
    sub_14134f9d0(&self->statistics);
    self->unk5748 = nullptr;
    return self;
}
