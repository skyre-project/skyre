// name: ConvertHardwarePlatforms  // src: EXE (the name it gives itself in its messages)
// Reads the list of hardware platforms; the answer itself is the array.
#include "bnet_b_json_readers.h"

extern "C" bool ReadJsonEnum_ecab0(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional);  // 1413ecab0: reads an array
extern "C" void PlatformFromText(const void* json, void* platform, long long* error, const void* request);  // 141400120: converts one entry

extern "C" bool sub_141400330(const void* json, void* platforms, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertHardwarePlatforms", json, error, request};
    *error = 0;
    return ReadJsonEnum_ecab0(&context, kJsonRoot, PlatformFromText, platforms, false);
}
