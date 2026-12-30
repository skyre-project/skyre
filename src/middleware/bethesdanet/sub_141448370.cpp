// name: bnet::Json::ReadNumberMember  // src: GUESS (confidence: high) (JSON field getter; on failure logs the error and stores an error code through a1[2])
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141448370: JSON field getter; on failure logs the error and stores an error code through a1[2]
#include <windows.h>

extern "C" int bnet_JsonNode_ReadInt64(void* obj, const char* key, void* out);  // 1413e6ad0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0

extern "C" char sub_141448370(void** context /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, long long* field /* src: GUESS (low) */, char optional /* src: GUESS (medium) */, char nullable /* src: GUESS (medium) */) {
    int readResult = bnet_JsonNode_ReadInt64(context[1], str, field);
    if (!readResult)
        return 1;
    long long errorCode;
    if (readResult == 0x22) {
        if (nullable)
            return 0;
        FixedText512_Format((char*)context[3], "%s: \"%s\" was null in JSON", (const char*)context[0], str);
        errorCode = 0x1000000010002LL;
    } else {
        if (optional)
            return 0;
        if (readResult == 0x21) {
            FixedText512_Format((char*)context[3], "%s: \"%s\" not found in JSON", (const char*)context[0], str);
            errorCode = 0x1000000010001LL;
        } else {
            FixedText512_Format((char*)context[3], "%s: \"%s\" was invalid in JSON", (const char*)context[0], str);
            errorCode = 0x1000000010002LL;
        }
    }
    *(long long*)context[2] = errorCode;
    return 0;
}
