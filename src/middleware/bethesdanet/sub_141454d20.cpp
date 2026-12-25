// name: ConvertGetBundlePreview  // src: EXE (the name it gives itself in its messages)
// Reads the preview of a bundle; the answer itself is the bundle.
#include "bnet_b_json_readers.h"

extern "C" void DeserializeConvertBundlePreview(const void* json, void* bundle, long long* error, const void* request);  // 141453fd0: converts the preview of a bundle

extern "C" void sub_141454d20(const void* json, void* bundle, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertGetBundlePreview", json, error, request);
    bnet::ReadWith(&context, kJsonRoot, DeserializeConvertBundlePreview, bundle, FindJsonMemberDefault);
}
