// name: `anonymous namespace'::Reader::_readIntArray  // src: GUESS (confidence: medium) (one whole number for every element of the array)
// Fills an array with whole numbers.
#include "havok_xml_reader.h"

extern "C" int sub_140c6eca0(havok::XmlReader* self, const char* blockName, const havok::DataArray* array) {
    return havok::ReadNumbers<int>(self, blockName, array, Reader_readIntBlock, hkXmlStreamParser_parseInt, sub_140c5aec0);
}
