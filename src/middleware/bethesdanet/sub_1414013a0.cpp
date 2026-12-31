// name: ConvertReleaseNotesPerHardware  // src: GUESS (confidence: high) (the converter's name is in the exe; reads an array of platforms with their notes)
// Reads the release notes of each platform into an array with one entry per platform. Entries for platforms that are not known are left out.
#include "bnet_b_json.h"

constexpr size_t kPlatforms = 12;

struct ReleaseNotes {
    void* unk00[3];  // 00  a vector of the notes in each language
};
struct Elements {
    const void** first;                 // 00
    const void** last;                  // 08
    const void** end;                   // 10
    __forceinline Elements() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~Elements() {
        if (first)
            bnet::Free(first);
    }
};

extern "C" int ReadJsonArray_f1f30(const void* json, const char* name, Elements* elements);  // 1413f1f30: collects the elements of an array
extern "C" bool ReadJsonEnum_ecab0(const JsonReadContext* context, const char* name,
                                   bnet::Optional<long long>* (*convert)(bnet::Optional<long long>* result, const char* text), long long* out, bool optional);
extern "C" bool bnet_Json_ReadArray_ec400(const JsonReadContext* context, const char* name, JsonConvertFunction convert, ReleaseNotes* out, bool optional,
                                          bool nullable);  // reads an array of objects
extern "C" bnet::Optional<long long>* PlatformFromText(bnet::Optional<long long>* result, const char* text);  // 141400120: the number of a platform
extern "C" void ConvertReleaseNote(const void* json, void* note, long long* error, const void* request);  // 1414011b0: ConvertReleaseNote
extern "C" __declspec(noreturn) void std_vector_Xlen_74340(const void* array);  // throws "invalid array<T, N> subscript"

extern "C" void sub_1414013a0(const char* name, const void* json, ReleaseNotes* notes, long long* error, const void* request) {
    constexpr long long kNoPlatform = 0;
    Elements elements;
    if (ReadJsonArray_f1f30(json, name, &elements) == bnet::kJsonFound) {
        const void* const* element = elements.first;
        const void* const* const last = elements.last;
        for (; element != last; ++element) {
            const void* const item = *element;
            const JsonReadContext enums = {"ConvertReleaseNotesPerHardware", item, error, request};
            const JsonReadContext lists = {"ConvertReleaseNotesPerHardware", item, error, request};
            long long platform;
            if (!ReadJsonEnum_ecab0(&enums, "hardware_platform", PlatformFromText, &platform, false) || platform == kNoPlatform)
                continue;
            if ((size_t)platform >= kPlatforms)
                std_vector_Xlen_74340(notes);
            if (!bnet_Json_ReadArray_ec400(&lists, "release_notes", ConvertReleaseNote, &notes[platform], false, false))
                break;
        }
    }
}
