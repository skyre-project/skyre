// name: GASGlobalContext::UnregisterClass  // src: GUESS (confidence: medium) (finds a name in the hash at +508 and removes it; SWF versions over 6 distinguish upper and lower case)
// Removes the class that is registered under the name. Returns false if there is none.
#include "types/GASGlobalContext.h"

namespace {
struct StringContext {
    void* globalContext;                // 00
    unsigned char swfVersion;           // 08

    __forceinline bool IsCaseSensitive() const { return swfVersion > 6; }
};
}  // namespace

extern "C" void* GASStringHashBase_GetCaseCheck(void* hash, const void* name, bool caseSensitive);  // 140d27700: finds
extern "C" void GASStringHash_GASFunctionRef_RemoveCaseCheck(void* hash, const void* name, bool caseSensitive);  // 140d2d5c0: removes

extern "C" bool sub_140d2f110(GASGlobalContext* self, const StringContext* strings, const void* name) {
    void* registeredClasses = &self->RegisteredClasses;
    if (!GASStringHashBase_GetCaseCheck(registeredClasses, name, strings->IsCaseSensitive()))
        return false;
    GASStringHash_GASFunctionRef_RemoveCaseCheck(registeredClasses, name, strings->IsCaseSensitive());
    return true;
}
