// name: `anonymous namespace'::Reader::_getBoolAttribute  // src: LE_MAP (?_getBoolAttribute@Reader@?A0xab437399@@IAE?AVhkBool@@PBDV3@@Z, matched by unique string ""false"")
// An attribute that says "true" or "false"; the default if it is missing or says something else.
#include "havok_xml_reader.h"

extern "C" bool* sub_140c6e360(const havok::XmlReader* self, bool* result, const char* attribute, bool defaultValue) {
    hkSubString value = {nullptr, nullptr};
    if (hkXmlStreamParser_getValue(self, attribute, &value) == havok::kSuccess) {
        bool isEqual;
        if (*hkSubString_equals_bb490(&value, &isEqual, "\"true\"")) {
            *result = true;
            return result;
        }
        if (*hkSubString_equals_bb490(&value, &isEqual, "\"false\"")) {
            *result = false;
            return result;
        }
    }
    *result = defaultValue;
    return result;
}
