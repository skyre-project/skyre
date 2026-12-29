// name: BSPlatform::GetPlatformText  // src: GUESS (confidence: low) (finds the row of a table for the platform and a setting of the game)
// Finds the text for this platform and the current setting in a table of twelve. Returns false if there is none.
#include "global_names.h"  // global names
struct FixedString {
    const char* text;  // 00
};
struct Row {
    FixedString text;                   // 00
    int platform;                       // 08
    int setting;                        // 0c
};
static_assert(sizeof(Row) == 0x10, "Row layout");
struct Settings {
    char unk00[0x10];                   // 00
    int setting;                        // 10
};
constexpr unsigned kRowCount = 12;
extern "C" Row DAT_143351560[];
extern "C" const Settings* DAT_1431e0138;
extern "C" int BSPlatform_GetPlatformKind();  // 1412b4b50: the platform
extern "C" FixedString* BSFixedString_assign_b11e0(FixedString* self, const FixedString* other);  // 140eb11e0: assignment

extern "C" bool sub_14129bce0(void* self, FixedString* result) {
    for (unsigned i = 0; i < kRowCount; ++i) {
        const Row* row = &g_BSPlatform_CuratedListIds[i];
        if (row->platform == BSPlatform_GetPlatformKind() && row->setting == g_pBSPlatform_BSBethesdaPlatform->setting) {
            BSFixedString_assign_b11e0(result, &row->text);
            return true;
        }
    }
    return false;
}
