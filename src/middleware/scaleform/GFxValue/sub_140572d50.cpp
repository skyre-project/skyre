// name: ContentMenu_StartDownloadOfObject  // src: GUESS (confidence: medium) (reads contentId and downloadDefinition and starts that download)
// locals: src: GUESS (confidence: medium) (named from their use)
// Extracts "contentId" and "downloadDefinition" from a GFxValue and calls sub_1405f6550.
#include "types/Struct_140572d50.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct VObj;

extern "C" long long DAT_1432049c0;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" long long sub_1405f6550(long long self, unsigned requestId, unsigned char* name, long long first, long long second);

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        long long mValue;
        long long* pValue;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}
    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)mValue);
            pObjectInterface = nullptr;
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140572d50(void* unusedArg /* src: GUESS (low) */, Struct_140572d50* movieObject /* src: GUESS (medium) */, unsigned int requestId /* src: GUESS (medium) */, long long second /* src: GUESS (medium) */) {
    (void)unusedArg;
    GFxValue pval;
    GFxValue value;

    if (GFxValue_ObjectInterface_GetMember((void**)movieObject->objectInterface, (VObj*)movieObject->objectHandle, "contentId", (char*)&pval, (movieObject->valueType & 0x8F) == 8) &&
        GFxValue_ObjectInterface_GetMember((void**)movieObject->objectInterface, (VObj*)movieObject->objectHandle, "downloadDefinition", (char*)&value, (movieObject->valueType & 0x8F) == 8)) {
        GFxValue unused;
        if ((pval.Type & 0x8F) == 4 && (value.Type & 0x8F) == 4) {
            long long definition = ((value.Type >> 6) & 1) ? *value.pValue : value.mValue;
            unsigned char* contentId = (unsigned char*)(((pval.Type >> 6) & 1) ? *pval.pValue : pval.mValue);
            return sub_1405f6550(g_pRequester, requestId, contentId, definition, second) != -1;
        }
    } else {
        GFxValue_ObjectInterface_GetMember((void**)movieObject->objectInterface, (VObj*)movieObject->objectHandle, "contentId", (char*)&pval, (movieObject->valueType & 0x8F) == 8);
    }
    return false;
}
