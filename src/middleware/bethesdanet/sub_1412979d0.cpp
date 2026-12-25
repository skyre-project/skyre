// name: BSPlatform::BNet::ToManifestMetadata  // src: GUESS (confidence: medium) (sub_141296fb0 fills with it what a CreateReleaseNotesRequest writes)
// Fills what the server gets to know about a version of a mod from the game's record: the note, the version's name, the platforms and the language.
#include "bs_platform_tags.h"

namespace {
struct ReleaseNote {
    char unk00[0x28];                   // 00
    BSString note;                      // 28
    BSString versionName;               // 38
    char unk48[0x28];                   // 48
    int language;                       // 70
    char unk74[0xC];                    // 74
    GamePlatforms platforms;            // 80
};
static_assert(offsetof(ReleaseNote, language) == 0x70 && offsetof(ReleaseNote, platforms) == 0x80, "ReleaseNote layout");
struct OptionalText {
    bnet::FixedString<0x20> value;      // 00
    bool hasValue;                      // 40
};
struct OptionalNumber {
    int value;                          // 0
    bool hasValue;                      // 4
};
struct ManifestMetadata {
    bnet::FixedString<0x100> note;      // 000
    ServerPlatforms platforms;          // 120
    OptionalText versionName;           // 188
    OptionalNumber language;            // 1D0
};
static_assert(offsetof(ManifestMetadata, platforms) == 0x120 && offsetof(ManifestMetadata, versionName) == 0x188, "ManifestMetadata layout");
static_assert(offsetof(ManifestMetadata, language) == 0x1D0, "ManifestMetadata layout");
}

extern "C" void FixedString_Assign_OrWarn_70450(bnet::FixedString<0x100>* self, const char* text);  // 141270450: adds a text
extern "C" void bnet_FixedString_Append_9a650(bnet::FixedString<0x20>* self, const char* text);  // 14129a650: adds a text
extern "C" bnet::FixedString<0x20>* bnet_Optional_Get_Checked40(OptionalText* self);  // 14129ace0: the value; stops if there is none
extern "C" int* bnet_Optional_Get_Checked4(OptionalNumber* self);  // 14127a8a0: the value; stops if there is none
extern "C" __declspec(noreturn) void std_vector_Xlen_74300();  // vector::_Xlen
extern "C" void std_vector_Reallocate_73a30(bnet::Vector<ServerPlatform>* self, size_t capacity);  // 141273a30: vector::_Reallocate
extern "C" ServerPlatform* std_vector_Emplace_reallocate_65960(bnet::Vector<ServerPlatform>* self, ServerPlatform* place, const ServerPlatform* item);  // 141265960: _Emplace_reallocate

namespace {
void __forceinline MoveToHeap(ServerPlatforms* self, size_t size) {
    if (size > (size_t)(self->endOfBlock - self->first)) {
        if (size > bnet::kMaxSize<ServerPlatform>)
            std_vector_Xlen_74300();
        std_vector_Reallocate_73a30(self, size);
    }
    for (size_t i = 0; i < self->size; ++i) bnet::PushOnHeap<ServerPlatform>(self, &self->inlineItems[i], std_vector_Emplace_reallocate_65960);
}
}

extern "C" void sub_1412979d0(ReleaseNote* source, ManifestMetadata* target) {
    const char* const note = TextOf(source->note.text);
    ClearText(&target->note);
    FixedString_Assign_OrWarn_70450(&target->note, note);

    const char* const versionName = TextOf(source->versionName.text);
    if (target->versionName.hasValue) {
        bnet::FixedString<0x20>* const value = bnet_Optional_Get_Checked40(&target->versionName);
        ClearText(value);
        bnet_FixedString_Append_9a650(value, versionName);
    } else {
        bnet::SetEmpty(&target->versionName.value);
        ClearText(&target->versionName.value);
        bnet_FixedString_Append_9a650(&target->versionName.value, versionName);
        target->versionName.hasValue = true;
    }

    AddPlatforms(&target->platforms, &source->platforms, MoveToHeap);

    if (target->language.hasValue) {
        const int language = source->language;
        *bnet_Optional_Get_Checked4(&target->language) = language;
    } else {
        target->language.value = source->language;
        target->language.hasValue = true;
    }
}
