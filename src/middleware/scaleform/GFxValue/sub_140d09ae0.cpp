// name: GASString::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.824; declared void GASString::Clear(void))
// Points the string to the empty text that its manager keeps for all strings.
#include <stdint.h>
#include "gfx_action_object.h"

namespace {
struct StringManager {
    char unk00[0x40];                   // 00
    gfx::ActionStringNode* emptyText;   // 40
};
static_assert(offsetof(StringManager, emptyText) == 0x40, "GASStringManager layout");

struct StringPage {
    StringManager* manager;  // 00  the nodes follow
};
constexpr uintptr_t kPageSize = 0x800;  // pages are aligned, so a node's address gives its page
}  // namespace

extern "C" void GASStringNode_Release(gfx::ActionStringNode* node);  // 140d0a680: drops a reference

extern "C" void sub_140d09ae0(gfx::ActionStringNode** self) {
    auto* page = (StringPage*)((uintptr_t)*self & ~(kPageSize - 1));
    gfx::ActionStringNode* emptyText = page->manager->emptyText;
    ++emptyText->refCount;
    GASStringNode_Release(*self);
    *self = emptyText;
}
