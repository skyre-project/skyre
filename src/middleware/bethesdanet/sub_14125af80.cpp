// name: BSPlatform::ContentId::ContentId  // src: GUESS (confidence: low) (constructor from a path: the kind, version 0, the file's name and what follows from it)
// Makes an id from a file: only its name counts.
#include <string.h>
#include "bs_game_types.h"
#include "global_names.h"

struct ContentId {
    unsigned kind;                      // 00
    unsigned version;                   // 04
    BSString text;                      // 08
    BSString key;                       // 18
};
static_assert(sizeof(ContentId) == 0x28, "ContentId layout");
extern "C" const char* DAT_1420d4e20;  // the separator of folders
extern "C" void BSPlatform_MakeContentFolder(ContentId* self, unsigned version, const char* text, BSString* key);  // 14125b990: works out the key

extern "C" void sub_14125af80(ContentId* self, unsigned kind, const char* path) {
    self->kind = kind;
    self->version = 0;
    const char* separator = strrchr(path, *g_pszContentIdSeparator);
    BSString_Set_0d710(&self->text, separator ? separator + 1 : path, 0);
    BSPlatform_MakeContentFolder(self, self->version, TextOf(self->text.text), &self->key);
}
