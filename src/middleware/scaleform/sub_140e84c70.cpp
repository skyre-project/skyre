// name: SortKeyGreater  // src: GUESS (confidence: medium) (comparator handed to the sort sub_140e84300 by sub_140e848d0; true when the first key is larger)
// The order in which the rectangles are packed: the highest first, of the same height the widest first.
#include "types/GRectPacker.h"

extern "C" bool sub_140e84c70(const GRectPacker::RectType* left /* src: GUESS (high) */, const GRectPacker::RectType* right /* src: GUESS (high) */) {
    if (right->y != left->y)
        return right->y < left->y;
    return right->x < left->x;
}
