// name: BSPlatform::ContentId::ContentId  // src: GUESS (confidence: low) (constructor from a text: kind 2, version 1, the text and what follows from it)
// Makes an id from a text.
#include "bs_game_types.h"

struct ContentId {
    unsigned kind;                      // 00
    unsigned version;                   // 04
    BSString text;                      // 08
    BSString key;                       // 18
};
static_assert(sizeof(ContentId) == 0x28, "ContentId layout");
extern "C" void BSPlatform_ContentId_ctor_5ac80(ContentId* self);  // 14125ac80: constructor of an empty id
extern "C" void BSPlatform_MakeContentFolder(ContentId* self, unsigned version, const char* text, BSString* key);  // 14125b990: works out the key

extern "C" ContentId* sub_14125b580(ContentId* self, const char* text) {
    BSPlatform_ContentId_ctor_5ac80(self);
    self->kind = 2;
    self->version = 1;
    BSString_Set_0d710(&self->text, text, 0);
    BSPlatform_MakeContentFolder(self, self->version, text, &self->key);
    return self;
}
