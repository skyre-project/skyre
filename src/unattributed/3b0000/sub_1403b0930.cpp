// name: TESAnimGroup_LoadAnimGroup  // src: FNV_DECOMP (unique strings shared with fnv_decomp's function, strings=3 fnv_decomp_src=COMMUNITY)
// Makes the animation group of a sequence that was loaded from a file. What the group is comes from the sequence's name and the
// file's name; its key times, blending and sounds come from the lines of text that the artists put on the sequence's timeline.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/BGSSoundDescriptorForm.h"
#include "types/BSAudioManager.h"
#include "types/NiControllerSequence.h"
#include "types/NiTextKeyExtraData.h"
#include "types/TESAnimGroup.h"
#include "global_names.h"  // global names

namespace {
constexpr int kMaxLines = 0x104;  // size that retail gives to strcpy_s
constexpr int kNameSize = 272;
constexpr int kGroupCount = 0xB7;
constexpr int kNoGroup = 0xFF;
constexpr int kSpecialIdle = 2;  // in GroupInfo's table
constexpr int kNoKey = -1;
constexpr int kEndKey = 3;
constexpr int kMaxKeys = 5;

struct GroupInfo {
    const char* name;  // 00
    int unk08[2];
    int kind;                           // 10  which names its keys have, and how many there are
    int keys[kMaxKeys];                 // 14  the keys in the order of time, then kNoKey
};
static_assert(sizeof(GroupInfo) == 0x28, "GroupInfo layout");

struct TextKey {  // NiTextKey
    float time;                         // 00
    const char* text;                   // 08  BSFixedString
};

struct InterpArrayItem {
    unsigned char unk00[0x19];
    uint8_t priority;  // 19
    unsigned char unk1A[6];
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem layout");

struct GroupSound {  // GROUP_SOUND
    float time;                         // 00
    uint8_t unk04;                      // 04  the first number after the sound's name, times 250; for an "Enum:" the event
    union {
        float unk08;                    // 08  the second number
        uint32_t position;              // 08  of an "Enum:" in the text, and the number of the text key
    };
    BGSSoundDescriptorForm* descriptor;  // 10
};
static_assert(sizeof(GroupSound) == 0x18, "GroupSound layout");
}  // namespace

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0: MemoryManager::Allocate
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long size, const char* format, ...);  // 140118990
extern "C" TESAnimGroup* TESAnimGroup_ctor(void* memory, unsigned int id);  // 1403b07c0: TESAnimGroup::TESAnimGroup
extern "C" long long ResizeElementArray(TESAnimGroup* group, unsigned int soundCount);  // 1403b2030: sets the number of sounds
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a70(const char* name);  // 140559a70: finds a sound
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610: BSAudioManager::GetSingleton
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040: BSFixedString's copy
extern "C" float BSFixedString_Release(void* self);  // 140eb1100: BSFixedString's destructor
extern "C" bool BSFixedString_IsEmpty(char* self);  // 140eb1270: BSFixedString::IsEmpty
extern "C" char* crt_strchr_a97e0(const char* text, int c);  // 1415a97e0: strchr
extern "C" char* crt_strrchr_a97fe(const char* text, int c);  // 1415a97fe: strrchr
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" __declspec(dllimport) double atof(const char*);
extern "C" __declspec(dllimport) int _isnan(double);

extern "C" volatile long DAT_14332dedc;  // how many groups are being loaded
extern "C" const char* DAT_14209a680[8];  // the nodes that the sections of the body begin with; some are null
extern "C" const GroupInfo DAT_14209a6c0[kGroupCount];
extern "C" const char* DAT_14209c358[3];  // "", "Sneak", "Swim"
extern "C" const char* DAT_14209c370[10];  // "", then the short names of the weapon types
extern "C" const char* DAT_14209c3c0[4][10];  // names of the keys, by key and GroupInfo::kind
extern "C" const char* DAT_14209c590[17];  // the events of "Enum:"
extern "C" const char* DAT_1420cf210;  // "m:"

namespace {
struct LoadScope {
    static __forceinline void StoreChecked(long result) {
        const long count = g_TESDataHandler_CompileFiles_int;
        g_TESDataHandler_CompileFiles_int = result < 0 ? 0 : count;
    }
    __forceinline LoadScope() { StoreChecked(_InterlockedIncrement(&g_TESDataHandler_CompileFiles_int)); }
    __forceinline ~LoadScope() { StoreChecked(_InterlockedDecrement(&g_TESDataHandler_CompileFiles_int)); }
};

struct FixedString {
    const char* text;
    __forceinline explicit FixedString(const char* const& source) { BSFixedString_ctor_b1040((void**)&text, (void* const*)&source); }
    __forceinline ~FixedString() { BSFixedString_Release(&text); }
    __forceinline bool IsEmpty() { return BSFixedString_IsEmpty((char*)&text); }
};

__forceinline bool StartsWith(const char* text, const char* start) { return _strnicmp(text, start, strlen(start)) == 0; }
__forceinline const char* SkipSpace(const char* text) { return *text == ' ' ? text + 1 : text; }

// The next line that is not empty, or null
__forceinline char* NextLine(char* line) {
    if (line)
        line = crt_strchr_a97e0(line, '\n');
    while (line && (*line == '\r' || *line == '\n'))
        ++line;
    return line && *line ? line : nullptr;
}

// Lets a text end at the end of its first line for a while.
struct LineEnd {
    char* end;
    __forceinline explicit LineEnd(char* line) : end(crt_strchr_a97e0(line, '\r')) {
        if (end)
            *end = '\0';
    }
    __forceinline ~LineEnd() {
        if (end)
            *end = '\r';
    }
};

// Cuts a text at its first comma or, without one, its first space. Returns what follows, or null.
__forceinline char* SplitOff(char* text) {
    char* separator = crt_strchr_a97e0(text, ',');
    if (!separator)
        separator = crt_strchr_a97e0(text, ' ');
    if (!separator)
        return nullptr;
    *separator = '\0';
    return separator + 1;
}

// A time that was never set counts as 0.
__forceinline float GetTime(const TESAnimGroup* group, unsigned key) {
    if (key >= group->frameCount)
        return 0.0f;
    const float* times = (const float*)group->times;
    if (!times || _isnan(times[key]))
        return 0.0f;
    return ((const float*)group->times)[key];
}

__forceinline void SetTime(TESAnimGroup* group, unsigned key, float time) {
    float* times = (float*)group->times;
    if (times && key < group->frameCount)
        times[key] = time;
}

__forceinline GroupSound* GetSound(TESAnimGroup* group, unsigned index) {
    auto* sounds = (GroupSound*)group->sounds;
    return sounds && index < group->soundCount ? &sounds[index] : nullptr;
}

__forceinline unsigned AddSound(TESAnimGroup* group, float time) {
    const unsigned index = group->soundCount;
    ResizeElementArray(group, index + 1);
    if (GroupSound* sound = GetSound(group, index))
        sound->time = time;
    return index;
}

// The node "<root> NonAccum" gets the priority that the root has.
__forceinline void CopyRootPriority(NiControllerSequence* sequence) {
    constexpr unsigned kNotFound = 0xFFFFFFFF;
    const char* rootName = sequence->accumRootName.data;
    char secondName[64];
    crt_sprintf_s_18990(secondName, sizeof(secondName), "%s NonAccum", rootName);
    unsigned root = kNotFound;
    unsigned second = kNotFound;
    for (unsigned i = 0; i < sequence->arraySize; ++i) {
        char name[kNameSize];
        sequence->GetObjectNameAt(i, name);
        if (name[0]) {
            if (!_stricmp(rootName, name))
                root = i;
            else if (!_stricmp(secondName, name))
                second = i;
        }
        if (root == kNotFound || second == kNotFound)
            continue;
        auto* items = *(InterpArrayItem**)&sequence->interpArray;
        const uint8_t priority = root < sequence->arraySize ? items[root].priority : 0xFF;
        if (second < sequence->arraySize)
            items[second].priority = priority;
        return;
    }
}

// What the file's name says about the group: [PA][Sneak|Swim][weapon]... The result is the upper half of the group's id.
__forceinline unsigned ReadFileName(const char* path) {
    const char* name = crt_strrchr_a97fe(path, '\\');
    if (!name)
        return 0;
    ++name;
    const unsigned hasPrefix = _strnicmp(name, "PA", 2) == 0;
    if (hasPrefix)
        name += 2;
    unsigned movement = 0;
    for (unsigned i = 1; i < 3; ++i) {
        if (StartsWith(name, g_ScriptCompiler_StandardCompile_data_2[i])) {
            movement = i;
            name += strlen(g_ScriptCompiler_StandardCompile_data_2[i]);
            break;
        }
    }
    unsigned weapon = 0;
    for (unsigned i = 1; i < 10; ++i) {
        if (StartsWith(name, g_engine_data[i])) {
            weapon = i;
            break;
        }
    }
    return (((hasPrefix << 3) + movement) << 4) + weapon;
}

struct Reader {
    NiControllerSequence* sequence;
    TESAnimGroup* group = nullptr;  // made when its first key is read; the other lines have to come later
    unsigned fileId;
    int groupIndex = kNoGroup;
    int nextKey = 0;  // in GroupInfo::keys

    // Reads the line if it is one of those with a number.
    __forceinline bool ReadNumber(const char* line) {
        struct Field {
            const char* name;
            size_t nameLength;
            uint8_t TESAnimGroup::* value;
        };
        static constexpr Field kFields[] = {
            {"BlendIn:", 8, &TESAnimGroup::blendInFrames},
            {"BlendOut:", 9, &TESAnimGroup::blendOutFrames},
            {"Blend:", 6, &TESAnimGroup::blendFrames},
            {"Decal:", 6, &TESAnimGroup::decal},
        };
        for (const Field& field : kFields) {
            if (_strnicmp(line, field.name, field.nameLength))
                continue;
            group->*field.value = atoi(SkipSpace(line + field.nameLength));
            return true;
        }
        return false;
    }

    __forceinline bool FindGroup() {
        for (int i = groupIndex == kNoGroup ? 0 : groupIndex; i < kGroupCount; ++i) {
            if (!_stricmp(sequence->name.data, animGroupInfo[i].name)) {
                groupIndex = i;
                return true;
            }
        }
        return false;
    }

    __forceinline void MakeGroup() {
        void* memory = MemoryManager_Allocate_0b9f0(sizeof(TESAnimGroup));
        if (!memory)
            return;
        const unsigned id = groupIndex == kSpecialIdle ? groupIndex : (fileId << 8) + groupIndex;
        group = TESAnimGroup_ctor(memory, (uint16_t)id);
    }

    // Reads the line if it has the name of the key that has to come next. Returns false if there is no group with the sequence's name.
    __forceinline bool ReadKey(char* line, float time) {
        constexpr int kKindWithHit = 5;
        constexpr float kNoTime = -1.0f;
        if (!FindGroup())
            return false;
        const GroupInfo& info = animGroupInfo[groupIndex];
        int key = info.keys[nextKey];
        if (key == kNoKey)
            return true;
        // The keys between may be left out.
        if (groupIndex == kSpecialIdle && nextKey == 1 && StartsWith(line, g_pszStart[kEndKey][info.kind]))
            key = nextKey = kEndKey;
        if (info.kind == kKindWithHit && nextKey == 2 && StartsWith(line, g_pszStart[kEndKey][kKindWithHit]))
            key = nextKey = kEndKey;
        if (!StartsWith(line, g_pszStart[key][info.kind])) {
            if (nextKey == kMaxKeys || info.keys[nextKey] == kNoKey)
                LineEnd end(line);  // a message was printed here, which the released game leaves out
            return true;
        }
        if (!group)
            MakeGroup();
        if (time > kNoTime)
            SetTime(group, key, time);
        ++nextKey;
        return true;
    }

    // "Enum: <event>"
    __forceinline void ReadEvent(const char* name, float time, uint32_t position) {
        int event = 0;
        while (_stricmp(g_pszLeft[event], name)) {
            if (++event >= 17)
                return;
        }
        const unsigned index = AddSound(group, time);
        if (GroupSound* sound = GetSound(group, index)) {
            sound->unk04 = event;
            sound->position = position;
        }
    }

    // "Sound: <name>[, <number>[, <number>]]"
    __forceinline void ReadSound(const char* name, const char* first, const char* second, float time) {
        constexpr float kScale = 250.0f;
        BGSSoundDescriptorForm* descriptor = BGSAudio_GetSoundDescriptor_59a70(name);
        if (!descriptor)
            return;
        ((BSAudioManager*)BSAudioManager_GetSingleton_ca610())->PrecacheDescriptor((void**)&static_cast<BSISoundDescriptor&>(*descriptor), 0);
        const unsigned index = AddSound(group, time);
        if (GroupSound* sound = GetSound(group, index))
            sound->descriptor = descriptor;
        if (first && *first) {
            const float value = (float)atof(first);
            if (GroupSound* sound = GetSound(group, index))
                sound->unk04 = (uint8_t)(int)(value * kScale);
        }
        if (second) {
            const float value = (float)atof(second);
            if (GroupSound* sound = GetSound(group, index))
                sound->unk08 = value;
        }
    }

    __forceinline void ReadSoundOrEvent(char* line, float time, uint32_t position) {
        const bool isEvent = _strnicmp(line, "Enum:", 5) == 0;
        if (!group)
            return;
        const LineEnd end(line);
        char name[kNameSize];
        strcpy_s(name, kMaxLines, line + (isEvent ? 6 : 7));
        char* first = SplitOff(name);
        char* second = nullptr;
        if (first) {
            while (*first == ' ')
                ++first;
            second = SplitOff(first);
        }
        if (isEvent)
            ReadEvent(name, time, position);
        else
            ReadSound(name, first, second, time);
    }

    __forceinline bool ReadLine(char* line, float time, uint32_t position) {
        if (StartsWith(line, NiControllerSequence_pMorphTag)) {
            if (!group->morphKey)
                group->morphKey = line[2];
            return true;
        }
        if (ReadNumber(line))
            return true;
        if (_strnicmp(line, "Sound:", 6) && _strnicmp(line, "Enum:", 5))
            return ReadKey(line, time);
        ReadSoundOrEvent(line, time, position);
        return true;
    }

    // Reads the text of one key, which may have several lines. Returns whether to go on.
    __forceinline bool ReadText(const TextKey& key, unsigned index) {
        constexpr int kParentLength = 4;
        FixedString source(key.text);
        const float time = key.time;
        if (source.IsEmpty())
            return true;
        if (!_strnicmp(source.text, "prn:", kParentLength)) {
            group->parentName = (void*)SkipSpace(source.text + kParentLength);
            return true;
        }
        char text[320];
        strcpy_s(text, kMaxLines, source.text);
        for (char* line = text; line && *line; line = NextLine(line)) {
            if (*line == '\r')
                line = NextLine(line);  // retail goes on without a check for null
            const uint32_t position = (uint32_t)((uintptr_t)line << 8) - (uint32_t)((uintptr_t)text << 8);
            if (!ReadLine(line, time, position | index))
                return false;
        }
        return true;
    }
};

__forceinline void SetSectionPriorities(TESAnimGroup* group, NiControllerSequence* sequence) {
    for (int i = 0; i < 8; ++i) {
        if (g_pszNPCPelvisPelv[i])
            group->sectionPriority[i] = sequence->FindIDTagIndex(g_pszNPCPelvisPelv[i], nullptr);
    }
}

// Brings keys that were left out or are in the wrong order into a useful one. Returns the last key.
__forceinline unsigned RepairTimes(TESAnimGroup* group) {
    switch (animGroupInfo[(uint8_t)group->type].kind) {
    case 2: {
        const float loopStart = GetTime(group, 1);
        const float start = GetTime(group, 0);
        if (loopStart < start)
            SetTime(group, 1, GetTime(group, 0));
        const float loopEnd = GetTime(group, 2);
        const float newLoopStart = GetTime(group, 1);
        if (loopEnd <= newLoopStart)
            SetTime(group, 2, GetTime(group, 3));
        return 3;
    }
    case 5: {
        const float third = GetTime(group, 2);
        const float second = GetTime(group, 1);
        if (third < second)
            SetTime(group, 2, GetTime(group, 1));
        return 4;
    }
    case 3:
    case 4:
    case 6:
        return 2;
    case 7:
        return 4;
    case 8:
    case 9:
        return 3;
    default:
        return 1;
    }
}
}  // namespace

extern "C" TESAnimGroup* sub_1403b0930(NiControllerSequence* sequence, const char* path) {
    const LoadScope scope;
    CopyRootPriority(sequence);
    Reader reader;
    reader.sequence = sequence;
    reader.fileId = ReadFileName(path);
    if (const auto* textKeys = (const NiTextKeyExtraData*)sequence->textKeys) {
        const unsigned count = textKeys->numKeys;
        const auto* keys = (const TextKey*)textKeys->keys;
        for (unsigned i = 0; i < count && reader.ReadText(keys[i], i); ++i) {
        }
    }
    TESAnimGroup* group = reader.group;
    if (group) {
        SetSectionPriorities(group, sequence);
        const unsigned lastKey = RepairTimes(group);
        GetTime(group, lastKey);  // retail looks at the length of the group and does nothing with it
        GetTime(group, 0);
    }
    return group;
}
