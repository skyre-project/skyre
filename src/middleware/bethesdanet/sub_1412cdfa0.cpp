// name: NameList::Add  // src: GUESS (confidence: medium) (puts a name into a sorted list unless it is there already)
// Adds a name to a list that is sorted by name. `isCustom` says that it is none of the game's own categories.
#include <string.h>
#include "bs_game_types.h"

struct NameNode {
    BSString name;                      // 00
    bool isCustom;                      // 10
    char pad11[7];                      // 11
    NameNode* next;                     // 18
};
static_assert(sizeof(NameNode) == 0x20, "NameNode layout");
constexpr int kKnownNames = 6;
extern "C" const char* DAT_1420d5dd0[kKnownNames];  // the names that the game knows

static __forceinline bool IsKnown(const char* name) {
    for (int i = 0; i < kKnownNames; ++i) {
        if (_stricmp(name, DAT_1420d5dd0[i]) == 0)
            return true;
    }
    return false;
}

static __forceinline NameNode* NewNode(const char* name) {
    NameNode* node = (NameNode*)GameAllocate(sizeof(NameNode));
    if (!node)
        return nullptr;
    node->name.text = nullptr;
    node->name.length = 0;
    node->name.capacity = 0;
    BSString_Set_0d710(&node->name, name, 0);
    node->isCustom = !IsKnown(name);
    node->next = nullptr;
    return node;
}

extern "C" void sub_1412cdfa0(const char* name, NameNode** list) {
    for (NameNode* node = *list; node; node = node->next) {
        if (strcmp(name, TextOf(node->name.text)) == 0)
            return;
    }
    NameNode* added = NewNode(name);
    NameNode* previous = nullptr;
    for (NameNode* node = *list; node; node = node->next) {
        if (strcmp(name, TextOf(node->name.text)) < 0) {
            if (previous)
                previous->next = added;
            else
                *list = added;
            added->next = node;
            return;
        }
        previous = node;
    }
    if (previous)
        previous->next = added;
    else
        *list = added;
}
