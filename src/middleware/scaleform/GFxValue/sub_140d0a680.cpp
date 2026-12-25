// name: GASStringNode::Release_140d0a680  // src: GUESS (confidence: high) (takes the node out of the string manager's table when its count becomes 0)
// Gives up one reference to a string of ActionScript. The last one takes the string out of the manager's table; the manager keeps the node
// and the memory of a short text for the next string.
#include "gfx_action_object.h"
#include "gfx_hash.h"

namespace {
constexpr unsigned kIsConstantText = 0x40000000;  // in hashFlags: the text was not allocated
constexpr unsigned kShortText = 0x10;  // texts that are shorter are in blocks of this size
struct FreeText {
    FreeText* next;  // 00
};
struct StringManager {  // GASStringManager
    char unk00[0x10];                   // 00
    void* strings;                      // 10  the table of all strings
    char unk18[8];                      // 18
    gfx::ActionStringNode* freeNodes;   // 20  a list that uses the field lowerCase
    char unk28[8];                      // 28
    FreeText* freeTexts;                // 30
};
static_assert(offsetof(StringManager, freeTexts) == 0x30, "GASStringManager layout");
struct Entry {  // GHashsetEntry<GASStringNode*>
    long long next;                     // 00
    gfx::ActionStringNode* node;        // 08
};
}  // namespace

extern "C" void sub_140d0a680(gfx::ActionStringNode* self) {
    if (--self->refCount != 0)
        return;
    if (self->lowerCase != self && self->lowerCase)
        sub_140d0a680(self->lowerCase);

    auto* manager = (StringManager*)gfx::StringManagerOf(self);
    gfx::RemoveUncached<Entry>((gfx::HashTable*)manager->strings, self->hashFlags, [](const Entry& entry) { return (size_t)entry.node->hashFlags; },
                               [=](const Entry& entry) { return entry.node == self; });

    if (auto* text = (FreeText*)self->text) {
        if (!(self->hashFlags & kIsConstantText)) {
            if (self->size < kShortText) {
                text->next = manager->freeTexts;
                manager->freeTexts = text;
            } else {
                gfx::Free(text);
            }
        }
        self->text = nullptr;
    }
    self->lowerCase = manager->freeNodes;
    manager->freeNodes = self;
}
