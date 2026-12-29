// name: LinkNamedNodes  // src: GUESS (confidence: low) (a table of 41 pairs of names: the first names a node, the second the record that gets it)
// For each pair of names: adds the node with the first name to the record with the second one, unless that has its own already.
#include <string.h>
#include "bs_game_types.h"
#include "msvc_std.h"
#include "global_names.h"

struct NamePair {
    BSString node;                      // 00
    BSString record;                    // 10
};
struct Node {
    const char* name;                   // 00
    char unk08[0x10];                   // 08
    Node* next;                         // 18
};
struct Record {
    char unk00[0x28];                   // 00
    msvc::Vector<Node*> nodes;          // 28
    void* unk40;                        // 40
};
static_assert(offsetof(Record, nodes) == 0x28 && offsetof(Record, unk40) == 0x40, "Record layout");
struct Records;
struct Registry {
    char unk00[0x28];                   // 00
    Node* firstNode;                    // 28
    Records* records;                   // 30
};
static_assert(offsetof(Registry, firstNode) == 0x28, "Registry layout");
extern "C" const NamePair DAT_143355c60[];
extern "C" const NamePair DAT_143356180[];  // the table's end
extern "C" Record* sub_1412ce3f0(const char* name, const Records* records);  // finds a record
extern "C" Node** vector_Emplace_reallocate_cd7b0(msvc::Vector<Node*>* self, Node** place, Node* const* node);  // 1412cd7b0: _Emplace_reallocate

static __forceinline Node* FindNode(Node* first, const char* name) {
    for (Node* node = first; node; node = node->next) {
        if (strcmp(TextOf(node->name), name) == 0)
            return node;
    }
    return nullptr;
}

extern "C" void sub_1412ccb50(const Registry* self) {
    for (const NamePair* pair = g_ModTagToCategoryTable; (long long)pair < (long long)g_DefaultModCategories; ++pair) {
        const char* nodeName = TextOf(pair->node.text);
        Record* record = sub_1412ce3f0(TextOf(pair->record.text), self->records);
        if (!record)
            continue;
        Node* node = FindNode(self->firstNode, nodeName);
        if (!node || record->unk40)
            continue;
        if (record->nodes.endOfBlock == record->nodes.last)
            vector_Emplace_reallocate_cd7b0(&record->nodes, record->nodes.last, &node);
        else
            *record->nodes.last++ = node;
    }
}
