// name: BSPlatform::BSLegalDocument::BSLegalDocument  // src: GUESS (confidence: medium) (copy constructor of a 0x40 record with two numbers and four texts; fills the LegalDocumentListRequestResponse array)
// Copy constructor. The last text has a block of its own.
#include <string.h>
#include "bs_game_free.h"

struct ContentInfo {
    unsigned unk00;                     // 00
    unsigned unk04;                     // 04
    BSString unk08;                     // 08
    BSString unk18;                     // 18
    BSString unk28;                     // 28
    char* text;                         // 38
};
static_assert(sizeof(ContentInfo) == 0x40, "ContentInfo layout");

static __forceinline void CopyConstruct(BSString* self, const BSString* other) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(other->text), 0);
}

static __forceinline void SetText(char** self, const char* const* other) {
    if (!*other || !**other)
        return;
    size_t size = strlen(*other) + 1;
    char* block = (char*)GameAllocate(size);
    char* oldBlock = *self;
    *self = block;
    if (oldBlock)
        GameFree(oldBlock);
    strcpy_s(*self, size, *other);
}

extern "C" ContentInfo* sub_14125c3c0(ContentInfo* self, const ContentInfo* other) {
    self->unk00 = other->unk00;
    self->unk04 = other->unk04;
    CopyConstruct(&self->unk08, &other->unk08);
    CopyConstruct(&self->unk18, &other->unk18);
    CopyConstruct(&self->unk28, &other->unk28);
    self->text = nullptr;
    SetText(&self->text, &other->text);
    return self;
}
