// name: FindSiteLink  // src: GUESS (confidence: medium) (reads _links, then vpc_site.href of it, and unescapes the text)
// Reads the address of the site from the links of an answer. Returns 0, or the error of the step that failed.
#include <stddef.h>

struct Json;
struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};

extern "C" int FindJsonMemberDefault(const Json* json, const char* name, const Json** member);  // 1413e6bd0: finds a member
extern "C" int bnet_JsonNode_ReadStringView(const Json* json, const char* name, Text* text);  // 1413e71d0: reads a member as a text
extern "C" int UnescapeJsonText_2d670(const Text* text, void* result);  // 14142d670: replaces the escapes

extern "C" int sub_1414302d0(const Json* json, void* result) {
    const Json* links;
    if (int error = FindJsonMemberDefault(json, "_links", &links))
        return error;
    Text address = {};
    if (int error = bnet_JsonNode_ReadStringView(links, "vpc_site.href", &address))
        return error;
    return UnescapeJsonText_2d670(&address, result);
}
