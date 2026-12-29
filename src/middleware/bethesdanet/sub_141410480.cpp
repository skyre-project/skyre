// name: FixedVector<T968,1>::emplace_back  // src: GUESS (confidence: medium) (constructs one 0x968-byte element at the end, or leaves it to the reallocating sub_14140f910)
// Appends one new element and returns it; a full vector grows first.
#include <string.h>

namespace {
struct Element {
    char bytes[0x968];
};
struct ElementVector {
    Element* first;                     // 00
    Element* last;                      // 08
    Element* endOfBlock;                // 10
};
}

extern "C" Element* FixedVector968_EmplaceReallocate(ElementVector* vector, Element* where);  // 14140f910: grows the block and constructs the element there
extern "C" Element* bnet_Messages_MessagePart_ctor(Element* element);  // 141410540: the element's constructor

extern "C" Element* sub_141410480(ElementVector* vector) {
    Element* added = vector->last;
    if (added == vector->endOfBlock)
        return FixedVector968_EmplaceReallocate(vector, added);
    memset(added, 0, sizeof(Element));
    Element* result = bnet_Messages_MessagePart_ctor(added);
    ++vector->last;
    return result;
}
