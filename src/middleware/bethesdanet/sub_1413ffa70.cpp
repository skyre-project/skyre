// name: bnet::Mods::ConvertGetContentStatusMinimalResponse  // src: GUESS (confidence: high) (Chained content-status response parser: sets *a3=0, runs three field callees, returns last result)
// locals: src: GUESS (confidence: medium) (named from their use)
// Chained content-status response parser: sets *a3=0, runs three field callees, returns last result.
#include <windows.h>

namespace {
// Struct_1413ffa70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ffa70_a2 {
    unsigned char _pad_0[0x48];
    unsigned char status[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isMediaReady[0x1];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isLocalizationReady[0x7];           // 51  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ffa70_a2) == 0x58, "Struct_1413ffa70_a2 layout");
}

extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540
extern "C" char ReadJsonEnum_ed4a0(void* context, const char* name, void* convert, void* out, char optional);  // 1413ed4a0
extern "C" char ReadJsonBool(void* context, const char* name, void* out, char optional, char nullable);  // 141447b10
extern "C" void bnet_Mods_ParseContentStatus();  // 141401aa0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_1413ffa70(const char* json /* src: GUESS (high) */, Struct_1413ffa70_a2* object /* src: GUESS (low) */, const char* out /* src: GUESS (medium) */, const char* request /* src: GUESS (high) */) {
    *(unsigned long long*)out = 0;
    void* readyContext[4];
    void* stringContext[4];
    void* enumContext[4];
    readyContext[0] = "ConvertGetContentStatusMinimalResponse";
    readyContext[1] = (void*)json;
    readyContext[2] = (void*)out;
    readyContext[3] = (void*)request;
    stringContext[0] = "ConvertGetContentStatusMinimalResponse";
    stringContext[1] = (void*)json;
    stringContext[2] = (void*)out;
    stringContext[3] = (void*)request;
    enumContext[0] = "ConvertGetContentStatusMinimalResponse";
    enumContext[1] = (void*)json;
    enumContext[2] = (void*)out;
    enumContext[3] = (void*)request;
    char result = bnet_Json_ReadString_Required((unsigned long long*)stringContext, (unsigned long long)"content_id", (unsigned long long)object, 0, 0);
    if (result) {
        result = ReadJsonEnum_ed4a0(enumContext, "status", (void*)bnet_Mods_ParseContentStatus, &object->status, 0);
        if (result) {
            result = ReadJsonBool(readyContext, "media_ready", &object->isMediaReady, 0, 0);
            if (result)
                return ReadJsonBool(readyContext, "localization_ready", &object->isLocalizationReady, 0, 0);
        }
    }
    return result;
}
