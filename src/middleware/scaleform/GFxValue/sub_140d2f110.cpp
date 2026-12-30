// name: GASGlobalContext::UnregisterClass  // src: GUESS (confidence: medium) (finds a name in the hash at +508 and removes it; SWF versions over 6 distinguish upper and lower case)
// Removes the class that is registered under the name. Returns false if there is none.

namespace {
// Struct_140d2f110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f110_self {
    unsigned char _pad_0[0x508];
    unsigned char registeredClasses[0x8];  // 508  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2f110_self) == 0x510, "Struct_140d2f110_self layout");
}
namespace {
struct StringContext {
    void* globalContext;                // 00
    unsigned char swfVersion;           // 08

    __forceinline bool IsCaseSensitive() const { return swfVersion > 6; }
};
}  // namespace

extern "C" void* GASStringHashBase_GetCaseCheck(void* hash, const void* name, bool caseSensitive);  // 140d27700: finds
extern "C" void GASStringHash_GASFunctionRef_RemoveCaseCheck(void* hash, const void* name, bool caseSensitive);  // 140d2d5c0: removes

extern "C" bool sub_140d2f110(Struct_140d2f110_self* self, const StringContext* strings, const void* name) {
    void* registeredClasses = &self->registeredClasses;
    if (!GASStringHashBase_GetCaseCheck(registeredClasses, name, strings->IsCaseSensitive()))
        return false;
    GASStringHash_GASFunctionRef_RemoveCaseCheck(registeredClasses, name, strings->IsCaseSensitive());
    return true;
}
