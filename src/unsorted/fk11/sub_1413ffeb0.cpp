// name: ConvertGetUploadStatusResponse  // src: GUESS (confidence: high) (the function name string is passed to every JSON field helper, and it parses upload_id, upload_statu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413ffeb0: ConvertGetUploadStatusResponse JSON parser
#include <stdint.h>

namespace {
// Struct_1413ffeb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ffeb0_a2 {
    unsigned char _pad_0[0x120];
    unsigned char uploadType[0x60];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long uploadError;                   // 180  src: GUESS (medium)
    unsigned char _pad_188[0x58];
    unsigned char fileName[0x60];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char slotName[0x40];         // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long hardwarePlatforms;                   // 280  src: GUESS (medium)
    unsigned char _pad_288[0x60];
    unsigned long long uploadStatus;          // 2E8  src: GUESS (medium)
    unsigned char noteId[0x48];         // 2F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x48];         // 338  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long startTime;          // 380  src: GUESS (medium)
    unsigned long long uploadSize;          // 388  src: GUESS (medium)
    unsigned long long partCount;          // 390  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ffeb0_a2) == 0x398, "Struct_1413ffeb0_a2 layout");
}

// Opaque_1413ffeb0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ffeb0_a1;

// Opaque_1413ffeb0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ffeb0_a4;

namespace {
// Struct_1413ffeb0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ffeb0_a3 {
    void* error;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ffeb0_a3) == 0x8, "Struct_1413ffeb0_a3 layout");
}

namespace {
struct Src {
    unsigned long long d[2];
};
}

extern "C" int bnet_JsonNode_ReadStringView(const void* a, const void* b, void* out);  // 1413e71d0
extern "C" unsigned char ReadJsonList_e9450(char** context, const char* name, void (*convert)(unsigned long long, long long, void*, void*), long long* out, char optional, char nullable);  // 1413e9450
extern "C" unsigned char ReadJsonEnum_ed6a0(char* context, const char* name, unsigned char* (*convert)(const char**, unsigned char*), unsigned long long* out, unsigned char optional);  // 1413ed6a0
extern "C" bool ReadJsonString_edc60(const void* context, const char* name, void* out, bool optional, bool nullable);  // 1413edc60
extern "C" bool ReadJsonString_ee180(const void* context, const char* name, void* out, bool optional, bool nullable);  // 1413ee180
extern "C" bool bnet_Json_ReadString_Required(const void* context, const void* memberName, void* out, bool optional, bool nullable);  // 1413ee540
extern "C" bool ReadJsonString_ee900(const void* context, const char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" void UnescapeJsonText_f07a0(const void* a1, void* textOut, long long a3, long long a4);  // 1413f07a0
extern "C" bool ConvertHardwarePlatforms(void* json, void* platforms, void* error, void* request);  // 141400330
extern "C" __int64 UploadStateFromText(__int64 result, const char* name);  // 141401e80
extern "C" bool ReadJsonDate(const void* context, const char* name, void* out, bool optional);  // 141448540
extern "C" bool ReadJsonUInt64(const void* context, const char* name, void* out, bool optional, bool nullable);  // 141448b90

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1413ffeb0(Opaque_1413ffeb0_a1* object /* src: GUESS (low) */, Struct_1413ffeb0_a2* result /* src: GUESS (low) */, Struct_1413ffeb0_a3* out /* src: GUESS (medium) */, Opaque_1413ffeb0_a4* extra /* src: GUESS (low) */) {
    const char* name = "ConvertGetUploadStatusResponse";
    void* stringContext[4];
    void* plainContext[4];
    void* listContext[4];
    void* dateContext[4];
    void* lastContext[4];

    listContext[0] = (void*)name;
    listContext[1] = object;
    listContext[2] = out;
    listContext[3] = extra;

    stringContext[0] = (void*)name;
    stringContext[1] = object;
    stringContext[2] = out;
    stringContext[3] = extra;

    plainContext[0] = (void*)name;
    plainContext[1] = object;
    plainContext[2] = out;
    plainContext[3] = extra;

    dateContext[0] = (void*)name;
    dateContext[1] = object;
    dateContext[2] = out;
    dateContext[3] = extra;

    lastContext[0] = (void*)name;
    lastContext[1] = object;
    lastContext[2] = out;
    lastContext[3] = extra;

    out->error = 0;

    if (!ReadJsonString_edc60(stringContext, "upload_id", result, 0, 0))
        return false;
    if (!ReadJsonString_ee900(stringContext, "upload_type", &result->uploadType, false, false))
        return false;

    Src source;
    source.d[0] = 0;
    source.d[1] = 0;
    if (!bnet_JsonNode_ReadStringView(object, "upload_error", source.d))
        UnescapeJsonText_f07a0(&source, &result->uploadError, 0, 0);

    if (!ReadJsonString_ee900(stringContext, "filename", &result->fileName, false, false))
        return false;
    if (!ReadJsonString_ee180(stringContext, "slot_name", &result->slotName, 0, 0))
        return false;
    if (!ReadJsonList_e9450((char**)listContext, "hardware_platforms", (void (*)(unsigned long long, long long, void*, void*))ConvertHardwarePlatforms, &result->hardwarePlatforms, 0, 0))
        return false;
    if (!bnet_Json_ReadString_Required(stringContext, "content_id", &result->contentId, false, false))
        return false;
    if (!bnet_Json_ReadString_Required(stringContext, "note_id", &result->noteId, false, false))
        return false;
    if (!ReadJsonDate(dateContext, "stime", &result->startTime, false))
        return false;
    if (!ReadJsonUInt64(plainContext, "upload_size", &result->uploadSize, 0, 0))
        return false;
    if (!ReadJsonUInt64(plainContext, "parts_total", &result->partCount, 0, 0))
        return false;

    return ReadJsonEnum_ed6a0((char*)lastContext, "upload_status", (unsigned char* (*)(const char**, unsigned char*))UploadStateFromText, &result->uploadStatus, 0) != 0;
}
