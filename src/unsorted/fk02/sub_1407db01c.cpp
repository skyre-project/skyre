// name: BSTObjectDictionary<BSTSmartPointer<BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI,ResponseDefinitionMissPolicy,PreloadResponsesInitializationPolicy>::~BSTObjectDictionary`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of BSTObjectDictionary<BSTSmartPointer<BSResponse<BSFixedString's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1407db040 = ResponseDefinitionMissPolicy::~ResponseDefinitionMissPolicy)
// sub_1407db01c: adjustor thunk (-8) to sub_1407db040
#include "types/BSTObjectDictionary.h"
#include "types/PreloadResponsesInitializationPolicy.h"
struct BSTObjectDictionary;
extern "C" BSTObjectDictionary* BSTObjectDictionary_delete(void* self, unsigned char flags);  // 1407db040

extern "C" BSTObjectDictionary* sub_1407db01c(PreloadResponsesInitializationPolicy* subobject /* src: GUESS (medium) */, unsigned char deleteFlags /* src: GUESS (medium) */) {
    return BSTObjectDictionary_delete((char*)subobject - 8, deleteFlags);
}
