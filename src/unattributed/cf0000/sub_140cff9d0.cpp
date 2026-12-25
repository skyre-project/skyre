// name: GString::UnescapeSpecialHTML  // src: SCALEFORM_SDK (GString.h; reads the five entities)
// sub_140cff9d0: copies a text up to the first HTML entity and writes the character that it stands for. Retail stops there: what
// follows the entity is lost. The length is not used.
#include "gfx_string_buffer.h"

namespace {
struct Entity {
    char name[8];  // src: GUESS (high)
    unsigned int length;  // src: GUESS (high)
    unsigned int character;  // src: GUESS (high)
};
constexpr Entity kEntities[] = {{"quot;", 5, '"'}, {"apos;", 5, '\''}, {"amp;", 4, '&'}, {"lt;", 3, '<'}, {"gt;", 3, '>'}};  // src: GUESS (high)

__forceinline const Entity* FindEntity(const char* text) {
    for (const Entity& entity : kEntities) {
        if (strncmp(text, entity.name, entity.length) == 0) return &entity;
    }
    return nullptr;
}
}  // namespace

extern "C" void sub_140cff9d0(const char* text /* src: GUESS (high) */, unsigned long long length /* src: SCALEFORM_SDK */, gfx::String* result /* src: GUESS (high) */) {
    gfx::StringBuffer buffer;  // src: GUESS (high)
    while (const unsigned int character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&text)) {  // src: GUESS (high)
        if (const Entity* entity = character == '&' ? FindEntity(text) : nullptr) {  // src: GUESS (high)
            buffer.AppendCharacter(entity->character);
            break;
        }
        buffer.AppendCharacter(character);
    }
    GString_assign_fd330(result, &buffer);
}
