// name: hkbSymbolIdMap::translateId  // src: GUESS (confidence: medium) (from one map's own number by way of the external one to the other's)
// Turns the number of an event or variable in one behaviour into its number in another, by way of the number both share.
#include "havok_event_queue.h"

extern "C" int sub_140af0420(const hkbSymbolIdMapFields* from, const hkbSymbolIdMapFields* to, int id) {
    if (from == to) return id;
    if (from) id = havok::ToExternal(*from, id);
    if (id == -1 || !to) return id;
    return havok::ToInternal(*to, id);
}
