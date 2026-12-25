// name: BSPlatform::BSUserContent::GetReleaseNotes  // src: GUESS (confidence: medium) (the Creations menu shows its result for the last version (count - 1) as "releaseNotes", sub_1405b5ff0)
// sub_14125e450: the text of one release note of a creation (its notes are shared pointers at 0x228); "" when the index is out of
// range or the note has no text.
#include "bs_game_types.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
// Struct_14125e450_note: a release note; src: SHAPE
struct Struct_14125e450_note {
    unsigned char _pad_00[0x28];
    const char* text;  // 28  // src: GUESS (medium)
};

// Struct_14125e450_content: BSPlatform::BSUserContent; src: SHAPE
struct Struct_14125e450_content {
    unsigned char _pad_000[0x228];
    BSTArray<msvc::SharedPointer> notes;  // 228  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14125e450_content, notes) == 0x228, "Struct_14125e450_content layout");
}  // namespace

extern "C" const char* sub_14125e450(const Struct_14125e450_content* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    const char* text = str_Empty_19;  // src: GUESS (high)
    if (index >= self->notes.size)
        return text;
    const Struct_14125e450_note* note = (const Struct_14125e450_note*)self->notes.data[index].object;  // src: GUESS (high)
    if (note->text)
        text = note->text;
    return text;
}
