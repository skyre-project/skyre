// name: FreeValues  // src: GUESS (confidence: high) (what the code does; the types are hkDataObject::Type)
// Gives up what values of a data object hold: references to arrays and objects, the memory of vectors and texts.
#include "havok_data_copier.h"
#include "havok_object.h"
#include "types/hkDataRefCounted.h"
extern "C" void hkString_strFree_a5e50(char* text);  // 140aa5e50: hkString::strFree

static __forceinline void ReleaseReference(void* object) {
    auto* counted = (hkDataRefCounted*)object;
    if (--counted->count == 0) (*(void (***)(void*, int))object)[0](object, 1);  // the deleting destructor
}

extern "C" void sub_140c604c0(int type, void** values, int numValues) {
    constexpr int kArrayMask = 0x30;  // set in the type of every array
    if (type & kArrayMask) {
        if (values[0]) ReleaseReference(values[0]);
        return;
    }
    switch (type) {
    case havok::kValueVec4:
    case havok::kValueVec12:
    case havok::kValueVec16:
        for (int i = 0; i < numValues; ++i) {
            if (!values[i]) continue;
            const int numVectors = type - havok::kValueVec4 + 1;
            havok::ThreadRouter()->heap->blockFree(values[i], numVectors * (int)sizeof(clib::hkVector4f));
            values[i] = nullptr;
        }
        break;
    case havok::kValueObject:
    case havok::kValueStruct:
        for (int i = 0; i < numValues; ++i) {
            if (!values[i]) continue;
            ReleaseReference(values[i]);
            values[i] = nullptr;
        }
        break;
    case havok::kValueString:
        for (int i = 0; i < numValues; ++i) {
            hkString_strFree_a5e50((char*)values[i]);
            values[i] = nullptr;
        }
        break;
    }
}
