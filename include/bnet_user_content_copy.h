// bnet_user_content_copy.h -- filling the game's record of a Creation (BSPlatform::BSUserContent) from the client library's
// record of a mod. Retail has the same function three times (sub_14126a3a0, sub_1412698d0, sub_14126ae70), for two
// layouts of the library's record: the second has more flags, so everything after 7D0 lies 8 bytes later.
// Names: class name of the target src: EXE (RTTI BSPlatform::BSUserContent); the rest src: GUESS (confidence: low) (what the
// code copies where; the library's record is only seen through this code) unless a comment says otherwise.
// (our file, GPL-3.0-or-later)
#pragma once
#include <errno.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include "bnet_support.h"
#include "bs_bethesda_platform.h"
#include "msvc_shared_ptr.h"

extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize);  // 140ce0a20: BSTArrayBase::AddUninitialized
extern "C" void sub_140ce80e0(void* self);                                       // src: GUESS (confidence: low) (empties the list at 98)
extern "C" void CopyTrimmedText_74c60(const char* text, BSString* result);  // 141274c60: CopyTrimmedText
extern "C" ContentData* BSPlatform_ContentId_ctor_5b430(ContentData* self, const char* text);  // 14125b430: ContentData from a text
extern "C" ContentData* BSPlatform_ContentId_assign(ContentData* self, const ContentData* other);  // 14058ef50: ContentData assignment
extern "C" void FormatTime_b4880(const long long* time, BSString* result);  // 1412b4880: FormatTime
extern "C" unsigned int BSPlatform_GetPlatformFlag(unsigned long long type);  // 1412b4530: src: GUESS (confidence: low) (a flag for a category type)
extern "C" ContentData* BSPlatform_ContentId_ContentId_FromOther(ContentData* result, ContentData* base, const char* name);  // 14125b360: src: GUESS (confidence: low) (base is passed by value: the callee destroys it)
extern "C" msvc::SharedPointer* BSTSmartPointer_assign_MakeShared(msvc::SharedPointer* result, const void* source);  // 1412ea760: src: GUESS (confidence: low)
extern "C" void std_shared_ptr_assign_8eec0(msvc::SharedPointer* self, msvc::SharedPointer* other);  // 14058eec0: SharedPtrMoveAssign
extern "C" void sub_14125d3a0(void* self, unsigned long long code);              // SetInputCodeIndex
extern "C" unsigned int bnet_GetConfigNumber_90fc0();  // 141290fc0: src: GUESS (confidence: medium) (the platform the game runs on)
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0: MemoryManager::Deallocate
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70: memcpy_s
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace usercontent {

constexpr long long kTicksPerSecond = 10000000;  // FILETIME counts 100 ns
constexpr unsigned int kNoIndex = 0xFFFFFFFF;
constexpr unsigned int kMaxLength = 0xFFFF;

// ---- the game's record (target) -----------------------------------------------------------------------------------
struct UserContent;
struct UserContentVtbl {
    void* slot00;                       // 00
    void (*Reset)(UserContent* self);   // 08
};
struct UserContent {
    const UserContentVtbl* vtbl;        // 000
    BSString unk008;                    // 008
    BSString unk018;                    // 018
    BSString unk028;                    // 028
    BSString unk038;                    // 038
    BSString unk048;                    // 048
    BSString unk058;                    // 058
    BSString unk068;                    // 068
    BSString unk078;                    // 078  the time as text
    BSString unk088;                    // 088
    unsigned char unk098[0x18];         // 098
    BSString unk0B0;                    // 0B0
    unsigned long long unk0C0;          // 0C0
    unsigned long long unk0C8;          // 0C8
    ContentData unk0D0;                 // 0D0
    unsigned long long unk0F8;          // 0F8
    unsigned char unk100;               // 100
    unsigned char unk101;               // 101
    unsigned char unk102[3];            // 102
    unsigned char platformFlag;         // 105  src: GUESS (confidence: low) (from the entry of the running platform)
    unsigned char unk106;               // 106
    unsigned char unk107;               // 107
    unsigned char unk108;               // 108
    unsigned char unk109;               // 109
    unsigned char unk10A;               // 10A
    unsigned char unk10B;               // 10B
    unsigned char unk10C[3];            // 10C
    unsigned char unk10F;               // 10F
    unsigned char unk110;               // 110
    unsigned char unk111;               // 111
    unsigned char unk112;               // 112
    unsigned char _pad_113;
    unsigned int unk114;                // 114
    unsigned char _pad_118[0x40];
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x18];
    long long seconds;                  // 180  the time in seconds
    long long seconds2;                 // 188  the second time in seconds, 0 without one
    msvc::SharedPointer unk190;         // 190
    unsigned char _pad_1A0[0x28];
    BSTArray<unsigned int> categories;  // 1C8  src: GUESS (confidence: low) (unique flags of category types)
    BSTArray<BSString> texts;           // 1E0
    BSTArray<ContentData> contents;     // 1F8
    unsigned char _pad_210[0x48];
    unsigned char hasFile;              // 258  src: GUESS (confidence: low) (set when an entry for this platform has a file)
    unsigned char unk259;               // 259
    unsigned char _pad_25A[0x6];
    BSString unk260;                    // 260
    BSString unk270;                    // 270
    unsigned char unk280;               // 280
    unsigned char _pad_281[0x7];
    unsigned long long unk288;          // 288
    unsigned long long unk290;          // 290
    unsigned long long unk298;          // 298
    unsigned long long unk2A0;          // 2A0
};
static_assert(offsetof(UserContent, unk0D0) == 0xD0 && offsetof(UserContent, unk114) == 0x114, "BSUserContent layout");
static_assert(offsetof(UserContent, unk158) == 0x158 && offsetof(UserContent, seconds) == 0x180, "BSUserContent layout");
static_assert(offsetof(UserContent, categories) == 0x1C8 && offsetof(UserContent, hasFile) == 0x258, "BSUserContent layout");
static_assert(sizeof(UserContent) == 0x2A8, "BSUserContent layout");

// ---- the library's record (source) --------------------------------------------------------------------------------
struct TextEntry {                      // an item of the list at BB0: a text after 16 bytes
    unsigned char unk00[0x10];          // 00
    char text[0x50];                    // 10
};
static_assert(sizeof(TextEntry) == 0x60, "TextEntry layout");

struct FileEntry {                      // an item of the list in a PlatformEntry
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x367];
};
static_assert(sizeof(FileEntry) == 0x380, "FileEntry layout");

struct PlatformEntry {                  // an item of the list at 1410: one per platform
    bnet::SmallVector<FileEntry, 1> files;  // 000
    unsigned char _pad_3A0[0x380];
    unsigned char unk720;               // 720
    unsigned char _pad_721[0x3];
    unsigned int platform;              // 724
    unsigned char _pad_728[0x10];
    bnet::FixedString<0x40> unk738;     // 738
    unsigned long long unk798;          // 798
    bnet::FixedString<0x40> unk7A0;     // 7A0
};
static_assert(offsetof(PlatformEntry, platform) == 0x724 && offsetof(PlatformEntry, unk798) == 0x798, "PlatformEntry layout");
static_assert(sizeof(PlatformEntry) == 0x800, "PlatformEntry layout");

struct ModHead {                        // 000-7C0, the same in both layouts
    bnet::FixedString<0x30> unk000;     // 000
    unsigned long long unk050;          // 050
    unsigned int unk058;                // 058
    unsigned char _pad_05C[0x17C];
    bnet::FixedString<0x40> unk1D8;     // 1D8
    bnet::FixedString<0x100> unk238;    // 238
    bnet::FixedString<0x280> unk358;    // 358
    bnet::FixedString<0x40> unk5F8;     // 5F8
    unsigned long long unk658;          // 658
    bnet::FixedString<0x100> unk660;    // 660
    unsigned char _pad_780[0x18];
    long long time;                     // 798  FILETIME ticks
    long long time2;                    // 7A0
    bool hasTime2;                      // 7A8
    unsigned char _pad_7A9[0x17];
};
static_assert(offsetof(ModHead, unk1D8) == 0x1D8 && offsetof(ModHead, unk660) == 0x660, "mod record layout");
static_assert(offsetof(ModHead, time) == 0x798 && sizeof(ModHead) == 0x7C0, "mod record layout");

struct ModTail {                        // from BB0 (first layout) or BB8 (second)
    bnet::SmallVector<TextEntry, 4> texts;                    // +000
    bnet::SmallVector<unsigned long long, 9> categoryTypes;  // +1A0
    unsigned char unk208[0x5B0];                              // +208  handed to sub_1412ea760
    unsigned long long unk7B8;                                // +7B8
    unsigned char _pad_7C0[0xA0];
    bnet::SmallVector<PlatformEntry, 1> platforms;           // +860
    unsigned char _pad_1080[0x3AD8];
    unsigned long long unk4B58;                               // +4B58
    unsigned char _pad_4B60[0x10];
    unsigned long long unk4B70;                               // +4B70
};
static_assert(offsetof(ModTail, categoryTypes) == 0x1A0 && offsetof(ModTail, unk7B8) == 0x7B8, "mod record layout");
static_assert(offsetof(ModTail, platforms) == 0x860 && offsetof(ModTail, unk4B58) == 0x4B58, "mod record layout");

// The flags at 7C0: the two layouts keep them in different places.
struct FlagsA {
    unsigned char unk112;  // 7C0
    unsigned char unk109;  // 7C1
    unsigned char unk10A;  // 7C2
    unsigned char unk101;  // 7C3
    unsigned char unk10B;  // 7C4
    unsigned char unk10F;  // 7C5
    unsigned char unk110;  // 7C6
    unsigned char unk111;  // 7C7
    unsigned char unk107;  // 7C8
    unsigned char unk106;  // 7C9
    unsigned char _pad_7CA[0x6];
};
struct FlagsB {
    unsigned char unk112;  // 7C0
    unsigned char _pad_7C1;
    unsigned char unk109;  // 7C2
    unsigned char _pad_7C3;
    unsigned char unk10A;  // 7C4
    unsigned char unk101;  // 7C5
    unsigned char _pad_7C6[0x3];
    unsigned char unk10B;  // 7C9
    unsigned char unk10F;  // 7CA
    unsigned char unk110;  // 7CB
    unsigned char unk111;  // 7CC
    unsigned char unk107;  // 7CD
    unsigned char unk106;  // 7CE
    unsigned char _pad_7CF[0x9];
};
static_assert(sizeof(FlagsA) == 0x10 && sizeof(FlagsB) == 0x18, "flags layout");

template <class Flags, size_t kGap> struct ModRecord {
    ModHead head;                                              // 000
    Flags flags;                                               // 7C0
    bnet::SmallVector<bnet::FixedString<0x28>, 1> contents;   // 7D0 or 7D8
    unsigned char _pad_838[kGap];
    ModTail tail;                                              // BB0 or BB8
};
using ModRecordA = ModRecord<FlagsA, 0x378>;  // sub_14126a3a0 (ModDetails of ModDownload::Start)
using ModRecordB = ModRecord<FlagsB, 0x378>;  // sub_1412698d0, sub_14126ae70
static_assert(offsetof(ModRecordA, tail) == 0xBB0 && offsetof(ModRecordB, tail) == 0xBB8, "mod record layout");

// ---- helpers ------------------------------------------------------------------------------------------------------
template <class T, size_t kInline> __forceinline const T* Items(const bnet::SmallVector<T, kInline>& vector) {
    return vector.IsInline() ? vector.inlineItems : vector.first;
}

__forceinline unsigned int AddUninitialized(void* array, unsigned int* size, unsigned int capacity, unsigned int itemSize) {
    struct Functor {
        void** vtbl;
        void* array;
    } functor = {vtbl_1417e16e8, array};
    const unsigned int index = BSTArrayBase_AddUninitialized(size, &functor, capacity, itemSize);
    functor.vtbl = vtbl_1417e1408;
    return index;
}

__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(text), 0);
}

// BSString::Set(text) as retail inlined it (the out-of-line copy is sub_14010d710).
__forceinline void SetText(BSString* self, const char* text) {
    unsigned int length = 0;  // retail measures the text with an inline loop
    if (text) {
        size_t count = 0;
        while (text[count])
            ++count;
        length = (unsigned int)count;
    }
    unsigned int needed = length + 1;
    char* const old = self->text;
    unsigned int capacity = self->capacity;
    if (needed > capacity) {
        self->text = (char*)GameAllocate(needed);
        const unsigned int got = self->text ? needed : 0;
        capacity = got <= kMaxLength ? got : kMaxLength;
        self->capacity = (unsigned short)capacity;
        if (capacity < needed)
            needed = capacity;
    }
    char* const target = self->text;
    if (!target)
        return;
    const unsigned int count = needed > length ? length : needed - 1;
    if (!text) {
        if (needed) {
            target[0] = 0;
            self->length = 0;
        } else {
            self->text = nullptr;
            self->length = 0;
            self->capacity = 0;
        }
    } else if ((unsigned short)capacity < 1) {
        self->length = 0;
    } else {
        if (target > text && target <= text + count) {
            if (count) {
                if ((unsigned short)capacity < count) {
                    *_errno() = ERANGE;
                    _invalid_parameter_noinfo();
                } else {
                    crt_memmove(target, text, count);
                }
            }
        } else if (target != text) {
            crt_memcpy_s_74d70(target, (unsigned short)capacity, text, count);
        }
        self->text[count] = 0;
        self->length = (unsigned short)(count <= kMaxLength ? count : kMaxLength);
    }
    if (old != self->text && old)
        MemoryManager_Deallocate_de6a0(MemoryManager(), old, false);
}

// What the game keeps of the record.
template <class Record> __forceinline void CopyFromRecord(UserContent* self, const Record* record) {
    const ModHead& head = record->head;
    const ModTail& tail = record->tail;
    self->vtbl->Reset(self);
    sub_140ce80e0(self->unk098);
    CopyTrimmedText_74c60(head.unk1D8.Get(), &self->unk008);
    BSString_Set_0d710(&self->unk018, head.unk238.Get(), 0);
    BSString_Set_0d710(&self->unk028, head.unk358.Get(), 0);
    BSString_Set_0d710(&self->unk038, head.unk5F8.Get(), 0);
    BSString_Set_0d710(&self->unk048, head.unk660.Get(), 0);
    self->unk0C0 = head.unk658;
    {
        ContentData content;  // src: GUESS (confidence: high)
        BSPlatform_ContentId_assign(&self->unk0D0, BSPlatform_ContentId_ctor_5b430(&content, head.unk000.Get()));
        BSPlatform_ContentId_dtor(&content);
    }
    self->unk0C8 = head.unk050;
    self->unk160 = tail.unk4B58;
    self->unk101 = record->flags.unk101;
    long long time = head.time;  // src: GUESS (confidence: high)
    FormatTime_b4880(&time, &self->unk078);
    self->seconds = head.time / kTicksPerSecond;
    self->seconds2 = (head.hasTime2 ? head.time2 : 0) / kTicksPerSecond;
    self->unk106 = record->flags.unk106;
    self->unk107 = record->flags.unk107;
    self->unk108 = 0;
    self->unk114 = head.unk058;
    self->unk158 = tail.unk4B70;
    self->unk109 = record->flags.unk109;
    self->unk10A = record->flags.unk10A;
    self->unk10B = record->flags.unk10B;
    self->unk10F = record->flags.unk10F;
    self->unk110 = record->flags.unk110;
    self->unk111 = record->flags.unk111;
    self->unk112 = record->flags.unk112;

    for (const TextEntry *entry = Items(tail.texts), *end = entry + tail.texts.size; entry != end; ++entry) {
        const unsigned int index = AddUninitialized(&self->texts, &self->texts.size, self->texts.capacity, sizeof(BSString));
        if (index == kNoIndex)
            continue;
        BSString* const text = &self->texts.data[index];  // src: GUESS (confidence: high)
        text->text = nullptr;
        text->length = 0;
        text->capacity = 0;
        BSString_Set_0d710(text, entry->text, 0);
    }

    for (const unsigned long long *type = Items(tail.categoryTypes), *end = type + tail.categoryTypes.size; type != end; ++type) {
        const unsigned int flag = BSPlatform_GetPlatformFlag(*type);  // src: GUESS (confidence: high)
        bool known = false;                              // src: GUESS (confidence: high)
        for (unsigned int* it = self->categories.begin(); it != self->categories.end(); ++it) {
            if (*it == flag) {
                known = true;
                break;
            }
        }
        if (known)
            continue;
        const unsigned int index = AddUninitialized(&self->categories, &self->categories.size, self->categories.capacity, sizeof(unsigned int));
        if (index != kNoIndex)
            self->categories.data[index] = flag;
    }

    const bnet::FixedString<0x28>* name = Items(record->contents);  // src: GUESS (confidence: high)
    for (const bnet::FixedString<0x28>* end = name + record->contents.size; name != end; ++name) {
        ContentData base;  // src: GUESS (confidence: high) (a copy of unk0D0, handed over by value)
        base.unk00 = self->unk0D0.unk00;
        base.unk04 = self->unk0D0.unk04;
        Construct(&base.unk08, self->unk0D0.unk08.text);
        Construct(&base.unk18, self->unk0D0.unk18.text);
        ContentData content;  // src: GUESS (confidence: high)
        BSPlatform_ContentId_ContentId_FromOther(&content, &base, name->Get());
        const unsigned int index = AddUninitialized(&self->contents, &self->contents.size, self->contents.capacity, sizeof(ContentData));
        if (index != kNoIndex) {
            ContentData* const item = &self->contents.data[index];  // src: GUESS (confidence: high)
            item->unk00 = content.unk00;
            item->unk04 = content.unk04;
            Construct(&item->unk08, content.unk08.text);
            Construct(&item->unk18, content.unk18.text);
        }
        BSPlatform_ContentId_dtor(&content);
    }

    {
        msvc::SharedPointer shared;  // src: GUESS (confidence: high)
        std_shared_ptr_assign_8eec0(&self->unk190, BSTSmartPointer_assign_MakeShared(&shared, tail.unk208));
        if (shared.count)
            shared.count->Release();
    }
    sub_14125d3a0(self, tail.unk7B8);

    self->platformFlag = 0;
    for (const PlatformEntry *entry = Items(tail.platforms), *end = entry + tail.platforms.size; entry != end; ++entry) {
        const unsigned int platform = entry->platform;  // src: GUESS (confidence: high)
        if (platform != bnet_GetConfigNumber_90fc0())
            continue;
        self->platformFlag = entry->unk720;
        if (entry->files.size == 0)
            continue;
        self->hasFile = 0;
        self->unk259 = 0;
        BSString_Set_0d710(&self->unk260, DAT_141b58020, 0);
        BSString_Set_0d710(&self->unk270, DAT_141b58020, 0);
        self->unk280 = 0;
        self->unk288 = 0;
        self->unk290 = 0;
        self->unk298 = 0;
        self->unk2A0 = 0;
        SetText(&self->unk260, entry->unk738.Get());
        SetText(&self->unk270, entry->unk7A0.Get());
        self->unk288 = entry->unk798;
        for (const FileEntry *file = Items(entry->files), *last = file + entry->files.size; file != last; ++file) {
            self->unk280 = file->unk18;
            self->unk290 = file->unk00;
            self->unk298 = file->unk10;
            self->unk2A0 = file->unk08;
            self->hasFile = 1;
        }
        if (self->hasFile)
            return;
    }
}

}  // namespace usercontent
