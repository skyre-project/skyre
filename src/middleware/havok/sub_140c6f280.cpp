// name: `anonymous namespace'::Reader::_readRealArray  // src: GUESS (confidence: medium) (one number for every element of the array)
// Fills an array with numbers.
#include "havok_xml_reader.h"

extern "C" int sub_140c6f280(havok::XmlReader* self, const char* blockName, const havok::DataArray* array) {
    return havok::ReadNumbers<float>(self, blockName, array, hkXmlTagfileReader_ReadRealElement, ParseFloatFromStringSpan, hkDataArray_Value_assign_5af00);
}
