// BSScript__SimpleValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__SimpleValue.h
#include "types/BSScript__SimpleValue.h"
#include "types/MemoryManager.h"
extern "C" void BSScript_BoundScript_SimpleValue_DestructValue(MemoryManager* a1);

// sub_141497120  name: BSScript::SimpleValue::~SimpleValue  // src: GUESS (confidence: high) (calls BSScript::BoundScript::SimpleValue::DestructValue)
// sub_141497120: thunk forwarding its single argument to sub_141497c50 and returning the result.
void BSScript__SimpleValue::Destruct_141497120() {
    SKD_FN(141497120);
    MemoryManager* arg /* src: GUESS (low) */ = (MemoryManager*)this;
    try {
        BSScript_BoundScript_SimpleValue_DestructValue(arg);
    } catch (...) {
        throw;
    }
}
