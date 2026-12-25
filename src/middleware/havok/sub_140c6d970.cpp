// name: `anonymous namespace'::Reader::ReadObjectReference  // src: GUESS (confidence: high) (reads <ref> or <null/>, what the code does)
// Reads which object an element of an array refers to.
#include "havok_xml_reference.h"
extern "C" void hkDataArray_Value_assign_5af90(havok::DataArrayElement* self);  // 140c5af90: sets the element to no object

extern "C" int sub_140c6d970(havok::TagfileReader* reader, havok::DataArrayElement* element) {
    return havok::ReadReference(reader, element, hkDataArray_Value_assign_5af90, [](havok::PendingPlaces* places) -> auto& { return places->elements; });
}
