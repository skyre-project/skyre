// name: ConvertConsumeResponse  // src: GUESS (confidence: high) (the converter's name is in the exe; it reads the base part, then the members about the consumption)
// Reads the answer to a request that uses up an entitlement. Without a date of the consumption only the flag and the source count.
#include <stddef.h>
#include "bnet_json.h"

struct ConsumeResponse {
    char mapping[0x758];                // 000  what all entitlements have
    bool isConsumed;                    // 758
    char pad759[7];                     // 759
    long long consumptionDate;          // 760
    char consumptionDateText[0x48];     // 768
    char consumptionSource[8];          // 7B0  more follows
};
static_assert(offsetof(ConsumeResponse, consumptionSource) == 0x7B0, "ConsumeResponse layout");

extern "C" bool bnet_Entitlements_ConvertBaseMapping(const void* json, ConsumeResponse* out, long long* error, const void* request);  // 14143a220: ConvertBaseMapping
extern "C" bool ReadJsonString_0d8e0(const JsonReadContext* context, const char* name, void* text, bool optional, bool nullable);  // 14140d8e0: reads a text
extern "C" bool ReadJsonDate(const JsonReadContext* context, const char* name, long long* date, bool optional);  // 141448540: ReadJsonDate
extern "C" bool ReadJsonBool(const JsonReadContext* context, const char* name, bool* value, bool optional, bool nullable);  // 141447b10
extern "C" bool bnet_Json_ReadString_Required(const JsonReadContext* context, const char* name, void* value, bool optional, bool nullable);  // 1413ee540

extern "C" bool sub_14143a520(const void* json, ConsumeResponse* out, long long* error, const void* request, bool hasNoDate) {
    const JsonReadContext bools = {"ConvertConsumeResponse", json, error, request};
    const JsonReadContext texts = {"ConvertConsumeResponse", json, error, request};
    const JsonReadContext dates = {"ConvertConsumeResponse", json, error, request};
    bool isRead = bnet_Entitlements_ConvertBaseMapping(json, out, error, request);
    if (isRead) {
        if (!hasNoDate) {
            isRead = ReadJsonString_0d8e0(&texts, "consumptionDate", out->consumptionDateText, false, false);
            if (isRead)
                isRead = ReadJsonDate(&dates, "consumptionDate", &out->consumptionDate, false);
        }
        if (isRead)
            isRead = ReadJsonBool(&bools, "consumed", &out->isConsumed, false, false);
        if (isRead)
            isRead = bnet_Json_ReadString_Required(&texts, "consumptionSource", out->consumptionSource, false, false);
        if (isRead)
            *error = 0;
    }
    return isRead;
}
