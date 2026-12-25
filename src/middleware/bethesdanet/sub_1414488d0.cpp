// name: FindJsonMember  // src: GUESS (confidence: high) (the messages: "... not found in JSON")
// Looks for a member of the JSON object. Reports an error if it is missing, unless it is optional. Returns whether it is there.
#include "bnet_json.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" int DAT_1420d5040;  // the number of the "JSON" log channel
extern "C" int bnet_JsonNode_ReadSize(const void* json, const char* member, void* out);  // 1413e70a0: 0 = found
extern "C" void* FixedText512_Format(void* text, const char* format, ...);  // 1413a06d0: prints into a bounded text
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log and report of that channel
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0

extern "C" bool sub_1414488d0(const JsonReadContext* context, const char* member, void* out, bool optional) {
    const long long kMemberNotFound = 0x1000000010001;
    const int kErrorLevel = 1;

    if (bnet_JsonNode_ReadSize(context->json, member, out) == 0)
        return true;
    if (!optional) {
        FixedText512_Format((void*)context->request, "%s: \"%s\" not found in JSON", context->converter, member);
        *context->error = kMemberNotFound;
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kErrorLevel, "JSON response error in %s: \"%s\" not found", context->converter, member);
    }
    return false;
}
