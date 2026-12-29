// name: GFxMovieRoot::ClearStickyVariables  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.766; declared void GFxMovieRoot::ClearStickyVariables(void))
// Forgets the values of variables that were set before the movie had the objects for them.
#include "gfx_hash.h"
#include "gfx_local.h"

namespace {
struct StickyVarNode {  // GFxMovieRoot::StickyVarNode
    gfx::ActionStringNode* name;        // 00
    gfx::Value value;                   // 08
    StickyVarNode* next;                // 28
    bool isPermanent;                   // 30
};
struct Entry {  // of the table from the paths of objects to their variables
    long long next;                     // 00
    gfx::ActionStringNode* path;        // 08
    StickyVarNode* variables;           // 10
};
struct MovieRoot {  // GFxMovieRoot
    char unk0000[0x2508];               // 0000
    void* stickyVariables;              // 2508
};
static_assert(offsetof(StickyVarNode, next) == 0x28 && sizeof(Entry) == 0x18 && offsetof(MovieRoot, stickyVariables) == 0x2508, "layout");
}  // namespace

extern "C" void GHashSetBase_Clear_45370(void** table);  // 140d45370: Clear

extern "C" void sub_140d45520(MovieRoot* self) {
    for (gfx::HashIterator<Entry> entry(&self->stickyVariables); !entry.IsEnd(); entry.Next()) {
        for (StickyVarNode* variable = entry->variables; variable;) {
            StickyVarNode* next = variable->next;
            GASValue_dtor(&variable->value);
            gfx::ReleaseString(variable->name);
            gfx::Free(variable);
            variable = next;
        }
    }
    GHashSetBase_Clear_45370(&self->stickyVariables);
}
