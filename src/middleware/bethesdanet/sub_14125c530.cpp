// name: ContentReference::operator=  // src: GUESS (confidence: low) (copies an id of two numbers and two texts, with a name and a plain text behind it)
// Copy assignment. An empty last text becomes a null pointer.
#include <string.h>
#include "bs_game_free.h"

struct ContentReference {
    unsigned kind;                      // 00
    unsigned version;                   // 04
    BSString text;                      // 08
    BSString key;                       // 18
    BSString name;                      // 28
    char* path;                         // 38
};
static_assert(offsetof(ContentReference, path) == 0x38, "ContentReference layout");

static __forceinline void Assign(BSString* self, const BSString* other) {
    BSString_Set_0d710(self, TextOf(other->text), 0);
}

static __forceinline void ReplacePath(ContentReference* self, char* path) {
    char* old = self->path;
    self->path = path;
    if (old)
        GameFree(old);
}

extern "C" ContentReference* sub_14125c530(ContentReference* self, const ContentReference* other) {
    if (self == other)
        return self;
    self->kind = other->kind;
    self->version = other->version;
    Assign(&self->text, &other->text);
    Assign(&self->key, &other->key);
    Assign(&self->name, &other->name);
    if (other->path && other->path[0]) {
        size_t size = strlen(other->path) + 1;
        ReplacePath(self, (char*)GameAllocate(size));
        strcpy_s(self->path, size, other->path);
    } else {
        ReplacePath(self, nullptr);
    }
    return self;
}
