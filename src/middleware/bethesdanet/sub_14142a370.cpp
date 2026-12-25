// name: JsonDocument::GetMember  // src: GUESS (confidence: low) (looks a name such as "external_account" up and hands out an owned copy of what it found)
// Looks up a member of a document. If the caller wants it, it gets an object of its own for the value. The error numbers
// of the library that does the work are grouped into a few results.
#include "bnet_containers.h"

extern "C" int FindJsonMemberDefault(void* root, const char* name, void** value);  // 1413e6bd0: 0, or the library's error number
extern "C" void* JsonValue_Create(void* value);  // 141426d60: makes an object for the value
extern "C" void* bnet_JsonValue_DeleteList_260b0(void* object);  // 1414260b0: deletes it again
extern "C" bnet::OwnedPointer* bnet_std_Functional_assign_28950(bnet::OwnedPointer* target, bnet::OwnedPointer* source);  // 141428950: move assignment

namespace {
enum Result { kOk = 0,
              kError1 = 1,
              kError2 = 2,
              kError3 = 3,
              kError4 = 4,
              kError5 = 5,
              kError6 = 6,
              kNoDocument = 7,
              kOtherError = 8 };

__forceinline Result ConvertError(int error) {
    if (error <= 14)
        return kError1;
    if (error >= 20 && error <= 28)
        return kError6;
    switch (error) {
    case 30: return kError2;
    case 31: return kError4;
    case 32: return kError6;
    case 33: return kError3;
    case 34: return kError5;
    default: return kOtherError;
    }
}
}

extern "C" int sub_14142a370(void** const* document, const char* name, bnet::OwnedPointer* out) {
    void** root = *document;
    if (!root)
        return kNoDocument;
    void* value;
    const int error = FindJsonMemberDefault(*root, name, &value);
    if (error)
        return ConvertError(error);
    if (out) {
        bnet::OwnedPointer object = {JsonValue_Create(value), (void (*)(void*))bnet_JsonValue_DeleteList_260b0};
        bnet_std_Functional_assign_28950(out, &object);
        if (object.deleter)
            object.deleter(object.object);
    }
    return kOk;
}
