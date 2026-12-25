// name: `anonymous namespace'::Reader::ReadObjectReference  // src: GUESS (confidence: high) (reads <ref> or <null/>, what the code does)
// Reads which object a member of an object refers to.
#include "havok_xml_reference.h"
extern "C" void sub_140c5abb0(havok::DataValue* self);  // sets the member to no object

extern "C" int sub_140c6dad0(havok::TagfileReader* reader, havok::DataValue* value) {
    return havok::ReadReference(reader, value, sub_140c5abb0, [](havok::PendingPlaces* places) -> auto& { return places->values; });
}
