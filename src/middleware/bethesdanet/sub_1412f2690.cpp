// name: BSPlatform::CatalogItem::GetLocalizedText  // src: GUESS (confidence: medium) (looks up longname, shortname or description in the item's name and value list, else takes the default)
// Stores the value that belongs to a name in `result`, or the default one if the name is missing or the value is empty.
#include <string.h>
#include "bnet_support.h"
#include "msvc_std.h"

struct Setting {
    bnet::FixedString<40> name;         // 00
    bnet::FixedString<400> value;       // 48
};
static_assert(offsetof(Setting, value) == 0x48 && sizeof(Setting) == 0x1F8, "Setting layout");
using Settings = bnet::SmallVector<Setting, 1>;
struct Answer {
    char unk000[0xF60];                 // 000
    char settings[8];                   // f60  Settings
};
static_assert(offsetof(Answer, settings) == 0xF60, "Answer layout");
extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length);  // 14010d1b0: assign

extern "C" void sub_1412f2690(void* self, const Answer* answer, const char* name, const char* defaultValue, msvc::String* result) {
    const Settings* settings = (const Settings*)answer->settings;
    const Setting* first = settings->IsInline() ? settings->inlineItems : settings->first;
    for (const Setting* setting = first; setting != first + settings->size; ++setting) {
        if (_stricmp(setting->name.Get(), name) == 0) {
            const char* value = setting->value.Get();
            std_string_assign_0d1b0(result, value, strlen(value));
            break;
        }
    }
    if (result->size == 0)
        std_string_assign_0d1b0(result, defaultValue, strlen(defaultValue));
}
