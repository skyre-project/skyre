// name: bnet::Mods::ConvertCategoryCount  // src: GUESS (confidence: high) (ConvertCategoryCount JSON/metadata reader)
// sub_1413fdcb0: ConvertCategoryCount JSON/metadata reader
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413fdcb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fdcb0_a2 {
    unsigned char _pad_0[0x60];
    unsigned long long contentCount;           // 60  src: GUESS (medium)
    unsigned long long collectionsCount;           // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fdcb0_a2) == 0x70, "Struct_1413fdcb0_a2 layout");
}

extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char bnet_Json_ReadStringMember(void** context, char* memberName, char* out, char a4, char a5);  // 1413eeea0
extern "C" char ReadJsonUInt64(void** context, char* name, unsigned long long* out, char optional, char nullable);  // 141448b90

extern "C" char DAT_141974148[];
extern "C" char DAT_141b0f670[];
extern "C" char DAT_141b0f688[];
extern "C" char DAT_141b0f698[];
extern "C" char DAT_141b0f6a8[];

namespace {
struct ConvertCtx {
    void* funcName;
    void* node;
    void* errOut;
    void* user;
};
}  // namespace

extern "C" char sub_1413fdcb0(char* json /* src: GUESS (low) */, Struct_1413fdcb0_a2* object /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* request /* src: GUESS (low) */) {
    ConvertCtx ctx;
    *out = 0;
    ctx.funcName = str_ConvertCategoryCount;
    ctx.node = json;
    ctx.errOut = out;
    ctx.user = request;

    if (!bnet_Json_ReadStringMember((void**)&ctx, str_name, (char*)object, 0, 0))
        return 0;

    object->contentCount = 0;
    object->collectionsCount = 0;

    void* metaNode = nullptr;
    int err = ((int (*)(char*, char*, char*))FindJsonMemberDefault)(json, str_countMetadata, (char*)&metaNode);
    if (err != 0)
        return 1;

    ctx.funcName = str_ConvertCategoryCount;
    ctx.node = metaNode;
    ctx.errOut = out;
    ctx.user = request;
    if (!ReadJsonUInt64((void**)&ctx, str_contentCount, &object->contentCount, 0, 0))
        return 1;

    return ReadJsonUInt64((void**)&ctx, str_collectionsCount, &object->collectionsCount, 0, 0);
}
