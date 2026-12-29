// name: bnet::Mods::ConvertGetContentStatusMinimalResponse  // src: GUESS (confidence: high) (Chained content-status response parser: sets *a3=0, runs three field callees, returns last result)
// locals: src: GUESS (confidence: medium) (named from their use)
// Chained content-status response parser: sets *a3=0, runs three field callees, returns last result.
#include <windows.h>

namespace {
// Struct_1413ffa70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ffa70_a2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x1];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk51[0x7];           // 51  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413ffa70_a2) == 0x58, "Struct_1413ffa70_a2 layout");
}

extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* p1, unsigned long long p2, unsigned long long p3, char optional, char nullable);  // 1413ee540
extern "C" char ReadJsonEnum_ed4a0(void* context, const char* name, void* convert, void* out, char optional);  // 1413ed4a0
extern "C" char ReadJsonBool(void* context, const char* name, void* out, char optional, char nullable);  // 141447b10
extern "C" void bnet_Mods_ParseContentStatus();  // 141401aa0

extern "C" char sub_1413ffa70(const char* a1, Struct_1413ffa70_a2* object /* src: GUESS (low) */, const char* out /* src: GUESS (medium) */, const char* a4) {
    *(unsigned long long*)out = 0;
    void* v6[4];
    void* stringContext[4];
    void* enumContext[4];
    v6[0] = "ConvertGetContentStatusMinimalResponse";
    v6[1] = (void*)a1;
    v6[2] = (void*)out;
    v6[3] = (void*)a4;
    stringContext[0] = "ConvertGetContentStatusMinimalResponse";
    stringContext[1] = (void*)a1;
    stringContext[2] = (void*)out;
    stringContext[3] = (void*)a4;
    enumContext[0] = "ConvertGetContentStatusMinimalResponse";
    enumContext[1] = (void*)a1;
    enumContext[2] = (void*)out;
    enumContext[3] = (void*)a4;
    char result = bnet_Json_ReadString_Required((unsigned long long*)stringContext, (unsigned long long)"content_id", (unsigned long long)object, 0, 0);
    if (result) {
        result = ReadJsonEnum_ed4a0(enumContext, "status", (void*)bnet_Mods_ParseContentStatus, &object->unk48, 0);
        if (result) {
            result = ReadJsonBool(v6, "media_ready", &object->unk50, 0, 0);
            if (result)
                return ReadJsonBool(v6, "localization_ready", &object->unk51, 0, 0);
        }
    }
    return result;
}
